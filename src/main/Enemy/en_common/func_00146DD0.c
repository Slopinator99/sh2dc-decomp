/* CFLAGS: -O2,p */
/* enCheckNearPlayer (src/Enemy/en_common.c, beta debug symbols, fill) */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "enemy_work.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
s32 enCheckAimedByHuman(void *);
f32 * enemyGetTargetPos(void *);
float enGetPlayerAngle(void *);
f32 shSinCosV_Scale(void *, f32, f32);
int shGetDF(void);
f32 shGetDT(void);
typedef int u128 __attribute__((mode(TI)));
s32 enCheckNearPlayer(EnLOCAL_DATA *arg0, s32 *arg1, f32 *arg2, f32 fparg0) {
    VuVec sp50;
    f32 temp_f0;
    f32 temp_f20;
    f32 var_f20;

    if ((enCheckAimedByHuman(arg0) == 0) || (var_f20 = vuDistXZ((s8 *)&arg0->scp->pos.x, (s8 *)(enemyGetTargetPos(arg0)))) > fparg0) {
        *arg1 = 0;
        return 0;
    }
    if (*arg1 <= 0) {
        *arg1 += shGetDF();
        if (*arg1 > 0) {
            *arg2 = var_f20;
        }
        return 0;
    }
    *arg1 += shGetDF();
    if (*arg1 > 0x3c) {
        *arg1 = -0xA;
        return 0;
    }
    temp_f0 = *arg2;
    if (var_f20 < temp_f0) {
        *arg2 = var_f20;
    } else {
        var_f20 = temp_f0;
    }
    shSinCosV_Scale(sp50, enGetPlayerAngle(arg0), var_f20);
    vuAdd(sp50, (s8 *)(enemyGetTargetPos(arg0)), sp50);
    temp_f20 = vuDistXZ((s8 *)&arg0->scp->pos.x, sp50);
    if (!(temp_f20 <= (500.0f * shGetDT()))) {
        vuSub(sp50, sp50, (s8 *)&arg0->scp->pos.x);
        vuNormalize(sp50, sp50);
        vuScale(sp50, sp50, 500.0f * shGetDT());
        vuAddXYZ(sp50, (s8 *)&arg0->scp->pos.x, sp50);
    }
    arg0->scp->pos.x = sp50[0];
    arg0->scp->pos.z = sp50[2];
    (*(u128 *)&arg0->vec) = 0;
    return 1;
}
