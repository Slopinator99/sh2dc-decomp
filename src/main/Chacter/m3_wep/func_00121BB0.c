/* CFLAGS: -O2,p */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"
#include "vector_types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 v[16]; } M; typedef struct { s8 p0[0x10]; M m; f32 pos[4]; } Sk;
typedef struct { s8 p0[0x10]; s16 id; s8 p12[0xE]; f32 pos[4]; s8 p30[0x30]; M m; Sk *sk; } SC;
extern SC *D_003FF780; void GetPlayerPartsLocalMatrix(M *, s32); Sk *shCharacterGetSubCharacter(u16, s32);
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
void shUpdateWeaponMatrixAfterAnime(SC *sc, s16 kind) {
    M mat;
    Sk *o;

    if (sc == 0) {
        return;
    }
    GetPlayerPartsLocalMatrix(&mat, V2001N(D_003FF780->id == 0x10E ? 0x20 : 0x23, 0x23));
    sc->sk->m = mat;
    *(FloatVec4 *)sc->sk->pos = *(FloatVec4 *)&mat.v[12];
    if ((o = shCharacterGetSubCharacter(kind, -1)) == 0) {
        return;
    }
    sc->m = *(M *)((s8 *)o + 0x60);
    V2001(cpv((f32 *)&sc->m.v[12], sc->pos), cp(sc));
}
