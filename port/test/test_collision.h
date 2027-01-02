/* The original gets a struct with the answer at 0 and the position at 0x10 or 0x20; argument 0 here is only the position. */
static const u32 CLHIT = 0x01A00000;
static u32 clHits, clRuns;
static bool clTie; /* inputs on round numbers: many of them exactly on an edge */
static f32 clNum(float range) { return clTie ? f32((float)rndInt(-4, 4) * (range / 4)) : f32(rndFloat(range)); }
static void clPoint(Ctx &c, int arg, float range) { for (int i = 0; i < 4; i++) ((f32 *)c.buf[arg])[i] = clNum(range); }
static void clColumn(Ctx &c, int arg, float range) {
    f32 *v = (f32 *)c.buf[arg];
    clPoint(c, arg, range);
    v[5] = v[1] - f32(clTie ? 50.0f : 40.0f + fabsf(rndFloat(60.0f)));
    v[7] = f32(clTie ? 50.0f : 20.0f + fabsf(rndFloat(60.0f)));
}
/* A column that stands exactly on a wall can be pushed to either side: rounding decides, so ordinary floats cannot be compared there. */
static void clOffWall(const f32 *p, const f32 *q, f32 *k) {
#ifndef PORT_EXACT
    float ex = q[0] - p[0], ez = q[2] - p[2];
    if (fabsf(ex * (k[2] - p[2]) - ez * (k[0] - p[0])) < hypotf(ex, ez)) k[0] += 5.0f, k[2] += 5.0f;
#else
    (void)p, (void)q, (void)k;
#endif
}
template <int OFF> static void clRegs(Ctx &c) {
    wr32(CLHIT, 0x1234);
    memcpy(emu_ram + CLHIT + OFF, c.buf[0], 16);
    ee.r[4].d[0] = CLHIT;
}
template <int OFF> static void clGet(Ctx &c) {
    memcpy(emu_ram + c.emuOf(c.buf[0]), emu_ram + CLHIT + OFF, 16);
    clHits += rd32(CLHIT);
    clRuns++;
}
template <class F> static void clCheckFn(const char *name, u32 addr, F *fn, Opt o) {
    clHits = clRuns = 0;
    clTie = false;
    check(name, addr, fn, o);
    u32 hits = clHits, runs = clRuns;
#ifdef PORT_EXACT /* exactly on an edge, rounding decides, so only the exact numbers can be compared */
    clTie = true;
    o.n = 50000;
    check((std::string(name) + " (edges)").c_str(), addr, fn, o);
    nPass--;
#endif
    if (hits < runs / 50 || hits > runs * 49 / 50) { nFail++; printf("FAIL %s: %u hits in %u runs, not a good test\n", name, hits, runs); }
}
static u32 clEnds;
static void tColumnWall(f32 *push, f32 *wall, f32 *column) { ((s32 *)push)[4] = clCheckColumn2WallHit(push, (ClWall *)wall, column); }
static void collisionSubTests() {
    Opt o;
    o.alias = false;
    o.n = 50000;
    o.regs = clRegs<0x10>;
    o.collect = clGet<0x10>;
    o.prep = [](Ctx &c) {
        int i, j;
        for (i = 1; i < c.npar; i++) clPoint(c, i, 100.0f);
        f32 *v[7];
        for (i = 0; i < c.npar; i++) v[i] = (f32 *)c.buf[i];
        if (c.npar == 7) for (i = 0; i < 3; i++) v[6][i] = v[3][i] + v[5][i] - v[4][i]; /* a flat face */
        if (rnd() % 20 == 0) for (j = 0; j < 3; j++) v[2][j] = v[1][j];
    };
    clCheckFn("clCheckSubLineToPlane", 0x00134110, clCheckSubLineToPlane, o);
    clCheckFn("clCheckSubLineToPlane3", 0x00134360, clCheckSubLineToPlane3, o);
    o.prep = [](Ctx &c) {
        clPoint(c, 1, 100.0f);
        clPoint(c, 2, 100.0f);
        clColumn(c, 3, 60.0f);
        f32 *p = (f32 *)c.buf[1], *q = (f32 *)c.buf[2], *k = (f32 *)c.buf[3];
        for (int i = 0; i < 3; i++) if (rnd() % 20 == 0) q[i] = p[i]; /* straight lines */
        clOffWall(p, q, k);
    };
    o.tol = 2e-2; /* a line that only just touches, or is almost parallel to an axis */
    clCheckFn("clCheckSubLineToColumnPlus", 0x00134540, clCheckSubLineToColumnPlus, o);
    o.regs = clRegs<0x20>;
    o.collect = clGet<0x20>;
    clCheckFn("clCheckSubWallToColumn", 0x001348A0, clCheckSubWallToColumn, o);
    o.prep = [](Ctx &c) {
        clColumn(c, 1, 80.0f);
        clColumn(c, 2, 80.0f);
    };
    o.ignore = [](int a, int j) { return a == 0 && (j == 1 || j == 3); }; /* leftover register values */
    clCheckFn("clCheckSubColumnToColumn", 0x00134AC0, clCheckSubColumnToColumn, o);
    Opt wall = o;
    wall.ignore = nullptr;
    wall.prep = [](Ctx &c) {
        ClWall *w = (ClWall *)c.buf[1];
        clColumn(c, 2, 60.0f);
        for (int i = 0; i < 4; i++) for (int j = 0; j < 4; j++) w->p[i][j] = clNum(100.0f);
        w->p[1][0] = w->p[0][0]; w->p[1][1] = w->p[2][1]; w->p[1][2] = w->p[0][2]; /* an upright rectangle */
        w->p[3][0] = w->p[2][0]; w->p[3][1] = w->p[0][1]; w->p[3][2] = w->p[2][2];
        clOffWall(w->p[0], w->p[2], (f32 *)c.buf[2]);
    };
    wall.regs = [](Ctx &c) {
        memcpy(emu_ram + CLHIT + 0x20, c.buf[0], 16);
        memcpy(emu_ram + CLHIT + 0x90, c.buf[2], 32);
        ee.r[4].d[0] = CLHIT; ee.r[5].d[0] = c.emuOf(c.buf[1]); ee.r[6].d[0] = CLHIT + 0x80;
    };
    wall.collect = [](Ctx &c) {
        u32 r = rd32(CLHIT);
        memcpy(emu_ram + c.emuOf(c.buf[0]), emu_ram + CLHIT + 0x20, 16);
        wr32(c.emuOf(c.buf[0]) + 16, r);
        clHits += r != 0;
        clEnds += r == 2;
        clRuns++;
    };
    clCheckFn("clCheckColumn2WallHit", 0x00137830, tColumnWall, wall);
    if (clEnds < 100) { nFail++; printf("FAIL clCheckColumn2WallHit: only %u hits at the ends\n", clEnds); }
}
