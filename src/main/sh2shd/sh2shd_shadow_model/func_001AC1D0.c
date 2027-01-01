/* make_chara_reftag_pool_and_kick_packet_for_self (src/sh2shd/sh2shd_shadow_model.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
s32 func_00192960();
s32 sh2shd_add_char_to_kick_packet();
s32 sh2shd_del_jms_upper_body();
s32 sh2shd_del_jms_head();
extern s16 D_01136620;
extern s16 D_011367F0;
extern s32 D_011367FC[];
extern s32 D_0113684C;
extern s32 D_01136854;

void make_chara_reftag_pool_and_kick_packet_for_self(void) {
    s16 temp_a0_3;
    s16 temp_v1;
    s32 var_s0;
    u16 temp_a0;
    s8 **temp_s1;
    s8 *temp_a0_2;
    s8 *temp_a2;

    if (D_011367F0 > 0) {
        var_s0 = 0;
        while (var_s0 < 0x10) {
            temp_s1 = (signed char **)(&D_011367FC[var_s0]);
            temp_a2 = *temp_s1;
            if ((temp_a2 != NULL) && (M2C_FIELD(temp_a2, s16 *, 0xA) == 1)) {
                temp_a0 = M2C_FIELD(temp_a2, u16 *, 4);
                if ((temp_a0 >= 0x100) && (temp_a0 < 0x104)) {
                    temp_v1 = M2C_FIELD(temp_a2, s16 *, 0xC);
                    switch (temp_v1) {
                    case 1:
                        break;
                    case 2:
                        sh2shd_del_jms_upper_body(temp_a0, M2C_FIELD(temp_a2, s16 *, 6), temp_a2);
                        break;
                    case 3:
                        sh2shd_del_jms_head(temp_a0, M2C_FIELD(temp_a2, s16 *, 6), temp_a2);
                        break;
                    }
                    temp_a0_2 = *temp_s1;
                    func_00192960(temp_a0_2, &D_0113684C, M2C_FIELD(temp_a0_2, s32 *, 0x80));
                    sh2shd_add_char_to_kick_packet(*temp_s1, &D_01136854);
                } else if ((temp_a0 >= 0x800) && (temp_a0 < V2001(0x80B, 0x809)) && (D_01136620 == 1) && ((temp_a0_3 = M2C_FIELD(temp_a2, s16 *, 0xC), (temp_a0_3 == 1)) || (temp_a0_3 == 3))) {
                    func_00192960(temp_a2, &D_0113684C, M2C_FIELD(temp_a2, s32 *, 0x80));
                    sh2shd_add_char_to_kick_packet(*temp_s1, &D_01136854);
                }
            }
            var_s0 += 1;
        }
    }
}
