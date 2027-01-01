/* MariaUpdateStatusExecPhase1 (src/Chacter/m3_maria_sub.c, beta debug symbols, fill) */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 mar_main_st_set();
extern u8 D_003FF7F1;
extern void *pmaria_sub_status_flag;
extern s16 D_011C1A34;
extern u8 D_011C1A36;
extern f32 D_011C1C58;
extern f32 D_011C1C64;
extern s32 D_011C1C84;
extern u8 D_011C1C8F;
extern u8 D_011C1C91;
extern u8 D_011C1C93;
extern u8 D_011C1C94;
extern u8 D_011C1C95;

void MariaUpdateStatusExecPhase1(void) {
    if ((D_011C1C8F == 0) && (D_011C1C94 == 0)) {
        if (D_011C1C95 >= 3) {
            if ((!(D_011C1C58 <= 1000.0f) || (D_011C1C93 == 0)) && (D_011C1A36 == 0)) {
                mar_main_st_set(1, &pmaria_sub_status_flag);
                return;
            }
            if (D_011C1A34 != 0) {
                mar_main_st_set(7, &pmaria_sub_status_flag);
                return;
            }
            if ((D_011C1C84 >= 0x190) || (M2C_FIELD(pmaria_sub_status_flag, f32 *, 0x16C) < 50.0f)) {
                mar_main_st_set(4, &pmaria_sub_status_flag);
                return;
            }
            if ((D_011C1A36 == 0) && (D_011C1C91 != 0) && !(D_011C1C64 < 6.0f)) {
                mar_main_st_set(2, &pmaria_sub_status_flag);
                return;
            }
            goto block_16;
        }
block_16:
        if ((D_011C1A36 == 0) && (!(D_011C1C64 < 6.0f) || (D_003FF7F1 == 1))) {
            mar_main_st_set(5, &pmaria_sub_status_flag);
            return;
        }
        mar_main_st_set(0, &pmaria_sub_status_flag);
    }
}
