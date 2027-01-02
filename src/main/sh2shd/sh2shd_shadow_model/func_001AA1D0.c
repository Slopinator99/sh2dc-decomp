/* CFLAGS: -O2,p */
/* sh2shd_exe_shadow (src/sh2shd/sh2shd_shadow_model.c, beta debug symbols, align) */
#include "types.h"
#include "version.h"

s32 vwGetViewPosition();
s32 sh2shd_renew_shadow_man();
s32 shadowCountPackets();
s32 shadowSelectModels();
s32 shadowDrawModels();
void make_bg_reftag_pool_and_kick_packet_for_spot(f32);
s32 make_chara_reftag_pool_and_kick_packet_for_point();
s32 make_chara_reftag_pool_and_kick_packet_for_self();
s32 make_chara_reftag_pool_and_kick_packet_for_parallel();
s32 make_bg_reftag_pool_and_kick_packet_for_parallel();
f32 get_spot_camera_angle(void *, void *, void *, void *);
s32 shadowMakeGsPacket();
s32 shadow_add_micro2kick_packet();
s32 sh2shd_reset_packet_buf();
s32 DramaDemoNumber();
s32 shadowSetDemoOff();
s32 shadowSetRoomOff();
s32 get_map_id();
extern s32 D_002C5EB0;
extern s32 D_002C8AF0;
extern s32 D_002D4AA0;
extern V2001S(s16, s16, s8) jms_added_flag;
extern s16 D_011367E4;
extern s16 D_011367E6;
extern s16 D_011367E8;
extern s16 D_011367EA;
extern s16 D_011367EC;
extern s16 D_011367EE;
extern s16 D_011367F0;
extern s16 D_011367F2;
extern s16 D_011367F6;
extern s16 D_011367F8;
extern char *D_0113683C[];
extern s32 D_0113684C;
extern s32 D_01136854;
extern s32 D_011369D0;
extern s32 D_01136BF0;
extern s32 D_01136E10;
extern s32 D_01137030;
extern s32 shadow_micro_frame_point;
extern s32 D_01137470;

s32 sh2shd_exe_shadow(s32 arg0) {
    s32 sp58;
    s32 sp5C;
    struct { f32 v[6]; } sp40;
    f32 temp_f20;
    s32 temp_s0;
    char *temp_v0;
    s32 var_a0;

    temp_s0 = DramaDemoNumber();
    if (jms_added_flag == 0) {
        return 0;
    }
    if (D_011367F6 == 0) {
        if (D_011367F8 == 0) {
            return 0;
        }
        if (D_011367F2 == 0) {
            return 0;
        }
        D_011367E4 = 0;
        D_011367E8 = 0;
        D_011367EA = 0;
        D_011367EE = 0;
        goto block_14;
    }
    if (D_011367F8 == 0) {
        if (D_011367F6 == 0) {
            return 0;
        }
        if (D_011367F0 == 0) {
            return 0;
        }
        D_011367E6 = 0;
        D_011367EC = 0;
        goto block_14;
    }
block_14:
    get_map_id(&sp5C, &sp58);
    if (temp_s0 != 0) {
        shadowSetDemoOff(temp_s0);
    } else {
        shadowSetRoomOff(sp5C, sp58);
    }
    vwGetViewPosition(&sp40);
    if (jms_added_flag == 1) {
        sh2shd_reset_packet_buf(&D_0113684C);
        sh2shd_reset_packet_buf(&D_01136854);
        if (D_011367E6 > 0) {
            for (var_a0 = 0; var_a0 < 4; var_a0++) {
                if (D_0113683C[var_a0] != 0) {
                    break;
                }
            }
            temp_v0 = D_0113683C[var_a0];
            temp_f20 = get_spot_camera_angle(&sp40, temp_v0 + 0x10, temp_v0 + 0x20, temp_v0 + 0x30);
            shadowMakeGsPacket(&D_01137470, &D_002D4AA0);
            shadow_add_micro2kick_packet(&D_01137470, &D_01136854, &D_002C5EB0);
            make_bg_reftag_pool_and_kick_packet_for_spot(temp_f20);
        }
        if (shadowCountPackets() != 0) {
            shadowSelectModels();
        }
        if (D_011367E4 > 0) {
            shadowMakeGsPacket(&shadow_micro_frame_point, &D_002D4AA0);
            shadow_add_micro2kick_packet(&shadow_micro_frame_point, &D_01136854, &D_002C5EB0);
            shadowDrawModels();
        }
        if (D_011367E8 > 0) {
            shadowMakeGsPacket(&D_01136BF0, &D_002D4AA0);
            shadow_add_micro2kick_packet(&D_01136BF0, &D_01136854, &D_002C8AF0);
            make_chara_reftag_pool_and_kick_packet_for_self();
        }
        if (D_011367EE > 0) {
            shadowMakeGsPacket(&D_011369D0, &D_002D4AA0);
            shadow_add_micro2kick_packet(&D_011369D0, &D_01136854, &D_002C5EB0);
            make_chara_reftag_pool_and_kick_packet_for_point();
        }
        if (D_011367EA > 0) {
            shadowMakeGsPacket(&D_01136E10, &D_002D4AA0);
            shadow_add_micro2kick_packet(&D_01136E10, &D_01136854, &D_002C8AF0);
            make_chara_reftag_pool_and_kick_packet_for_parallel();
        }
        if (D_011367EC > 0) {
            shadowMakeGsPacket(&D_01137030, &D_002D4AA0);
            shadow_add_micro2kick_packet(&D_01137030, &D_01136854, &D_002C8AF0);
            make_bg_reftag_pool_and_kick_packet_for_parallel();
        }
        jms_added_flag = 0;
    }
    sh2shd_renew_shadow_man(arg0, sp5C, sp58);
    return D_01136854;
}
