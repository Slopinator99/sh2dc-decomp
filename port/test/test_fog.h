/* fog: the original reads the scratchpad and vector registers, so the test puts the arguments there */
static u8 *emuAt(u32 a) { return (a >> 28) == 7 ? emu_spr + (a & 0x3FFF) : emu_ram + a; }
static void put(u32 a, const void *s, size_t n) { memcpy(emuAt(a), s, n); }
static void get(Ctx &c, int arg, u32 off, u32 a, size_t n) { memcpy(emu_ram + c.emuOf(c.buf[arg]) + off, emuAt(a), n); }
static void put16(u32 a, s32 v) { s16 x = (s16)v; memcpy(emu_ram + a, &x, 2); }

static const u32 PART = 0x70003F00, CENTRE = 0x005BA340;
static FogPart *part(Ctx &c) { return (FogPart *)c.buf[0]; }
static f32 pick(float a, float b) { return f32(rnd() & 1 ? a : b); }
/* argument 0: particle, 1: FogConst */
static void fogPrep(Ctx &c) {
    FogPart *p = part(c);
    f32 *k = (f32 *)c.buf[1];
    int i;
    memcpy(k, emu_ram + 0x002D46F0, 28 * 4);
    if (rnd() % 4 == 0) for (i = 0; i < 28; i++) k[i] = k[i] * f32(1.0f + rndFloat(0.5f));
    portSet4(&k[28], f32(rndFloat(2000.0f)), f32(rndFloat(2000.0f)), f32(rndFloat(2000.0f)), f32(1.0f + rndFloat(1.0f)));
    for (i = 0; i < 4; i++) k[32 + i] = f32(rndFloat(20000.0f));
    for (i = 0; i < 3; i++) p->pos[i] = k[32 + i] + f32(rndFloat(rnd() & 1 ? 2500.0f : 7000.0f));
    for (i = 0; i < 4; i++) p->vel[i] = f32(rndFloat(50.0f));
    p->cell = (s32)(rnd() & 63);
    p->hits = rndInt(0, 5);
    p->dying = rndInt(0, 1);
    p->fade = f32(64.0f + rndFloat(64.0f));
}
static void fogRegs(Ctx &c) {
    put(PART, c.buf[0], sizeof(FogPart));
    for (int i = 0; i < 9; i++) memcpy(&ee.vf[i < 7 ? 20 + i : 21 + i], c.buf[1] + 16 * i, 16); /* vf20 to vf26, vf28, vf29 */
    put(CENTRE, c.buf[1] + 128, 16);
}
static void fogGet(Ctx &c) { get(c, 0, 0, PART, sizeof(FogPart)); }

static void tObj(f32 *p, f32 *k, f32 *b, s32 n) { fog_part_obj((FogPart *)p, (FogBall *)b, n, (FogConst *)k); }
static void tObj2(f32 *p, f32 *k, f32 *b, s32 n) { fog_part_obj2((FogPart *)p, (FogBall *)b, n, (FogConst *)k); }
static void tWall(f32 *p, f32 *k, f32 *w, s32 n) { fog_part_wall((FogPart *)p, (FogWall *)w, n, (FogConst *)k); }
static void tGrid(f32 *p, f32 *k, f32 *last, f32 *next) { fog_part_grid((FogPart *)p, last, next, (FogConst *)k); }
static void tAlp(f32 *p, f32 *k) { fog_part_alp((FogPart *)p, (FogConst *)k); }
static void tClamp(f32 *p, f32 *k) { fog_part_clamp((FogPart *)p, (FogConst *)k); }
static void tClamp2(f32 *p, f32 *k) { fog_part_clamp2((FogPart *)p, (FogConst *)k); }
static void tInit(f32 *p, f32 *range, f32 *centre, s32 flat, s32 type) { fog_init_part_sub((FogPart *)p, range, centre, flat, type); }
static void tNewpos(f32 *p, f32 *range, f32 *centre, f32 bias) { fog_part_newpos((FogPart *)p, range, centre, bias); }
static void tLoad(f32 *list, f32 *k, f32 *balls, f32 *tall, s32 n) {
    s32 *num = (s32 *)balls + 508;
    fog_load_objdata((FogBall *)balls, &num[0], (FogBall *)tall, &num[1], (FogBall *)list, n, (FogConst *)k);
}
static void makeBall(FogBall *b, const f32 *centre, float range) {
    int i;
    for (i = 0; i < 3; i++) {
        b->pos[i] = centre[i] + f32(rndFloat(range));
        b->vel[i] = f32(rndFloat(50.0f));
    }
    b->radius = f32(300.0f + rndFloat(200.0f));
    b->width = f32(300.0f + rndFloat(200.0f));
    b->invWidth = portDiv(f32(1.0f), b->width);
    b->tall = (s32)(rnd() & 1);
    b->cells = rnd() | rnd();
}

