/* CFLAGS: -O2,p */
#include "version.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 kind; s8 p4[0x18]; s32 u1C; s8 p20[0x74]; } T;
extern SubCharacter *D_00406594; extern T D_0064FE30[]; s32 func_00130530(SubCharacter *); void func_00130C10(s32, s32, SubCharacter *); void func_001325C0(s32, T *, SubCharacter *);
static inline s32 r1(s32 k) { if (k >= 0x104 && k <= 0x1FF) return 1; return 0; }
static inline s32 r2(s32 k) { if (k >= 0x200 && k <= 0x2FF) return 1; return 0; }
static inline s32 r3(s32 k) { if (k >= 0x400 && k <= 0x5FF) return 1; V2001(if ((u32)(k - 0x809) <= 1 || (u32)(k - 0x829) <= 1) return 1;, ) return 0; }
static inline s32 r5(s32 k) { if (k >= 0x800 && k <= 0x808) return 1; if (k >= 0x820 && k <= 0x828) return 1; return 0; }
void func_00130AE0(SubCharacter *, T *, s32); void func_00130990(void); void func_001300F0(void); void func_0013D380(s32, s32);
V2001(, s32 func_001324B0(); void func_001A9F80(); s32 func_001BDA30();)
void func_00130D10(s32 a, s32 b) {
    s32 i;
    SubCharacter *s;
    V2001(, s32 n;)
    s32 ix;
    V2001(, s32 iy;)
    s32 k;

    func_00130990();
    for (s = D_00406594; s; s = s->next) {
        if (s->status & 0x10) {
            for (i = 0; i < 0x34; i++) {
                if (s->kind == D_0064FE30[i].kind && func_00130530(s)) {
                    func_00130AE0(s, &D_0064FE30[i], a);
                    if (b && (r1(s->kind) || r2(s->kind) || r3(s->kind))) {
                        if (D_0064FE30[i].u1C) {
#ifdef VERSION_2001
                            f32 u[4], v[4], w[4];
                            n = func_001324B0(0, u, v, w, s);
                            if (n >= 0 || func_001BDA30() == 0x12) {
                                func_001A9F80(s, D_0064FE30[i].u1C, (u16)s->kind, *(u16 *)(s8 *)&s->id, (s16)n, u, v, w);
                            }
#else
                            func_00130C10(i, 0, s);
#endif
                        }
                    } else if (b) {
                        k = s->kind;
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
                            func_001325C0(0, &D_0064FE30[i], s);
                        }
                    }
                }
            }
        }
    }
    func_001300F0();
    func_0013D380(*(s32 *)0x10000000, 3);
}
