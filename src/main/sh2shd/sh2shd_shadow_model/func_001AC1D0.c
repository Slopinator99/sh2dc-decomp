/* make_chara_reftag_pool_and_kick_packet_for_self (src/sh2shd/sh2shd_shadow_model.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"

#define NULL ((void *)0)
s32 shadowMakeRefTags();
s32 sh2shd_add_char_to_kick_packet();
s32 sh2shd_del_jms_upper_body();
s32 sh2shd_del_jms_head();
extern s16 D_01136620;
extern s16 D_011367F0;
extern s32 D_011367FC[];
extern s32 D_0113684C;
extern s32 D_01136854;

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x4];
    /* 0x04 */ u16 kind;
    /* 0x06 */ s16 id;
    s8 p08[0x2];
    /* 0x0A */ s16 x0A;
    /* 0x0C */ s16 light_kind;
    s8 p0E[0x72];
    /* 0x80 */ s32 raw_data;
} ShadowCharSlot;
typedef struct {
    s8 p00[0x80];
    /* 0x80 */ s32 x80;
} ShadowCharBuf;
void make_chara_reftag_pool_and_kick_packet_for_self(void) {
    s16 temp_a0_3;
    s16 temp_v1;
    s32 var_s0;
    u16 temp_a0;
    s8 **temp_s1;
    ShadowCharBuf *temp_a0_2;
    ShadowCharSlot *temp_a2;

    if (D_011367F0 > 0) {
        var_s0 = 0;
        while (var_s0 < 0x10) {
            temp_s1 = (signed char **)(&D_011367FC[var_s0]);
            temp_a2 = (ShadowCharSlot *)*temp_s1;
            if ((temp_a2 != NULL) && (temp_a2->x0A == 1)) {
                temp_a0 = temp_a2->kind;
                if ((temp_a0 >= 0x100) && (temp_a0 < 0x104)) {
                    temp_v1 = temp_a2->light_kind;
                    switch (temp_v1) {
                    case 1:
                        break;
                    case 2:
                        sh2shd_del_jms_upper_body(temp_a0, temp_a2->id, temp_a2);
                        break;
                    case 3:
                        sh2shd_del_jms_head(temp_a0, temp_a2->id, temp_a2);
                        break;
                    }
                    temp_a0_2 = (ShadowCharBuf *)*temp_s1;
                    shadowMakeRefTags(temp_a0_2, &D_0113684C, temp_a0_2->x80);
                    sh2shd_add_char_to_kick_packet(*temp_s1, &D_01136854);
                } else if ((temp_a0 >= 0x800) && (temp_a0 < V2001(0x80B, 0x809)) && (D_01136620 == 1) && ((temp_a0_3 = temp_a2->light_kind, (temp_a0_3 == 1)) || (temp_a0_3 == 3))) {
                    shadowMakeRefTags(temp_a2, &D_0113684C, temp_a2->raw_data);
                    sh2shd_add_char_to_kick_packet(*temp_s1, &D_01136854);
                }
            }
            var_s0 += 1;
        }
    }
}