static u32 covered[4]; /* how many random particles touched something */
static void fogTests() {
    Opt o, obj, wall, grid, seed, load;
    o.alias = false;
    o.n = 20000;
    o.prep = fogPrep;
    o.regs = fogRegs;
    o.collect = fogGet;
    check("fog_part_clamp", 0x00171AA0, tClamp, o);
    check("fog_part_clamp2", 0x00266E60, tClamp2, o);
    obj = o;
    obj.prep = [](Ctx &c) {
        fogPrep(c);
        *c.ints[0] = rndInt(1, 20);
        for (int i = 0; i < 20; i++) makeBall((FogBall *)c.buf[2] + i, part(c)->pos, 1500.0f);
        part(c)->hits = 0;
    };
    obj.regs = [](Ctx &c) {
        fogRegs(c);
        put(0x70000000, c.buf[2], 48 * 20);
        put16(0x005BA3EA, *c.ints[0]);
    };
    obj.collect = [](Ctx &c) { fogGet(c); covered[0] += rd32(c.emuOf(c.buf[0]) + 0x58) != 0; };
    check("fog_part_obj", 0x001717C0, tObj, obj);
    obj.regs = [](Ctx &c) {
        fogRegs(c);
        put(0x70001F80, c.buf[2], 48 * 20);
        put16(0x005BA3EC, *c.ints[0]);
    };
    obj.collect = [](Ctx &c) { fogGet(c); covered[1] += rd32(c.emuOf(c.buf[0]) + 0x58) != 0; };
    check("fog_part_obj2", 0x001718D0, tObj2, obj);
    wall = o;
    wall.prep = [](Ctx &c) {
        fogPrep(c);
        *c.ints[0] = rndInt(1, 12);
        for (int i = 0; i < 12; i++) {
            FogWall *w = (FogWall *)c.buf[2] + i;
            for (int j = 0; j < 3; j++) {
                w->normal[j] = f32(rndFloat(1.0f));
                w->point[j] = part(c)->pos[j] + f32(rndFloat(500.0f));
                w->min[j] = w->point[j] - f32(1000.0f + rndFloat(1000.0f));
                w->max[j] = w->point[j] + f32(1000.0f + rndFloat(1000.0f));
            }
            if (rnd() & 1) portSet4(w->normal, pick(1.0f, -1.0f), 0.0f, 0.0f, 0.0f);
            else sceVu0Normalize(w->normal, w->normal);
        }
        if (rnd() % 50 == 0) portSet4(part(c)->vel, 0.0f, 0.0f, 0.0f, 0.0f);
        else if (rnd() % 20 == 0) portSet4(part(c)->vel, 5.0f, 0.0f, 0.0f, 0.0f); /* straight against a wall: all speed is taken away */
    };
    wall.regs = [](Ctx &c) {
        fogRegs(c);
        put(0x70001000, c.buf[2], 64 * 12);
        put16(0x005BA3E6, *c.ints[0]);
    };
    wall.collect = [](Ctx &c) { fogGet(c); covered[2] += rd32(c.emuOf(c.buf[0]) + 0x58) != 0; };
    wall.tol = 2e-2; /* a particle that flies straight at a wall: almost all of its speed cancels out, then it is scaled up again */
    check("fog_part_wall", 0x00171110, tWall, wall);
    grid = o;
    grid.prep = [](Ctx &c) {
        fogPrep(c);
        for (int j = 0; j < 3; j++) part(c)->wind[j] = f32(rndFloat(0.5f));
    };
    grid.regs = [](Ctx &c) {
        fogRegs(c);
        put(0x70000000, c.buf[2], BUF);
        put(0x70000800, c.buf[3], BUF);
    };
    grid.collect = [](Ctx &c) { fogGet(c); get(c, 3, 0, 0x70000800, BUF); };
    check("fog_part_grid", 0x00171270, tGrid, grid);
    seed = o;
    seed.before = [] { portRandSeed = (s32)(rnd() & 0x7FFFFFFF); wr32(SEED, (u32)portRandSeed); };
    seed.after = [] { return rd32(SEED) == (u32)portRandSeed; };
    check("fog_part_alp", 0x001719F0, tAlp, seed);
    seed.prep = nullptr;
    seed.regs = [](Ctx &c) {
        put(PART, c.buf[0], sizeof(FogPart));
        put(0x002D47F0, c.buf[1], 16);
        put(0x005BA380, c.buf[2], 16);
        ee.vf[11].w[0] = floatBits(*c.flts[0]);
    };
    check("fog_part_newpos", 0x00170000, tNewpos, seed);
    seed.ihi = 3;
    seed.regs = [](Ctx &c) {
        put(0x002D47F0, c.buf[1], 16);
        put(CENTRE, c.buf[2], 16);
        emu_ram[0x005BA3F2] = (u8)*c.ints[0];
        put16(0x005BA3EE, *c.ints[1]);
    };
    seed.collect = nullptr;
    seed.ignore = [](int a, int j) { return a == 0 && j == 16; }; /* a leftover register value */
    check("fog_init_part_sub", 0x0016FEF0, tInit, seed);
    load.alias = false;
    load.n = 20000;
    load.prep = [](Ctx &c) {
        int i;
        for (i = 0; i < 4; i++) ((f32 *)c.buf[1])[32 + i] = f32(rndFloat(20000.0f));
        ((FogConst *)c.buf[1])->cellScale = f32(0.001f);
        *c.ints[0] = rndInt(0, 20);
        for (i = 0; i < 20; i++) makeBall((FogBall *)c.buf[0] + i, ((FogConst *)c.buf[1])->centre, 3000.0f);
    };
    load.regs = [](Ctx &c) {
        fogRegs(c);
        put(0x005B8310, c.buf[0], 48 * 20);
        put(0x70000000, c.buf[2], 48 * 20);
        put(0x70001F80, c.buf[3], 48 * 20);
        put16(0x005BA3E8, *c.ints[0]);
    };
    load.collect = [](Ctx &c) {
        get(c, 2, 0, 0x70000000, 48 * 20);
        get(c, 3, 0, 0x70001F80, 48 * 20);
        wr32(c.emuOf(c.buf[2]) + 508 * 4, rd32(0x005BA3E8) >> 16);
        wr32(c.emuOf(c.buf[2]) + 509 * 4, rd32(0x005BA3EC) & 0xFFFF);
    };
    check("fog_load_objdata", 0x00170CC0, tLoad, load);
    if (covered[0] < 2000 || covered[1] < 2000 || covered[2] < 2000) { printf("FAIL fog: the random inputs touch too little (%u %u %u)\n", covered[0], covered[1], covered[2]); nFail++; }
}
