/* The drawing list. It has pointers in it, which are 32 bits wide in the original, so this test compares places in the list instead. */
#include <vector>
static const u32 OT = 0x0064D7E0, OT_HEAD = 0x01810000, OT_TAIL = 0x01812000, OT_COUNT = 0x01814000, OT_ENV = 0x01816000, OT_BASE = 0x01820000, OT_OUT = 0x01860000, OT_DATA = 0x01840000;
static OtPacket otPk[4096], otOut[8192], otEnv[256], *otHead[64], *otTail[64];
static s16 otCount[64];

static bool emuCall(u32 pc) {
    emuStart();
    if (!emu_run(pc, 20000000)) return true;
    printf("FAIL original stopped: fault %d at %08X\n", ee.fault, ee.fault_pc);
    return false;
}
static u32 otIndex(const OtPacket *p) { return p ? OT_BASE + (u32)(p - otPk) * 16 : 0; }
static bool otSame(const OtList &ot) {
    for (u32 i = 0; i < ot.slotNum + 3; i++)
        if (rd32(OT_HEAD + 4 * i) != otIndex(ot.head[i]) || (ot.head[i] && rd32(OT_TAIL + 4 * i) != otIndex(ot.tail[i]))) return false;
    return !memcmp(emu_ram + OT_BASE, otPk, (size_t)(ot.cur - otPk) * 16) && rd32(OT + 0x14) == ot.zMin && rd32(OT + 0x18) == ot.zMax && rd32(OT + 0x24) == otIndex(ot.cur);
}
static void spackTests() {
    static const char *names[] = {"spkSetOT", "spkSetOTPacketS", "ot_check", "ot_link", "ot_qsort_asm", "ot_qsort_asm2"};
    bool ok[6] = {true, true, true, true, true, true}, all;
    int big[3] = {0, 0, 0}, it, i, which;
    for (it = 0; it < 400; it++) {
        int n = it % 20 == 0 ? rndInt(1500, 4000) : rndInt(0, 400), zRange = rndInt(1, 20000);
        OtList ot;
        memset(otHead, 0, sizeof otHead);
        memset(otTail, 0, sizeof otTail);
        for (i = 0; i < 256; i++) for (int j = 0; j < 4; j++) ((u32 *)&otEnv[i])[j] = (u32)rnd();
        memset(emu_ram + OT_HEAD, 0, 0x6000);
        memcpy(emu_ram + OT_ENV, otEnv, sizeof otEnv);
        memset(&ot, 0, sizeof ot);
        ot.head = otHead; ot.tail = otTail; ot.count = otCount;
        ot.slotNum = (u32)rndInt(1, n > 1000 ? 6 : 32); ot.shift = (u32)rndInt(4, 12); ot.zBase = (u32)rndInt(0, 1000);
        ot.zMin = 0xFFFFFFFF; ot.zMax = 0;
        ot.base = ot.cur = otPk; ot.env = otEnv; ot.out = otOut;
        const u32 init[14] = {OT_HEAD, OT_TAIL, ot.slotNum, ot.shift, ot.zBase, ot.zMin, ot.zMax, 0, OT_BASE, OT_BASE, OT_ENV, OT_OUT, 0, OT_COUNT};
        memcpy(emu_ram + OT, init, sizeof init);
        for (i = 0; i < n; i++) {
            u32 z = rnd() % 20 == 0 ? 0x80000000u | (rnd() & 0xFFFF) : rnd() % 20 == 0 ? 0xFFFF0000u | (rnd() & 0xFFFF) : (u32)rndInt(0, zRange), addr = OT_DATA + (u32)rndInt(0, 4095) * 16;
            u16 size = (u16)rnd();
            u8 env = (u8)rndInt(0, 3);
            if (i & 1) {
                memcpy(emu_ram + addr + 2, &size, 2);
                spkSetOTPacketS(&ot, addr | 0x20000000, size, z, env);
                emuStart();
                ee.r[13].d[0] = addr | 0x20000000; ee.r[14].d[0] = z; ee.r[15].d[0] = env;
                if (emu_run(0x001768B0, 100000)) ok[1] = false;
                if (n < 500 && !otSame(ot)) ok[1] = false;
            } else {
                OtPacket p = {size, (u16)rnd(), addr, z, (u16)rnd(), env, 0x50};
                *ot.cur = p;
                memcpy(emu_ram + OT_BASE + 16 * i, &p, 16);
                spkSetOT(&ot);
                if (!emuCall(0x00176920) || (n < 500 && !otSame(ot))) ok[0] = false;
            }
        }
        if (!otSame(ot)) ok[0] = false;
        ot_check(&ot);
        if (!emuCall(0x001771D0) || memcmp(emu_ram + OT_COUNT, otCount, (ot.slotNum + 3) * 2)) ok[2] = false;
        for (i = 0; i < (int)ot.slotNum + 3; i++) big[otCount[i] < 0x200 ? 0 : otCount[i] < 0x400 ? 1 : 2]++;
        OtPacket *r = ot_link(&ot);
        if (!emuCall(0x00176B80) || ee.r[2].w[0] != (r ? OT_OUT : 0) || rd32(OT + 0x30) != OT_OUT + (u32)(ot.outEnd - otOut) * 16 || rd32(OT + 0x2C) != OT_OUT + (u32)(ot.out - otOut) * 16 || memcmp(emu_ram + OT_OUT, otOut, (size_t)(ot.outEnd - otOut) * 16)) ok[3] = false;
    }
    /* sorting on its own: 16-byte packets, and pairs of pointer and z; both with many equal z */
    for (which = 0; which < 2; which++) {
        for (it = 0; it < 3000; it++) {
            int n = rndInt(1, it % 10 ? 40 : 500), range = rndInt(1, 1000), step = which ? 2 : 4, key = which ? 1 : 2;
            std::vector<OtPacket> pk((size_t)n);
            std::vector<OtSort> s((size_t)n);
            u32 *e = (u32 *)emu_spr;
            for (i = 0; i < n; i++) {
                s[(size_t)i].p = &pk[(size_t)i];
                s[(size_t)i].z = rndInt(-range, range);
                e[i * step] = (u32)i;
                e[i * step + key] = (u32)s[(size_t)i].z;
            }
            ot_qsort(s.data(), n);
            emuStart();
            ee.r[20].d[0] = 0x70000000; ee.r[21].d[0] = (u64)n; ee.r[22].d[0] = 0x70003F00;
            all = !emu_run(which ? 0x00176FE0 : 0x00176DF0, 20000000);
            for (i = 0; i < n; i++) if (e[i * step] != (u32)(s[(size_t)i].p - pk.data())) all = false;
            if (!all) ok[4 + which] = false;
        }
    }
    for (i = 0; i < 6; i++) {
        if (ok[i]) nPass++;
        else { nFail++; printf("FAIL %s\n", names[i]); }
    }
    if (big[1] < 3 || big[2] < 3) { nFail++; printf("FAIL drawing list: too few full slots in the test (%d %d)\n", big[1], big[2]); }
}
