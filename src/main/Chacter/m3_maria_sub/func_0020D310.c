/* CFLAGS: -O2,p */
#pragma opt_common_subs on
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define NULL ((void *)0)
s32 clSetCharaHitColumn();
s32 MariaSetColumn_SetTarget();
s32 MariaSetColumn_CloseToTarget();
s32 MariaSetHeight();
s32 GetMariaPartsWorldMatrix();
extern s32 D_011C1B90;
extern s32 D_011C1BD0;
extern f32 D_011C1BE4;
extern f32 D_011C1BF4;
extern s32 D_011C1C00;
extern s32 MariaSetHeightDummy;

void MariaSetHitColumn(s8 *arg0) {
    u8 sp20[0x30] __attribute__((aligned(16)));
    u8 sp50[0x30] __attribute__((aligned(16)));
    struct { s32 f80; u8 p84[48]; f32 fB4; u8 pB8[0x10]; } sp80_s;
    u8 spC8[0x4] __attribute__((aligned(4)));
    u8 spCC[0x4] __attribute__((aligned(4)));

    MariaSetHeight();
    MariaSetColumn_SetTarget(sp20, sp50, spC8, spCC);
    MariaSetColumn_CloseToTarget(sp20, sp50, spC8, spCC);
    if (D_011C1B90 == 1) {
        clSetCharaHitColumn(&D_011C1BD0, &D_011C1C00, arg0, &MariaSetHeightDummy);
    } else {
        clSetCharaHitColumn(&D_011C1BD0, &D_011C1C00, arg0, NULL);
    }
    M2C_FIELD(arg0, f32 *, 0xA8) = 0.5f * (D_011C1BE4 + D_011C1BF4);
    GetMariaPartsWorldMatrix(&sp80_s.f80, 9);
    M2C_FIELD(arg0, f32 *, 0xA4) = sp80_s.fB4;
}
