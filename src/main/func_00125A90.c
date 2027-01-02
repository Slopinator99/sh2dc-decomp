/* CFLAGS: -O2,p */
/* targetCheckWall: a name of ours, the original name is not known */
#include "types.h"
#include "sub_character.h"

typedef struct { f32 x, y, z; } V3;
typedef struct { s8 *chr; s32 pad[2]; } Ent;
extern Ent D_00406790[];
void clCheckHitEyes(_CL_VHIT_RESULT *, s8 *, V3 *, V3 *, s32);
/* What the code shows of this data; names of the fields are ours. */
void targetCheckWall(_CL_VHIT_RESULT *arg0, SubCharacter *sc, s32 idx, s32 arg3) {
    V3 a __attribute__((aligned(16)));
    V3 b __attribute__((aligned(16)));
    SubCharacter *e;

    a.x = sc->pos.x;
    a.y = sc->eye_y;
    a.z = sc->pos.z;
    e = (SubCharacter *)D_00406790[idx].chr;
    if ((e->kind >> 8) == 7) {
        b.x = e->pos_spd.x;
        b.y = e->center_y;
        b.z = e->pos_spd.z;
    } else {
        b.x = e->pos.x;
        b.y = e->center_y;
        b.z = e->pos.z;
    }
    clCheckHitEyes(arg0, (s8 *)sc, &a, &b, arg3);
}
