/* mariaSetFootMark: a name of ours, the original name is not known */
#include "types.h"
#include "sub_character.h"

typedef float sceVu0FMATRIX[4][4] __attribute__((aligned(16)));
typedef float sceVu0FVECTOR[4] __attribute__((aligned(16)));
s32 GetMariaPartsWorldMatrix();
s32 effectSetStep();
extern SubCharacter *pmaria_sub_status_flag;

void mariaSetFootMark(s32 arg0) {
    sceVu0FMATRIX m0;
    sceVu0FMATRIX m1;
    s32 var_a1;
    s32 var_s0;

    if (arg0 != 0) {
        var_a1 = 0x1A;
        var_s0 = 0x16;
    } else {
        var_a1 = 0x18;
        var_s0 = 0x14;
    }
    GetMariaPartsWorldMatrix(m0, var_a1);
    GetMariaPartsWorldMatrix(m1, var_s0);
    effectSetStep(m0[3], m1[3], arg0, pmaria_sub_status_flag->id);
}
