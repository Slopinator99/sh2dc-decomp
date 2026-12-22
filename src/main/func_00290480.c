/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 p[5]; s32 off; } H;
typedef struct { s32 p0; u16 unk4; s8 p6[0x2A]; s32 unk30; H *unk34; s8 p38[8]; } M;
extern s8 D_003AA600[]; extern M D_01F1D160; extern s32 D_00E56400[];
void func_00298670(void *, s32, s32); s32 func_00184DB0(void *, void *, void *, void *, s32);
void func_00290480(void) {
    H *h = (H *)D_003AA600;
    void *d = (s8 *)h + h->off;
    func_00298670(&D_01F1D160, 0, 0x40);
    D_01F1D160.unk34 = h;
    {
        M *q = (M *)((s32)&D_01F1D160);
        D_01F1D160.unk30 = func_00184DB0(D_00E56400, h, d, q, 0xE000);
    }
    D_01F1D160.unk4 = 0xEF04;
}
