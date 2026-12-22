/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
#define F(e, t, o) (*(t *)((s8 *)(e) + (o)))
typedef struct { s8 p0[0x24]; u16 unk24; s8 p1[0x12]; u16 unk38; s8 p2[0xA]; s32 unk44[6]; s32 unk5C[6]; s32 unk74; } W;
extern W D_0064FD90;
s32 func_001858D0(u32, s32, s32);
s32 func_0018EF10(u32);
void func_00131250(u32 p) {
    W *w = &D_0064FD90;
    s32 r, i;
    if (w->unk38 != 0) {
        for (i = -1; i < w->unk38 - 1; i++) {
            s32 k = w->unk24 + (w->unk38 + i);
            u32 q = p & 0x0FFFFFFF;
            r = func_001858D0(q, w->unk5C[k], w->unk44[k]);
        }
    } else {
        r = func_0018EF10(p & 0x0FFFFFFF);
    }
    w->unk74 = r;
}
