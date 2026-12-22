/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 p0; s32 u4; s32 p8; u32 uC; s32 a[3]; s32 b[3]; u16 u28; s8 p2A[4]; u8 u2E; } H;
typedef struct { s32 p0; H *h; s8 p8[0x518]; s32 u520; s32 a[3]; s32 u530; s32 b[3]; s8 p540[0x444]; s16 n; s16 p986[3]; f32 (*u98C)[4]; s32 p990; s32 r[3]; s8 p9A0[0x100]; f32 mAA0[4][4]; f32 mAE0[4][4]; s8 pB20[0x30]; s32 uB50, uB54, uB58; f32 uB5C; } B;
typedef struct { s8 p[0x40]; s32 a, b; } AM;
extern s32 D_00E878E0, D_00E878E8; extern char D_003C2B70[], D_003C2B80[];
void func_001D1B60(s32, char *, ...); s32 func_00184DB0(void *, s32, s32, B *, u16); void func_002BDE48(f32 (*)[4], f32 (*)[4]); void func_002BDCD0(f32 (*)[4], f32 (*)[4]);
s32 func_00186FF0(H *h, B *b, AM *am, void *ats) {
    f32 *q;
    s32 i;
    D_00E878E0 = 0;
    D_00E878E8 = 0;
    b->h = h;
    b->n = b->h->u28;
    if (b->h->u2E) {
        func_001D1B60(1, D_003C2B70);
    }
    if (b->h->u4) {
        b->u520 = am->a;
        b->u530 = am->b;
    } else {
        b->u520 = 0;
        b->u530 = 0;
    }
    for (i = 0; i < (u32)b->n; i++) {
        b->a[i] = (s32)h + b->h->a[i];
        b->b[i] = (s32)h + b->h->b[i];
        b->r[i] = func_00184DB0(ats, b->a[i], b->b[i], b, (i + 1) | 0x7000);
    }
    b->u98C = (f32 (*)[4])((s8 *)h + (b->h->uC >> 4) * 16);
    q = b->u98C[0];
    func_001D1B60(1, D_003C2B80, q[12], q[14]);
    func_002BDE48(b->mAA0, (f32 (*)[4])(s8 *)b->u98C);
    func_002BDCD0(b->mAE0, b->mAA0);
    b->uB50 = 0x3F;
    b->uB54 = 0xFFC0;
    b->uB58 = 0x8000;
    b->uB5C = 4.0f;
    return b->h->u4;
}
