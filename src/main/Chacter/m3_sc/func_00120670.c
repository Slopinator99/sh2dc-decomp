/* shCharacterStayObjectNthPartsSet (src/Chacter/m3_sc.c, beta debug symbols, exact) */
#include "types.h"
#include "sub_character.h"
#include "sh2_types.h"

s32 shCharacterStayModelExecNthParts();

void shCharacterStayObjectNthPartsSet(SubCharacter *arg0, s32 arg1, s32 arg2, s8 *arg3) {
    s32 var_v1;
    shSkelton *var_s0;

    var_s0 = (shSkelton *)(s8 *)((SubCharacterDisp *)arg0)->anime.top;
    *(s32 *)&((SubCharacterDisp *)arg0)->anime.scale = 0x3F800000;
    var_v1 = 0;
    while (var_v1 < arg1) {
        var_s0 = var_s0->next;
        var_v1 += 1;
    }
    shCharacterStayModelExecNthParts(var_s0, arg2, arg3);
    var_s0->xx = ((f32 *)arg3)[0];
    var_s0->yy = ((f32 *)arg3)[1];
    var_s0->zz = ((f32 *)arg3)[2];
}
