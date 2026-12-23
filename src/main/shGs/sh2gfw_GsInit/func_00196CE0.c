/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef struct { u64 b0 : 1; u64 r : 63; } BF;
typedef struct { u64 tag[2]; u64 frame, frameA, zbuf, zbufA, xy, xyA, sci, sciA; BF prm; u64 prmA; BF col; u64 colA; BF dth; u64 dthA; u64 test, testA; } E;
s32 func_00196CE0(E *e, s16 w, s16 h, s16 ztest, s16 zpsm) {
    u32 zb = 0x1C0;

    e->frameA = 0x4C;
    e->frame = ((u64)((w >> 6) & 0x3F) << 16) | ((u64)0xA << 24);
    e->zbufA = 0x4E;
    e->zbuf = (u64)zb | ((u64)(zpsm & 0xF) << 24) | ((u64)1 << 32);
    e->xyA = 0x18;
    e->xy = ((0x800 - (u64)(w >> 1)) << 4) | ((0x800 - (u64)(h >> 1)) * 16 << 32);
    e->sciA = 0x40;
    e->sci = ((u64)(w - 1) << 16) | ((u64)(h - 1) << 48);
    e->prmA = 0x1A;
    e->prm.b0 = 1;
    e->colA = 0x46;
    e->col.b0 = 1;
    e->dthA = 0x45;
    e->dth.b0 = 0;
    e->testA = 0x47;
    e->test = ((u64)(ztest & 3) << 17) | ((u64)1 << 16);
    asm {
        sync.l
    }
    return 8;
}
