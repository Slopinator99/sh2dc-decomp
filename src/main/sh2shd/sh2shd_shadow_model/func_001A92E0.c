/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"

typedef int u128 __attribute__((mode(TI)));
extern V2001S(s16, s16, s8) jms_added_flag, D_011367E2; extern s16 D_011367E4, D_011367E6, D_011367E8, D_011367EA, D_011367EC, D_011367EE, D_011367F0, D_011367F2, D_011367F4, D_011367F6, D_011367F8; extern s32 D_011367FC[], D_0113683C[], D_01101DE0; extern s8 D_0111D600[], D_01136854[], D_0111ADF0[], D_0113684C[], D_01101DF0[], shadow_micro_frame_point[], D_002D4AA0[], D_01137470[], D_01136BF0[], D_011369D0[], D_01136E10[], D_01137030[];
typedef struct { s16 x0, x2, x4[22]; } A; typedef struct { s16 x0, x2[32]; } B; extern A D_01136780[]; extern B D_01136670[]; extern s16 D_01136620, D_01136618, D_01136610; extern s32 D_01136864, D_01136868, D_0113686C; s32 utilHeapInit(s8 *, s32); void sh2shd_init_packet_buf(s8 *, s8 *); void shadowMakeGsPacket(s8 *, s8 *); void shadowClearPacketCountA(void); void shadowClearPacketCountB(void);
void sh2shd_init_shadow(void) {
    s32 i;
    s32 j;
    jms_added_flag = 0;
    D_011367E2 = 0;
    D_011367E4 = 0;
    D_011367E6 = 0;
    D_011367E8 = 0;
    D_011367EA = 0;
    D_011367EC = 0;
    D_011367EE = 0;
    D_011367F0 = 0;
    D_011367F2 = 0;
    D_011367F4 = 0;
    D_011367F6 = 1;
    D_011367F8 = 1;
    for (i = 0; i < 16; i++) {
        D_011367FC[i] = 0;
    }
    for (i = 0; i < 4; i++) {
        D_0113683C[i] = 0;
    }
    D_01101DE0 = utilHeapInit(D_0111D600, 0x19000);
    sh2shd_init_packet_buf(D_01136854, D_0111ADF0);
    sh2shd_init_packet_buf(D_0113684C, D_01101DF0);
    for (i = 0; i < 2; i++) {
        D_01136780[i].x0 = 0;
        D_01136780[i].x2 = -1;
        for (j = 0; j < 22; j++) {
            D_01136780[i].x4[j] = -1;
        }
    }
    for (i = 0; i < 4; i++) {
        D_01136670[i].x0 = -1;
        for (j = 0; j < 32; j++) {
            D_01136670[i].x2[j] = -1;
        }
    }
    shadowMakeGsPacket(shadow_micro_frame_point, D_002D4AA0);
    shadowMakeGsPacket(D_01137470, D_002D4AA0);
    shadowMakeGsPacket(D_01136BF0, D_002D4AA0);
    shadowMakeGsPacket(D_011369D0, D_002D4AA0);
    shadowMakeGsPacket(D_01136E10, D_002D4AA0);
    shadowMakeGsPacket(D_01137030, D_002D4AA0);
    D_01136620 = 0;
    D_01136618 = 0;
    D_01136610 = 0;
    D_01136864 = 0;
    D_01136868 = 0;
    shadowClearPacketCountA();
    shadowClearPacketCountB();
    D_0113686C = 0;
}
