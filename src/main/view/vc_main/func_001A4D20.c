/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
f32 shAtan2(f32, f32);
s32 vbCalcViewScreenMatrix();
extern f32 D_010F6C10;
extern f32 D_010F6C14;
extern f32 D_010F6C18;
extern f32 D_010F6D90;
extern f32 D_010F6D94;
extern f32 D_010F6D98;
extern s32 D_010F6D9C;

void vcChangeProjectionValue(s8 *arg0) {
    f32 var_f1;

    if (D_010F6D9C != 0) {
        if (D_010F6D9C == 2) {
            var_f1 = D_010F6D90;
            D_010F6D9C = 0;
        } else {
            var_f1 = D_010F6C10 + D_010F6D98;
            if (!(D_010F6D90 <= D_010F6D94)) {
                if (!(var_f1 <= D_010F6D90)) {
                    var_f1 = D_010F6D90;
                    D_010F6D9C = 0;
                }
            } else if (var_f1 < D_010F6D90) {
                var_f1 = D_010F6D90;
                D_010F6D9C = 0;
            }
        }
        D_010F6C10 = var_f1;
        vbCalcViewScreenMatrix();
        M2C_FIELD(arg0, f32 *, 0x48) = shAtan2(D_010F6C10, D_010F6C14) / 2.0f;
        M2C_FIELD(arg0, f32 *, 0x44) = shAtan2(D_010F6C10, D_010F6C18) / 2.0f;
    }
}
