/* sound: places of the buffers in the memory of the original */
static const u32 SND = 0x01900000;
static u32 sndAt(int i) { return SND + 0x4000 * (u32)i; }
static void sndRandom(s16 *d, int n, int range) { for (int i = 0; i < n; i++) d[i] = (s16)rndInt(-range, range); }
/* with ordinary floats the smoothed samples can be off by one, which the filters make larger */
static bool sndSame(const s16 *a, u32 emu, int n, int slack) {
    const s16 *b = (const s16 *)(emu_ram + emu);
    for (int i = 0; i < n; i++) {
        int d = a[i] - b[i];
#ifdef PORT_EXACT
        slack = 0;
#endif
        if (d > slack || d < -slack) return false;
    }
    return true;
}
static void sndResult(const char *name, bool ok) {
    if (ok) nPass++;
    else { nFail++; printf("FAIL %s\n", name); }
}
static s16 sndIn[2][2048], sndOut[3][2048], sndCoef[4][64];

static void mixTests() {
    bool ok[4] = {true, true, true, true};
    for (int it = 0; it < 3000; it++) {
        int n = rndInt(1, 64) * 8, add = rndInt(0, 1), i;
        for (i = 0; i < 2; i++) { sndRandom(sndIn[i], 512, 32767); memcpy(emu_ram + sndAt(i), sndIn[i], 1024); }
        for (i = 0; i < 2; i++) { sndRandom(sndOut[i], 512, 32767); memcpy(emu_ram + sndAt(2 + i), sndOut[i], 1024); }
        Sd3dMix m = {sndIn[0], sndIn[1], sndOut[0], sndOut[1], rndInt(-0x4000, 0x7FFF), rndInt(0, 0x4000), n, add};
        const u32 e[8] = {sndAt(0), sndAt(1), sndAt(2), sndAt(3), (u32)m.gainL, (u32)m.gainR, (u32)n, (u32)add};
        memcpy(emu_ram + EMU_BUF, e, sizeof e);
        emuStart();
        ee.r[4].d[0] = EMU_BUF;
        sd3dMixStereo(&m);
        if (emu_run(0x0023C820, 100000) || !sndSame(sndOut[0], sndAt(2), 512, 0) || !sndSame(sndOut[1], sndAt(3), 512, 0)) ok[0] = false;
        emuStart();
        ee.r[4].d[0] = EMU_BUF;
        sd3dMixStereoSum(&m);
        if (emu_run(0x00240DC0, 100000) || !sndSame(sndOut[0], sndAt(2), 512, 0) || !sndSame(sndOut[1], sndAt(3), 512, 0)) ok[3] = false;
        Sd3dVoice v;
        memset(&v, 0, sizeof v);
        v.gain = rndInt(0, 0x4000); v.n = n; v.in = sndIn[0]; v.outL = sndOut[0]; v.outR = sndOut[1]; v.add = add;
        const u32 f[6] = {(u32)v.gain, (u32)n, sndAt(0), sndAt(2), sndAt(3), (u32)add};
        memcpy(emu_ram + EMU_BUF + 0xA8, f, sizeof f);
        emuStart();
        ee.r[4].d[0] = EMU_BUF;
        sd3dInterpolateGain(&v);
        if (emu_run(0x0023C788, 100000) || !sndSame(sndOut[0], sndAt(2), 512, 0) || !sndSame(sndOut[1], sndAt(3), 512, 0)) ok[1] = false;
        emuStart();
        ee.r[4].d[0] = (u64)n; ee.r[5].d[0] = sndAt(2);
        sd3dClearSamples(n, sndOut[0]);
        if (emu_run(0x0023C758, 100000) || !sndSame(sndOut[0], sndAt(2), 512, 0)) ok[2] = false;
    }
    sndResult("sd3dMixStereo", ok[0]);
    sndResult("sd3dInterpolateGain", ok[1]);
    sndResult("sd3dClearSamples", ok[2]);
    sndResult("sd3dMixStereoSum", ok[3]);
}
static void finalTests() {
    static s16 ring[16 * 512], echo[4096];
    bool ok[2] = {true, true};
    for (int it = 0; it < 600; it++) {
        int w = it & 1, blocks = rndInt(1, 15), half = rnd() % 4 == 0 ? 256 : 0, pos = rndInt(0, blocks - 1), n = rndInt(1, blocks - pos), elen = rndInt(110, 512) * 8, at = rndInt(0, elen / 8 - 1) * 8;
        sndRandom(ring, 16 * 512, 32767);
        sndRandom(echo, 4096, rnd() & 1 ? 32767 : 3000);
        memcpy(emu_ram + sndAt(0), ring, sizeof ring);
        memcpy(emu_ram + sndAt(4), echo, sizeof echo);
        Sd3dBuf b = {ring, (blocks * 512 - half) / 2, pos * 256, (u32)rndInt(0, 3)};
        const u32 e[4] = {sndAt(0), (u32)b.length, (u32)b.pos, b.flags};
        memcpy(emu_ram + EMU_BUF, e, sizeof e);
        emuStart();
        ee.r[4].d[0] = (u64)(n * 256 + rndInt(0, 255));
        if (w) {
            ee.r[5].d[0] = sndAt(4) + (u32)at * 2; ee.r[6].d[0] = sndAt(4); ee.r[7].d[0] = sndAt(4) + (u32)elen * 2; ee.r[8].d[0] = EMU_BUF;
            sd3dSumStereo(n * 256, echo + at, echo, echo + elen, &b);
        } else {
            ee.r[5].d[0] = EMU_BUF;
            sd3dCopyStereo(n * 256, &b);
        }
        if (emu_run(w ? 0x00240F50 : 0x00240EA0, 1000000) || !sndSame(ring, sndAt(0), 16 * 512, 0)) ok[w] = false;
    }
    sndResult("sd3dCopyStereo", ok[0]);
    sndResult("sd3dSumStereo", ok[1]);
}
static void readTests() {
    bool ok = true;
    int ends = 0;
    for (int it = 0; it < 1000 && ok; it++) {
        int len = rndInt(2, 200) * 8;
        sndRandom(sndIn[0], 2048, 32767);
        memcpy(emu_ram + sndAt(0), sndIn[0], 4096);
        Sd3dBuf b = {sndIn[0], len, 0, (u32)rndInt(0, 3)};
        Sd3dReader r = {sndOut[0], (u32)rndInt(0x200, 0x2000), 0, 0, 0, 0};
        const u32 eb[4] = {sndAt(0), (u32)len, 0, b.flags}, er[7] = {sndAt(2), 0, r.step, 0, 0, 0, 0};
        memcpy(emu_ram + EMU_BUF, eb, sizeof eb);
        memcpy(emu_ram + EMU_BUF + 0x40, er, sizeof er);
        for (int k = 0; k < 8 && ok; k++) { /* goes on where the last call ended */
            int n = rndInt(1, 64) * 8;
            sndRandom(sndOut[0], 1024, 100);
            memcpy(emu_ram + sndAt(2), sndOut[0], 2048);
            sd3dReadSamples(n, &b, &r);
            emuStart();
            ee.r[4].d[0] = (u64)n; ee.r[5].d[0] = EMU_BUF; ee.r[6].d[0] = EMU_BUF + 0x40;
            const u32 w = EMU_BUF + 0x40;
            if (emu_run(0x0023C900, 1000000) || !sndSame(sndOut[0], sndAt(2), 1024, 0) || rd32(w + 0xC) != (u32)r.pos || rd32(w + 0x10) != (u32)r.ended || rd32(w + 0x14) != (u32)r.frac || rd32(w + 0x18) != (u32)r.last) ok = false;
            ends += r.ended;
        }
    }
    sndResult("sd3dReadSamples", ok && ends > 100);
}
static void emuHistory(u32 a, const s16 *past) { /* the original keeps sample i in vector i % 8, place i / 8 */
    for (int i = 0; i < 64; i++) memcpy(emu_ram + a + (u32)(i % 8 * 16 + i / 8 * 2), &past[i], 2);
}
static bool sameHistory(const s16 *past, u32 a) {
    s16 h[64];
    for (int i = 0; i < 64; i++) memcpy(&h[i], emu_ram + a + (u32)(i % 8 * 16 + i / 8 * 2), 2);
    memcpy(emu_ram + SND - 0x100, h, sizeof h);
    return sndSame(past, SND - 0x100, 64, 1);
}
static void filterTests() {
    static const u32 pc[2] = {0x0023CA60, 0x0023D678};
    static const char *names[2] = {"sd3dFilterStart and sd3dFilterLoop", "sd3dFilterMixStart and sd3dFilterMixLoop"};
    const u32 V = EMU_BUF;
    for (int w = 0; w < 2; w++) {
        bool ok = true;
        for (int it = 0; it < 400 && ok; it++) {
            Sd3dVoice v;
            int i, loud = rnd() % 4 == 0;
#ifndef PORT_EXACT
            loud = 0;
#endif
            memset(&v, 0, sizeof v);
            memset(emu_ram + V, 0, 0x100);
            sndRandom(v.past, 64, 8000); sndRandom(v.next, 8, 8000); sndRandom(v.raw, 8, 32767);
            emuHistory(V, v.past);
            memcpy(emu_ram + V + 0x80, v.next, 16);
            memcpy(emu_ram + V + 0xD0, v.raw, 16);
            for (i = 0; i < 4; i++) { sndRandom(sndCoef[i], 64, loud ? 32767 : 1500); memcpy(emu_ram + sndAt(8 + i), sndCoef[i], 128); }
            v.smooth = f32(rndFloat(30000.0f)); v.lastRaw = f32((float)rndInt(-32768, 32767)); v.dull = f32(fabsf(rndFloat(0.9f)));
            v.oldL = sndCoef[0]; v.oldR = sndCoef[1]; v.oldGain = rndInt(0, 0x4000);
            v.sendStart = v.send = sndOut[2]; v.sendEnd = sndOut[2] + 512;
            sndRandom(sndOut[2], 512, 20000);
            memcpy(emu_ram + sndAt(4), sndOut[2], 1024);
            wr32(V + 0x90, sndAt(8)); wr32(V + 0x94, sndAt(9)); wr32(V + 0x98, (u32)v.oldGain);
            wr32(V + 0xC0, sndAt(6));
            wr32(V + 0xC4, floatBits(v.smooth)); wr32(V + 0xC8, floatBits(v.lastRaw)); wr32(V + 0xCC, floatBits(v.dull));
            wr32(V + 0xE4, sndAt(4)); wr32(V + 0xE8, sndAt(4)); wr32(V + 0xEC, sndAt(4) + 1024);
            for (int call = 0; call < 4 && ok; call++) {
                if (rnd() % 3) v.fade = rndInt(0, 8) * 8;
                v.filterL = sndCoef[2]; v.filterR = sndCoef[3];
                v.gain = rndInt(0, 0x4000); v.n = rndInt(1, 32) * 8; v.add = rndInt(0, 1);
                v.dullGoal = rnd() % 3 ? f32(fabsf(rndFloat(0.9f))) : v.dull + f32(rndFloat(0.002f));
                sndRandom(sndIn[0], 512, 32767);
                memcpy(emu_ram + sndAt(0), sndIn[0], 1024);
                for (i = 0; i < 2; i++) { sndRandom(sndOut[i], 512, 20000); memcpy(emu_ram + sndAt(2 + i), sndOut[i], 1024); }
                v.in = sndIn[0]; v.outL = sndOut[0]; v.outR = sndOut[1];
                wr32(V + 0x9C, (u32)v.fade); wr32(V + 0xA0, sndAt(10)); wr32(V + 0xA4, sndAt(11)); wr32(V + 0xA8, (u32)v.gain); wr32(V + 0xAC, (u32)v.n);
                wr32(V + 0xB0, sndAt(0)); wr32(V + 0xB4, sndAt(2)); wr32(V + 0xB8, sndAt(3)); wr32(V + 0xBC, (u32)v.add); wr32(V + 0xE0, floatBits(v.dullGoal));
                if (w) sd3dFilterMixStart(&v);
                else sd3dFilterStart(&v);
                emuStart();
                ee.r[4].d[0] = V;
                if (emu_run(pc[w], 10000000)) { printf("original stopped: fault %d at %08X (%08X)\n", ee.fault, ee.fault_pc, ee.fault_info); ok = false; break; }
                const char *bad = nullptr;
                if (!sndSame(sndOut[0], sndAt(2), 512, 24) || !sndSame(sndOut[1], sndAt(3), 512, 24)) bad = "sound";
                else if (!sndSame(sndOut[2], sndAt(4), 512, 4) || rd32(V + 0xE4) != sndAt(4) + (u32)(v.send - v.sendStart) * 2) bad = "ring buffer";
                else if (!sameHistory(v.past, V) || !sndSame(v.next, V + 0x80, 8, 1) || !sndSame(v.raw, V + 0xD0, 8, 0)) bad = "history";
                else if (rd32(V + 0x9C) != (u32)v.fade || rd32(V + 0x98) != (u32)v.oldGain || rd32(V + 0x90) != sndAt(v.oldL == sndCoef[0] ? 8 : 10) || rd32(V + 0x94) != sndAt(v.oldR == sndCoef[1] ? 9 : 11)) bad = "fade";
                else if (!sameFloat(rd32(V + 0xC4), floatBits(v.smooth), 2e-3) || !sameFloat(rd32(V + 0xC8), floatBits(v.lastRaw), 0) || !sameFloat(rd32(V + 0xCC), floatBits(v.dull), 2e-3)) bad = "smoothing";
                if (bad) { printf("sd3d run %d call %d: %s differs (n %d, fade now %d)\n", it, call, bad, v.n, v.fade); ok = false; }
            }
        }
        sndResult(names[w], ok);
    }
}
static void soundTests() {
    mixTests();
    readTests();
    finalTests();
    filterTests();
}
