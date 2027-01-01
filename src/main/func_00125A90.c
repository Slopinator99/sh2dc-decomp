/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
typedef struct { f32 x, y, z; } V3;
typedef struct { s8 *chr; s32 pad[2]; } Ent;
extern Ent D_00406790[];
void clCheckHitEyes(void *, s8 *, V3 *, V3 *, s32);
void func_00125A90(void *arg0, s8 *sc, s32 idx, s32 arg3) {
    V3 a __attribute__((aligned(16)));
    V3 b __attribute__((aligned(16)));
    s8 *e;

    a.x = M2C_FIELD(sc, f32 *, 0x20);
    a.y = M2C_FIELD(sc, f32 *, 0xA4);
    a.z = M2C_FIELD(sc, f32 *, 0x28);
    e = D_00406790[idx].chr;
    if ((M2C_FIELD(e, s16 *, 0x10) >> 8) == 7) {
        b.x = M2C_FIELD(e, f32 *, 0x40);
        b.y = M2C_FIELD(e, f32 *, 0xA8);
        b.z = M2C_FIELD(e, f32 *, 0x48);
    } else {
        b.x = M2C_FIELD(e, f32 *, 0x20);
        b.y = M2C_FIELD(e, f32 *, 0xA8);
        b.z = M2C_FIELD(e, f32 *, 0x28);
    }
    clCheckHitEyes(arg0, sc, &a, &b, arg3);
}
