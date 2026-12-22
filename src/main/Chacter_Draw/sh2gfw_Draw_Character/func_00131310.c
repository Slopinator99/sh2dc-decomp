/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
#define F(e, t, o) (*(t *)((s8 *)(e) + (o)))
typedef struct { s8 p0[0x24]; u16 unk24; s8 p1[0x12]; u16 unk38; s8 p2[0xA]; s32 unk44[6]; s32 unk5C[6]; s32 unk74; } W;
extern W D_0064FD90;
extern u32 D_004C0FC0[];
s32 func_001858D0(u32 *, s32, s32);
s32 func_00131310(void) {
    W *w = &D_0064FD90;
    u32 *p = (u32 *)(((u32)D_004C0FC0 & 0x0FFFFFFF) | 0x20000000);
    s32 r, i;
    p[0] = 0x10000002;
    p[1] = 0;
    p[2] = 0x11000000;
    p[3] = 0x50000002;
    p[7] = 0;
    p[6] = 0xE;
    p[5] = 0x10000000;
    p[4] = 0x8001;
    *(u64 *)&p[10] = 0x3F;
    *(u64 *)&p[8] = 0;
    p[12] = 0x70000000;
    p[13] = 0;
    *(u64 *)&p[14] = 0;
    if (w->unk38 != 0) {
        for (i = -1; i < w->unk38 - 1; i++) {
            s32 k = w->unk24 + (w->unk38 + i);
            void *q = D_004C0FC0;
            r = func_001858D0(q, w->unk5C[k], w->unk44[k]);
        }
        w->unk74 = r;
    }
    return w->unk74;
}
