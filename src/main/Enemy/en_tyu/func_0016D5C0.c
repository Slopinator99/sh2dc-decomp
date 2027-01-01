/* CFLAGS: -O1,p --orig-mfc1 */
#include "types.h"
#include "enemy_work.h"

#pragma fast_fptosi on
extern s32 D_0058B2DC;
s16 func_00206950(void);
s16 func_00146B90(s32);
f32 func_001757A0(void);
void func_0014AB90(s32, f32, s8 *);
void func_0014ABC0(s32, f32, s8 *);
void func_0016D5C0(EnLOCAL_DATA *dp) {
    s8 k;
    s16 d = func_00206950();

    if ((dp->u.tyu.count -= d) > 0) {
        return;
    }
    dp->u.tyu.count = func_00146B90(20);
    if (dp->flag & 0x1000) {
        do {
            k = 2.0f * func_001757A0();
        } while (k == dp->u.tyu.moves);
        func_0014AB90(k + 0x2FA8, 0.1f, (s8 *)dp->scp + 0x20);
        func_0014ABC0(k + 0x2FA8, 0.2f, (s8 *)dp->scp + 0x20);
    } else {
        do {
            k = 8.0f * func_001757A0();
        } while (k == dp->u.tyu.moves);
        if (!(D_0058B2DC & 2)) {
            func_0014AB90(k + 0x2FA8, 0.1f, (s8 *)dp->scp + 0x20);
        }
    }
    dp->u.tyu.moves = k;
}
