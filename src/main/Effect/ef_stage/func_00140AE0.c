/* CFLAGS: -O2,p */
#include "types.h"
#include "saigo_as_2001.h"
#include "version.h"
#include "vector_types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s16 type; s8 pad2[6]; f32 s0; f32 s1; u16 n; s8 pad12[0xE]; u128 q20; u128 q30; Vec4Xyzw pos; s8 pad50[4]; s8 *parts; s8 x58[1]; } Ef;
s32 InitEffectAnimData(s32, s32, s8 *, f32);
void GetGunFireObjectSize(s32, f32 *, f32 *, f32 *);
void GetGunFireColor(s32, s32 *);
u16 InitEffectVertexGunFire(Vec4Xyzw *, f32, f32, f32, s32 *, s8 **);
f32 GetSpriteRotAngle(s32, s32, s32, f32);
void GunFireLocalRotV(s8 *, s32, f32);
void SetGunFireSTValue(Ef *);
static inline void qc(void *d, void *s) {
    asm {
        lq t7, 0(s)
        sq t7, 0(d)
    }
}
#ifndef VERSION_2001
#pragma peephole off
#endif
s32 InitEffectObjectGunFire(Ef *ef, s16 type, Vec4Xyzw *pos, s32 c, s32 d, s32 e) {
    f32 x, y, z;
    s32 w;
    s32 i;

    asm {
        .word 0xA4850000 /* sh a1, 0x0(a0): ef->type = type */
    }
    qc(&ef->pos, pos);
    if (!InitEffectAnimData(1, 0, ef->x58, 0.025f)) {
        return 0;
    }
    GetGunFireObjectSize(d, &x, &y, &z);
    ef->s0 = x;
    ef->s1 = y;
    GetGunFireColor(e, &w);
    ef->n = InitEffectVertexGunFire(&ef->pos, x, y, z, &w, &ef->parts);
    if (!ef->n) {
        return 0;
    }
    for (i = 0; i < 12; i++) {
        GunFireLocalRotV(ef->parts + i * 0x180, c, GetSpriteRotAngle(12, i, 30, 6.2831855f));
    }
    ef->q20 = 0;
    ef->q30 = 0;
    SetGunFireSTValue(ef);
    return 1;
}
