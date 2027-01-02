static void fontTests() {
    bool ok = true;
    int it, i, drawn = 0;
    u32 src[256];
    for (it = 0; it < 200; it++) {
        FontReader r = {src, 32, 0};
        u64 pos = 32, bits = 0, at = EMU_BUF;
        for (i = 0; i < 256; i++) src[i] = (u32)rnd();
        memcpy(emu_ram + EMU_BUF, src, sizeof src);
        for (i = 0; i < 2000; i++) {
            emuStart();
            ee.r[12].d[0] = at; ee.r[13].d[0] = pos; ee.r[14].d[0] = bits;
            if (emu_run(0x001BE630, 100)) ok = false;
            at = ee.r[12].w[0]; pos = ee.r[13].d[0]; bits = ee.r[14].d[0];
            if (fontGetData(&r) != ee.r[15].w[0] || (s32)pos != r.pos || bits != r.bits || at != EMU_BUF + (u32)(r.src - src) * 4) ok = false;
        }
    }
    if (ok) nPass++;
    else { nFail++; printf("FAIL fontGetData\n"); }
    ok = true;
    for (it = 0; it < 20000; it++) {
        u64 out[12], init[12];
        FontChar c = {(u16)rndInt(0, 0x3000), (u16)rndInt(0, 0x3000), (u16)rndInt(0, 0x400), (u16)rndInt(0, 0x400), (u16)rndInt(0, 1023), (u16)rndInt(0, 1023), (u32)rnd(), (u32)rnd(), (u16)rndInt(0, 0x400), (u16)rndInt(8, 0x400)};
        FontOut o = {out, rndInt(0x6000, 0x7000), rndInt(0x6000, 0x7000), rndInt(0, 0xFFFF)};
        const u32 ctx[4] = {EMU_BUF + 0x100, (u32)o.x, (u32)o.y, (u32)o.z};
        s32 z = rndInt(-10, 100);
        for (i = 0; i < 12; i++) out[i] = init[i] = rnd();
        memcpy(emu_ram + 0x0116A564, ctx, 16);
        memcpy(emu_ram + EMU_BUF, &c, sizeof c);
        memcpy(emu_ram + EMU_BUF + 0x100, init, sizeof init);
        fontPut(&o, &c, z);
        emuStart();
        ee.r[4].d[0] = EMU_BUF; ee.r[5].d[0] = (u64)(s64)z;
        if (emu_run(0x001C3210, 1000) || memcmp(out, emu_ram + EMU_BUF + 0x100, sizeof out) || rd32(0x0116A564) != EMU_BUF + 0x100 + (u32)(o.out - out) * 8) ok = false;
        drawn += o.out != out;
    }
    if (ok && drawn > 2000 && drawn < 19000) nPass++;
    else { nFail++; printf("FAIL fontPut (%d drawn)\n", drawn); }
}
