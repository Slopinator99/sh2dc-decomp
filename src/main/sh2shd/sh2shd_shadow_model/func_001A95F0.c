/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"
#pragma opt_common_subs on

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
void utilHeapFree();
void sh2shd_reset_shadow();
void func_001AE1C0();
void func_001AE1D0();
extern V2001S(short, short, char) jms_added_flag;
extern V2001S(short, short, char) D_011367E2;
extern short D_011367F8;
extern char D_011367FC[];
extern char D_0113683C[];
extern int D_01136864;
extern int D_01136868;
extern int D_0113686C;
extern s16 D_01136610;
extern s16 D_01136618;
extern s16 D_01136620;
extern s16 D_011367E4;
extern s16 D_011367E6;
extern s16 D_011367E8;
extern s16 D_011367EA;
extern s16 D_011367EC;
extern s16 D_011367EE;
extern s16 D_011367F0;
extern s16 D_011367F2;
extern s16 D_011367F4;
extern s16 D_011367F6;

void sh2shd_reset_shadow(void) {
    s32 var_s0;
    s32 var_s0_2;
    s8 **temp_s1;
    s8 **temp_s1_2;
    s8 *temp_v0;
    s8 *temp_v0_2;

    D_011367E2 = 0;
    var_s0 = 0;
    while (var_s0 < 0x10) {
        temp_s1 = (signed char **)(D_011367FC + (var_s0 * 4));
        temp_v0 = *temp_s1;
        if (temp_v0 != NULL) {
            utilHeapFree(M2C_FIELD(temp_v0, s8 **, 0x84));
            M2C_FIELD(*temp_s1, s8 **, 0x84) = NULL;
            utilHeapFree(*temp_s1);
            *temp_s1 = NULL;
        }
        var_s0 += 1;
    }
    var_s0_2 = 0;
    while (var_s0_2 < 4) {
        temp_s1_2 = (signed char **)(D_0113683C + (var_s0_2 * 4));
        temp_v0_2 = *temp_s1_2;
        if (temp_v0_2 != NULL) {
            utilHeapFree(M2C_FIELD(temp_v0_2, s8 **, 0x44));
            M2C_FIELD(*temp_s1_2, s8 **, 0x44) = NULL;
            utilHeapFree(*temp_s1_2);
            *temp_s1_2 = NULL;
        }
        var_s0_2 += 1;
    }
    jms_added_flag = 0;
    D_011367E4 = 0;
    D_011367E6 = 0;
    D_011367E8 = 0;
    D_011367EE = 0;
    D_011367EA = 0;
    D_011367EC = 0;
    D_011367F0 = 0;
    D_011367F2 = 0;
    D_011367F4 = 0;
    D_01136620 = 0;
    D_01136618 = 0;
    D_01136610 = 0;
    D_011367F6 = 1;
    D_011367F8 = 1;
    D_01136864 = 0;
    D_01136868 = 0;
    func_001AE1C0();
    func_001AE1D0();
    D_0113686C = 0;
}
