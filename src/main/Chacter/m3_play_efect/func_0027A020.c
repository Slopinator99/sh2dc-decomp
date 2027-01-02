#include "types.h"
#include "sub_character.h"

typedef float sceVu0FMATRIX[4][4] __attribute__((aligned(16)));
typedef float sceVu0FVECTOR[4] __attribute__((aligned(16)));
s32 GetPlayerPartsWorldMatrix();
s32 effectSetStep();
extern SubCharacter *D_003FF780;

void shJamesEffectFoot(s32 arg0) {
    sceVu0FMATRIX m0;
    sceVu0FMATRIX m1;
    s32 var_a1;
    s32 var_s0;

    if (arg0 != 0) {
        var_a1 = 0x1E;
        var_s0 = 0x1A;
    } else {
        var_a1 = 0x1D;
        var_s0 = 0x19;
    }
    GetPlayerPartsWorldMatrix(m0, var_a1);
    GetPlayerPartsWorldMatrix(m1, var_s0);
    effectSetStep(m0[3], m1[3], arg0, D_003FF780->id);
}
