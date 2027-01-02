/* blocks inside of C functions: the whole original function runs, and what its block made is compared */
static const u32 STUB[3] = {0xADAE0014, 0x03E00008, 0}; /* instead of putting a packet into the drawing list: keep its depth in the packet */
static u32 fogDrawn, fogSeen;
static void tFogDraw(f32 *part, f32 *view, f32 *uv, s32 *out, s32 n, s32 n2, s32 blink) {
    FogView *v = (FogView *)view;
    static FogSprite s[24];
    s32 sum = 0, num;
    fogDepthRange(&v->k, ((s32 *)view)[74], view[73], blink >> 1);
    num = fogMakeSprites(s, (FogPart *)part, n, v, blink & 1, 0, &sum);
    num += fogMakeSprites(s + num, (FogPart *)part + 10, n2, v, blink & 1, 1, &sum);
    for (int i = 0; i < num; i++) {
        for (int j = 0; j < 5; j++) {
            uv[i * 10 + j * 2] = s[i].p[j].u; uv[i * 10 + j * 2 + 1] = s[i].p[j].v;
            out[i * 20 + j * 2] = (s16)s[i].p[j].x; out[i * 20 + j * 2 + 1] = (s16)s[i].p[j].y;
        }
        for (int j = 0; j < 4; j++) { out[i * 20 + 10 + j] = s[i].colour >> 8 * j & 255; out[i * 20 + 14 + j] = s[i].rimColour >> 8 * j & 255; }
        out[i * 20 + 18] = s[i].z;
        out[i * 20 + 19] = s[i].sortZ;
    }
    out[500] = sum;
    out[501] = num;
}
static void tUnpack(u32 *src, u8 *out, s32 w, s32 h) {
    static u8 d[256 * 30];
    memset(d, 0, sizeof d);
    fontUnpack(d, src, w, h);
    for (int y = 0; y < 30; y++) memcpy(out + 10 * y, d + 256 * y, 10);
}
static u32 clipSeen[3], lineSeen;
static s32 tClip(f32 (*m)[4], f32 (*q)[4], f32 (*v)[4]) {
    s32 r = sh2_ClipHitCheckSquare(m, q, v);
    clipSeen[r == 15 ? 0 : r ? 1 : 2]++;
    return r;
}
static s32 tLine(f32 *l, f32 a, f32 b, f32 c, f32 d) { s32 r = EventCheckLookLine(l, a, b, c, d); lineSeen += r != 0; return r; }
static void need(const char *name, u32 n, u32 least) {
    if (n < least) { nFail++; printf("FAIL %s: only %u cases\n", name, n); }
}
static void blockTests() {
    Opt o, font, clip, line;
    u8 keep[2][12];
    o.alias = false;
    o.n = 5000;
    o.ihi = 10;
    o.prep = [](Ctx &c) {
        FogView *v = (FogView *)c.buf[1];
        memcpy(&v->k, emu_ram + 0x002D4760, sizeof v->k);
        *c.ints[0] = rndInt(1, 10);
        *c.ints[2] = rndInt(0, 3);
        for (int i = 0; i < 3; i++) {
            f32 a = f32(rndFloat(1.0f));
            portSet4(v->viewProj[i], f32(rndFloat(500.0f)) + a * 2048.0f, f32(rndFloat(500.0f)) + a * 2048.0f, f32(rndFloat(1000.0f)) + a * 20000.0f, a);
        }
        portSet4(v->viewProj[3], 2048.0f * 1500.0f, 2048.0f * 1500.0f, 20000.0f * 1500.0f, 1500.0f);
        for (int i = 0; i < 16; i++) v->view[i / 4][i % 4] = f32(rndFloat(1.0f));
        for (int i = 0; i < 4; i++) { v->eye[i] = f32(rndFloat(2000.0f)); v->target[i] = f32(rndFloat(2000.0f)); v->light[i] = f32(rndFloat(1000.0f)); v->colour[i] = (u8)rnd(); }
        ((f32 *)c.buf[1])[73] = f32(600.0f + rndFloat(400.0f));
        ((s32 *)c.buf[1])[74] = rndInt(0, 2000000);
        for (int i = 0; i < 20; i++) {
            FogPart *p = (FogPart *)c.buf[0] + i;
            for (int j = 0; j < 3; j++) { p->pos[j] = f32(rndFloat(1000.0f)); p->x30[j] = f32(rndFloat(1.0f)); p->vel[j] = f32(rndFloat(rnd() & 1 ? 1.0f : 20.0f)); }
            p->pos[1] = rnd() & 1 ? p->pos[1] - 1000.0f : f32(rndFloat(400.0f));
            p->pos[3] = 1.0f;
            p->wind[0] = f32(300.0f + rndFloat(200.0f));
            p->alpha = f32(rndFloat(64.0f) + 56.0f);
            p->x40[0] = f32(rndFloat(0.5f) + 0.5f); p->x40[1] = f32(rndFloat(0.5f) + 0.5f);
        }
    };
    o.regs = [](Ctx &c) {
        static const u32 AT[4] = {0x005BA310, 0x005BA330, 0x005BA360, 0x005BA3FC};
        const u8 *v = c.buf[1];
        put(0x005A4590, c.buf[0], 960); put(0x005B0110, c.buf[0] + 960, 960);
        put(0x002D4760, v, 112); put(0x005BA290, v + 112, 64); put(0x005BA2D0, v + 176, 64);
        for (int i = 0; i < 4; i++) put(AT[i], v + 240 + 16 * i, i == 3 ? 4 : 16);
        put(0x005BA3D4, v + 292, 4); put(0x005BA400, v + 296, 4);
        put16(0x005BA3E4, *c.ints[0]); put16(0x0120E040, *c.ints[1]);
        put16(0x005BA3F8, 0x100 | (*c.ints[2] & 1) << 2 | (*c.ints[2] & 2) << 3);
        emu_ram[0x005BA3F4] = 10;
        for (int i = 0; i < 20; i++) wr32(0x0058B580 + 0x90 * i + 0x18, 0);
    };
    o.collect = [](Ctx &c) {
        f32 *uv = (f32 *)(emu_ram + c.emuOf(c.buf[2]));
        s32 *out = (s32 *)(emu_ram + c.emuOf(c.buf[3])), i, j;
        for (i = 0; i < 20; i++) { /* finished packets have a colour with some alpha; the one after the last may be half done */
            const u8 *p = emu_ram + 0x0058B580 + 0x90 * i;
            if (!p[0x1B]) break;
            for (j = 0; j < 5; j++) {
                const u8 *q = p + 0x20 + (j ? 8 + 0x10 * j : 0);
                s16 xy[2];
                memcpy(&uv[i * 10 + j * 2], q, 8); memcpy(xy, q + 8, 4);
                out[i * 20 + j * 2] = xy[0]; out[i * 20 + j * 2 + 1] = xy[1];
                if (memcmp(q + 12, p + 0x2C, 4)) nFail++;
            }
            for (j = 0; j < 4; j++) { out[i * 20 + 10 + j] = p[0x18 + j]; out[i * 20 + 14 + j] = p[0x30 + j]; }
            memcpy(&out[i * 20 + 18], p + 0x2C, 4); memcpy(&out[i * 20 + 19], p + 0x14, 4);
            if (memcmp(p + 0x38, p + 0x78, 16)) nFail++;
        }
        fogDrawn += (u32)i; fogSeen += (u32)(*c.ints[0] + *c.ints[1]);
        out[501] = i;
        memcpy(&out[500], emu_ram + 0x005BA400, 4);
        memcpy(emu_ram + c.emuOf(c.buf[0]), emu_ram + 0x005A4590, 960); memcpy(emu_ram + c.emuOf(c.buf[0]) + 960, emu_ram + 0x005B0110, 960);
        memcpy(emu_ram + c.emuOf(c.buf[1]), emu_ram + 0x002D4760, 112);
    };
    o.ignore = [](int a, int j) { return a == 0 && j % 24 == 15; }; /* x30[3]: a leftover register value */
    memcpy(keep[0], emu_ram + 0x001768B0, 12); memcpy(keep[1], emu_ram + 0x00176850, 12);
    memcpy(emu_ram + 0x001768B0, STUB, 12); memcpy(emu_ram + 0x00176850, STUB + 1, 8);
    { /* the packets the game keeps ready have alpha 0 until they are used; constants are put back afterwards */
        u8 k[112];
        memcpy(k, emu_ram + 0x002D4760, 112);
        check("fogMakePacket, fogMakePacket2", 0x00171BC0, tFogDraw, o);
        memcpy(emu_ram + 0x002D4760, k, 112);
    }
    memcpy(emu_ram + 0x001768B0, keep[0], 12); memcpy(emu_ram + 0x00176850, keep[1], 12);
    need("fog sprites", fogDrawn, fogSeen / 10);
    need("fog particles left out", fogSeen - fogDrawn, fogSeen / 10);

    font.alias = false;
    font.prep = [](Ctx &c) {
        u32 *s = (u32 *)c.buf[0];
        for (int i = 0; i < 400; i++) { /* many 7s and 0s, for long empty rows */
            u32 a = (u32)rnd();
            s[i] = rnd() & 1 ? a : rnd() & 1 ? a | (u32)rnd() : a & (u32)rnd();
        }
        if (rnd() % 4 == 0) for (int i = 0; i < 20; i++) s[rndInt(0, 60)] = rnd() & 1 ? 7 : 0xE0000000;
        *c.ints[0] = rndInt(1, 20);
        *c.ints[1] = rndInt(1, 30);
        memset(c.buf[1], 0, BUF);
    };
    font.regs = [](Ctx &c) { /* an empty list of letters, and a font with one picture for the letter 0x100 */
        const u32 F = 0x01900000;
        memset(emu_ram + F, 0, 0x800);
        put16(F + 0xF0 + 0x200, 0x200);
        put(F + 0x800, c.buf[0], BUF);
        put16(0x011699E8, -1); put16(0x011699EA, 0);
        wr32(0x01169048, 0); wr32(0x002E45A8, F);
        put16(0x002E45A0, *c.ints[0]); put16(0x002E45A2, *c.ints[1]);
        memset(emu_ram + 0x01148FC0, 0, 0x2000);
        ee.r[4].d[0] = 0x100;
    };
    font.collect = [](Ctx &c) { for (int y = 0; y < 30; y++) memcpy(emu_ram + c.emuOf(c.buf[1]) + 10 * y, emu_ram + 0x01148FC0 + 0x80 + 256 * y, 10); };
    check("fontLoad (fontUnpack)", 0x001BE150, tUnpack, font);

    emu_micro = 0x002C1E90;
    clip.alias = false;
    clip.n = 50000;
    clip.prep = [](Ctx &c) { ((f32 *)c.buf[0])[15] = f32(rndFloat(100.0f)); };
    check("sh2_ClipHitCheckSquare", 0x0018A340, tClip, clip);
    need("inside of the picture", clipSeen[0], 2000);
    need("crossing lines", clipSeen[1], 2000);
    need("not visible", clipSeen[2], 2000);

    line.n = 50000;
    line.range = line.frange = 10.0f;
    check("EventCheckLookLine", 0x001B1940, tLine, line);
    need("crossed lines", lineSeen, 2000);
#ifdef PORT_EXACT
    line.prep = [](Ctx &c) { /* round numbers: exactly through the ends, or no length at all */
        for (int i = 0; i < 6; i++) ((f32 *)c.buf[0])[i] = f32((float)rndInt(-3, 3));
        for (int i = 0; i < 4; i++) *c.flts[i] = f32((float)rndInt(-3, 3));
    };
    check("EventCheckLookLine (edges)", 0x001B1940, tLine, line);
    clip.prep = [](Ctx &c) { for (int k = 1; k < 3; k++) for (int i = 0; i < 16; i++) ((f32 *)c.buf[k])[i] = f32((float)rndInt(-3, 3)); };
    check("sh2_ClipHitCheckSquare (edges)", 0x0018A340, tClip, clip);
#endif
}
