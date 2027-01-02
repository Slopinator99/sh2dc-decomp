/* CFLAGS: -O2,p */
/* targetCheckWall: a name of ours, the original name is not known */
#include "types.h"
#include "sub_character.h"

typedef struct { f32 x, y, z; } V3;
typedef struct { s8 *chr; s32 pad[2]; } Ent;
extern Ent D_00406790[];
void clCheckHitEyes(_CL_VHIT_RESULT *, s8 *, V3 *, V3 *, s32);
/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x10];
    /* 0x10 */ s16 x10;
    s8 p12[0xE];
    /* 0x20 */ f32 x20;
    s8 p24[0x4];
    /* 0x28 */ f32 x28;
    s8 p2C[0x14];
    /* 0x40 */ f32 x40;
    s8 p44[0x4];
    /* 0x48 */ f32 x48;
    s8 p4C[0x5C];
    /* 0xA8 */ f32 xA8;
} Unk125A90;
void targetCheckWall(_CL_VHIT_RESULT *arg0, SubCharacter *sc, s32 idx, s32 arg3) {
    V3 a __attribute__((aligned(16)));
    V3 b __attribute__((aligned(16)));
    Unk125A90 *e;

    a.x = sc->pos.x;
    a.y = sc->eye_y;
    a.z = sc->pos.z;
    e = (Unk125A90 *)D_00406790[idx].chr;
    if ((e->x10 >> 8) == 7) {
        b.x = e->x40;
        b.y = e->xA8;
        b.z = e->x48;
    } else {
        b.x = e->x20;
        b.y = e->xA8;
        b.z = e->x28;
    }
    clCheckHitEyes(arg0, (s8 *)sc, &a, &b, arg3);
}
