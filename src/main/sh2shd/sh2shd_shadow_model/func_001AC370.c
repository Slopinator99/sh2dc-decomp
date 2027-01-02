/* make_chara_reftag_pool_and_kick_packet_for_parallel (src/sh2shd/sh2shd_shadow_model.c, beta debug symbols, fill) */
#include "types.h"
#include "version.h"

#define NULL ((void *)0)
s32 shadowMakeRefTags();
s32 sh2shd_make_reftag_pool_char_p_maria();
s32 sh2shd_add_char_to_kick_packet();
extern s16 D_01136620;
extern s16 D_011367F0;
extern s32 D_011367FC[];
extern s32 D_0113684C;
extern s32 D_01136854;

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x4];
    /* 0x04 */ u16 x04;
    s8 p06[0x4];
    /* 0x0A */ s16 x0A;
    /* 0x0C */ s16 x0C;
    s8 p0E[0x72];
    /* 0x80 */ s32 x80;
} Unk1AC370;
void make_chara_reftag_pool_and_kick_packet_for_parallel(void) {
    s32 var_s0;
    u16 temp_a2;
    s8 **temp_s1;
    Unk1AC370 *temp_a0;

    if (D_011367F0 > 0) {
        var_s0 = 0;
        while (var_s0 < 0x10) {
            temp_s1 = (signed char **)(&D_011367FC[var_s0]);
            temp_a0 = (Unk1AC370 *)*temp_s1;
            if ((temp_a0 != NULL) && (temp_a0->x0A == 1)) {
                temp_a2 = temp_a0->x04;
                if ((temp_a2 >= 0x800) && (temp_a2 < V2001(0x80B, 0x809))) {
                    if (D_01136620 != 0) {
                        goto block_8;
                    }
                } else {
block_8:
                    if (temp_a0->x0C == 4) {
#ifndef VERSION_2001
                        if ((temp_a2 == 0x105) || (temp_a2 == 0x10E)) {
                            sh2shd_make_reftag_pool_char_p_maria(temp_a0, &D_0113684C, temp_a0->x80);
                        } else
#endif
{
                            shadowMakeRefTags(temp_a0, &D_0113684C, temp_a0->x80);
                        }
                        sh2shd_add_char_to_kick_packet(*temp_s1, &D_01136854);
                    }
                }
            }
            var_s0 += 1;
        }
    }
}
