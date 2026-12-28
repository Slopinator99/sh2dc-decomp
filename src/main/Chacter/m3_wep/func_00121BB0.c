/* CFLAGS: -O2,p */
#include "saigo_as_2001.h"
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 f[4]; } V4; typedef struct { s32 v[16]; } M; typedef struct { s8 p0[0x10]; M m; f32 pos[4]; } Sk;
typedef struct { s8 p0[0x10]; s16 id; s8 p12[0xE]; f32 pos[4]; s8 p30[0x30]; M m; Sk *sk; } SC;
extern SC *D_003FF780; void func_001124F0(M *, s32); Sk *func_0011ED60(u16, s32);
#ifdef VERSION_2001
static inline void cp(register SC *sc) {
    asm {
        lq t7, 0x90(sc)
        sq t7, 0x20(sc)
    }
}
#endif
static inline void cpv(register f32 *s, register f32 *d) {
    asm {
        .set noreorder
        lq t7, 0(s)
        sq t7, 0(d)
        .set reorder
    }
}
void func_00121BB0(SC *sc, s16 kind) {
    M mat;
    Sk *o;

    if (sc == 0) {
        return;
    }
    func_001124F0(&mat, V2001N(D_003FF780->id == 0x10E ? 0x20 : 0x23, 0x23));
    sc->sk->m = mat;
    *(V4 *)sc->sk->pos = *(V4 *)&mat.v[12];
    if ((o = func_0011ED60(kind, -1)) == 0) {
        return;
    }
    sc->m = *(M *)((s8 *)o + 0x60);
    V2001(cpv((f32 *)&sc->m.v[12], sc->pos), cp(sc));
}
