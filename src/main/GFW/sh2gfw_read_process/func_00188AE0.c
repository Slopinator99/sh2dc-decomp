/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 u0; s32 u4; u32 u8_; s8 pC[0x21]; u8 u2D; } H; typedef struct { s8 p[8]; u8 u8_; } H2;
typedef struct { s32 p0; H *h; H2 *h2; s8 pC[0x97A]; s16 u986; } B; typedef struct { s32 w[4]; } Q;
extern s32 D_00E82B30; extern s8 D_00E56400[]; extern char D_003C2C80[], D_003C2CA0[], D_003C2CC0[], D_003C2CE0[];
void func_001869E0(void); s32 func_00186FF0(Q *, B *, void *, s8 *); void func_001D1B60(s32, char *, ...); s32 func_001871D0(Q *, B *, void *); s32 func_00187460(Q *, B *); void func_00187520(Q *, B *); void func_00187750(B *, void *, Q *, Q *, s32 *, s32 *); void func_00187BC0(B *, void *, Q *, Q *); s32 func_001880A0(B *, Q *); void func_0018AA40(s32);
s32 func_00188AE0(Q *d, B *b, void *am, Q *bp, Q *gp, Q *tp, s32 st, s32 map) {
    s32 ib;
    s32 ig;
    s32 pg;
    s32 pb;
    s32 il;
    ib = 0;
    ig = 0;
    func_001869E0();
    pg = func_00186FF0(d, b, am, D_00E56400);
    if (pg) {
        func_001D1B60(1, D_003C2C80);
        pg >>= 4;
        pb = func_001871D0(&d[pg], b, am);
    } else if (b->h->u2D) {
        func_001D1B60(1, D_003C2CA0);
        if (D_00E82B30) {
            pb = func_00187460(&d[pg], b);
        } else {
            pb = b->h->u8_ >> 4;
        }
    } else {
        func_001D1B60(1, D_003C2CC0);
        pb = b->h->u8_ >> 4;
    }
    func_00187520(&d[pb + pg], b);
    if (pg && b->h2->u8_) {
        func_00187750(b, am, bp, gp, &ib, &ig);
    }
    func_00187BC0(b, am, &bp[ib], &gp[ig]);
    il = func_001880A0(b, tp);
    func_001D1B60(1, D_003C2CE0, pb * 16, il * 16);
    b->u986 = st;
    b->h->u0 = map;
    func_0018AA40(map);
    return 1;
}
