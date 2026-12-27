/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct S { s32 p0; s32 u4; s32 p8[2]; s16 kind; s8 p12[0x1CA]; struct S *next; } S; typedef struct { s32 kind; s8 p4[0x18]; s32 u1C; s8 p20[0x74]; } T;
extern S *D_00406594; extern T D_0064FE30[]; s32 func_00130530(S *); void func_00130C10(s32, s32, S *); void func_001325C0(s32, T *, S *);
static inline s32 r1(s32 k) { if (k >= 0x104 && k <= 0x1FF) return 1; return 0; }
static inline s32 r2(s32 k) { if (k >= 0x200 && k <= 0x2FF) return 1; return 0; }
static inline s32 r3(s32 k) { if (k >= 0x400 && k <= 0x5FF) return 1; V2001(if ((u32)(k - 0x809) <= 1 || (u32)(k - 0x829) <= 1) return 1;, ) return 0; }
static inline s32 r5(s32 k) { if (k >= 0x800 && k <= 0x808) return 1; if (k >= 0x820 && k <= 0x828) return 1; return 0; }
V2001(, s32 func_001324B0(); void func_001A9F80();)
void func_00130FE0(void) {
    s32 i;
    S *s;
    s32 ix;
    V2001(, s32 iy;)
    s32 k;

    for (s = D_00406594; s; s = s->next) {
        if (s->u4 & 0x10) {
            for (i = 0; i < 0x34; i++) {
                if (s->kind == D_0064FE30[i].kind && func_00130530(s)) {
                    k = s->kind;
                    if (r1(k) || r2(k) || r3(k)) {
                        if (D_0064FE30[i].u1C) {
#ifdef VERSION_2001
                            f32 a[4], b[4], c[4];
                            s32 n = func_001324B0(1, a, b, c, s);
                            if (n >= 0) {
                                func_001A9F80(s, D_0064FE30[i].u1C, (u16)s->kind, *(u16 *)s->p12, (s16)n, a, b, c);
                            }
#else
                            func_00130C10(i, 1, s);
#endif
                        }
                    } else {
                        if (k >= 0x100 && k <= 0x103) {
                            ix = 1;
                        }
#ifdef VERSION_2001
                        if (ix) goto on;
                        if (k >= 0x800 && k <= V2001S(0, 0x82B, 0x829)) {
                            iy = 1;
                        }
                        if (iy) {
                        on:
#else
                        if (ix || r5(k)) {
#endif
                            func_001325C0(1, &D_0064FE30[i], s);
                        }
                    }
                }
            }
        }
    }
}
