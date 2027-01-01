/* DataLoadMessage (src/SH2_common/data_load.c, beta debug symbols, fill) */
#include "types.h"
#include "version.h"

s32 shMemCopy();
s32 FcRead();
extern s32 D_00374730;
extern s32 D_00374750;
extern s32 D_00374770;
extern s32 D_00374790;
extern s32 D_003747B0;
extern s32 D_003747D0;
extern s32 D_003747F0;
extern s32 D_00374810;
extern s32 D_00374830;
#if defined(VERSION_2001) && !defined(VERSION_PAL)
extern s32 D_PAL_0036A590;
extern s32 D_PAL_01269480;
#endif
extern s32 D_00374850[][6];
extern s32 D_011C1E50;
extern s32 D_011C1E58;
extern s32 D_011C1E80;
extern s32 D_011D1E80;
extern u8 D_012361E0;
extern u8 D_01236266;
extern s32 D_0128AA80;
extern s32 D_0129AA80;
extern s32 D_0129BA80;

s32 DataLoadMessage(u32 arg0) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_a0_6;
    s32 temp_a0_7;
    s32 temp_a0_8;
    s32 var_s0;

    var_s0 = -2;
    switch (arg0) {
    case 0:
        temp_a0 = (&D_00374730)[D_01236266];
        if (temp_a0 != D_011C1E50) {
            var_s0 = FcRead(temp_a0, &D_011D1E80);
            D_011C1E50 = (&D_00374730)[D_01236266];
        }
        break;
    case 1:
        temp_a0_2 = (&D_00374750)[D_01236266];
        if (temp_a0_2 != D_011C1E58) {
            var_s0 = FcRead(temp_a0_2, &D_011C1E80);
            D_011C1E58 = (&D_00374750)[D_01236266];
        }
        break;
    case 2:
        temp_a0_3 = (&D_00374770)[D_01236266];
        if (temp_a0_3 != D_011C1E58) {
            var_s0 = FcRead(temp_a0_3, &D_011C1E80);
            D_011C1E58 = (&D_00374770)[D_01236266];
        }
        break;
    case 3:
        temp_a0_4 = (&D_00374790)[D_01236266];
        if (temp_a0_4 != D_011C1E58) {
            var_s0 = FcRead(temp_a0_4, &D_011C1E80);
            D_011C1E58 = (&D_00374790)[D_01236266];
        }
        break;
    case 4:
        temp_a0_5 = (&D_003747B0)[D_01236266];
        if (temp_a0_5 != D_011C1E58) {
            var_s0 = FcRead(temp_a0_5, &D_011C1E80);
            D_011C1E58 = (&D_003747B0)[D_01236266];
        }
        break;
    case 5:
        temp_a0_6 = (&D_003747D0)[D_01236266];
        if (temp_a0_6 != D_011C1E58) {
            var_s0 = FcRead(temp_a0_6, &D_011C1E80);
            D_011C1E58 = (&D_003747D0)[D_01236266];
        }
        break;
    case 6:
        temp_a0_7 = D_00374850[D_012361E0][D_01236266];
        if (temp_a0_7 != D_011C1E58) {
            var_s0 = FcRead(temp_a0_7, &D_011C1E80);
            D_011C1E58 = D_00374850[D_012361E0][D_01236266];
        }
        break;
    case 7:
        temp_a0_8 = (&D_003747F0)[D_01236266];
        if (temp_a0_8 != D_011C1E58) {
            var_s0 = FcRead(temp_a0_8, &D_011C1E80);
            D_011C1E58 = (&D_003747F0)[D_01236266];
        }
        break;
    case 8:
        FcRead((&D_00374810)[D_01236266], &D_0129AA80);
        var_s0 = FcRead((&D_00374830)[D_01236266], &D_0129BA80);
        break;
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    case 9:
        D_011C1E58 = (&D_PAL_0036A590)[D_01236266];
        shMemCopy(&D_011C1E80, &D_PAL_01269480, 0x1000);
        break;
#endif
    case 10:
        D_011C1E58 = (&D_00374810)[D_01236266];
        shMemCopy(&D_011C1E80, &D_0129AA80, 0x1000);
        break;
    case 11:
        D_011C1E58 = (&D_00374830)[D_01236266];
        shMemCopy(&D_011C1E80, &D_0129BA80, 0x1000);
        break;
    case 12:
        var_s0 = FcRead((&D_003747F0)[D_01236266], &D_0128AA80);
        break;
    case 13:
        shMemCopy(&D_0129AA80, &D_011C1E80, 0x10000);
        shMemCopy(&D_011C1E80, &D_0128AA80, 0x10000);
        shMemCopy(&D_0128AA80, &D_0129AA80, 0x10000);
        break;
    }
    return var_s0;
}
