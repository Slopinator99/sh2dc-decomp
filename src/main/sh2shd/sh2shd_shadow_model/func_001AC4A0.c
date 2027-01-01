/* make_bg_reftag_pool_and_kick_packet_for_parallel (src/sh2shd/sh2shd_shadow_model.c, beta debug symbols, align) */
#include "types.h"
#include "sh2_types.h"

#define NULL ((void *)0)
void sh2shd_make_reftag_pool_outdoor_for_parallel();
void sh2shd_add_outdoor_to_kick_packet();
void make_bg_reftag_pool_and_kick_packet_for_parallel();
extern char D_0113683C[];
extern SHADOW_PACKET_BUF D_0113684C;
extern SHADOW_PACKET_BUF D_01136854;

void make_bg_reftag_pool_and_kick_packet_for_parallel(void) {
    SHADOW_OUTDOOR_MAN **temp_s1;
    SHADOW_OUTDOOR_MAN *temp_a0;
    s32 var_s0;

    var_s0 = 0;
    while (var_s0 < 4) {
        temp_s1 = (struct SHADOW_OUTDOOR_MAN **)(D_0113683C + (var_s0 * 4));
        temp_a0 = *temp_s1;
        if ((temp_a0 != NULL) && (temp_a0->light_kind == 4)) {
            sh2shd_make_reftag_pool_outdoor_for_parallel(temp_a0, &D_0113684C);
            sh2shd_add_outdoor_to_kick_packet(*temp_s1, &D_01136854);
        }
        var_s0 += 1;
    }
}
