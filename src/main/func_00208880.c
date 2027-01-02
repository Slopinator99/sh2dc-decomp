/* CFLAGS: -O2,p */
/* cartridgeSetTask: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
s32 shGetJamesWeaponStartPos();
s32 shGetJamesWeaponEndPos();
f32 shRandF(void);
s32 shTSKSetTask();
f32 vwVectorToAngle(f32 *, f32 *);
s32 vwRotMatrixYXZ();
int RoomNameJms(void);
float shGetFPS(void);
s32 fptosi(f32);
extern s32 EFCTCartridgeDischarge;

typedef int u128 __attribute__((mode(TI)));
void cartridgeSetTask(s32 arg0) {
    VuVec sp30;
    float sp40[16] __attribute__((aligned(16)));
    VuVec sp80;
    VuVec sp90;
    VuVec spA0;
    VuVec spB0;
    s32 temp_v0;
    s32 temp_v0_2;

    if (((arg0 == 1) || (arg0 == 2) || (arg0 == 3)V2001( || (arg0 == 9), )) && (temp_v0 = shTSKSetTask(&EFCTCartridgeDischarge, 4), (temp_v0 != 0))) {
        ((EFCTTask *)temp_v0)->exe.atr = 9;
        ((EFCTTask *)temp_v0)->exe.mode = 0;
        shGetJamesWeaponStartPos(sp80, sp90);
        shGetJamesWeaponEndPos(spA0, sp90);
        switch (arg0) {
        case 1:
            vuScale(sp80, sp80, 0.6f);
            vuScale(spA0, spA0, 0.4f);
            vuAdd(sp80, sp80, spA0);
            vuCopy((s8 *)(temp_v0 + 0x40), sp80);
            break;
        case 2:
            vuSub(spA0, sp80, spA0);
            vuScale(spA0, spA0, -0.33f);
            vuAdd(sp80, sp80, spA0);
            vuCopy((s8 *)(temp_v0 + 0x40), sp80);
            break;
        case 3:
            vuSub(spA0, sp80, spA0);
            vuScale(spA0, spA0, -0.1f);
            vuAdd(sp80, sp80, spA0);
            vuCopy((s8 *)(temp_v0 + 0x40), sp80);
            break;
#ifndef VERSION_2001
        case 9:
            vuSub(spA0, sp80, spA0);
            vuScale(spA0, spA0, -0.1f);
            vuAdd(sp80, sp80, spA0);
            vuCopy((s8 *)(temp_v0 + 0x40), sp80);
            break;
#endif
        }
        vwVectorToAngle(sp30, sp90);
        vuCopy((s8 *)(temp_v0 + 0x60), sp30);
        *(f32 *)&((EFCTTask *)temp_v0)->freemem[88] = -9.075712f + shRandF();
        *(s32 *)&((EFCTTask *)temp_v0)->freemem[92] = 0;
        *(f32 *)&((EFCTTask *)temp_v0)->freemem[96] = 7.330383f + shRandF();
        *(s32 *)&((EFCTTask *)temp_v0)->freemem[100] = 0x3F800000;
        if ((arg0 != 3)V2001( && (arg0 != 9), )) {
            spB0[0] = 750.0f + ((500.0f * (shRandF() - 0.5f)) / 2.0f);
            spB0[1] = -1000.0f + ((500.0f * (shRandF() - 0.5f)) / 2.0f);
            spB0[2] = -400.0f + ((500.0f * (shRandF() - 0.5f)) / 2.0f);
        } else {
            spB0[0] = (500.0f * (shRandF() - 0.5f)) / 3.0f;
            spB0[1] = 0.0f;
            spB0[2] = (500.0f * (shRandF() - 0.5f)) / 3.0f;
            *(f32 *)&((EFCTTask *)temp_v0)->freemem[44] = *(f32 *)&((EFCTTask *)temp_v0)->freemem[44] + ((500.0f * (shRandF() - 0.5f)) / 5.0f);
        }
        spB0[3] = 1.0f;
        vuUnitMatrix(sp40);
        vwRotMatrixYXZ(sp30, sp40);
        vuApplyMatrix((s8 *)(temp_v0 + 0x50), sp40, spB0);
        *(s32 *)&((EFCTTask *)temp_v0)->freemem[108] = fptosi(2.0f * shGetFPS());
        *(s32 *)&((EFCTTask *)temp_v0)->freemem[112] = 1;
        *(s32 *)&((EFCTTask *)temp_v0)->freemem[104] = arg0;
        temp_v0_2 = RoomNameJms();
        vuZero((s8 *)temp_v0 + 0x90);
        if (temp_v0_2 != 0x24) {
            if (temp_v0_2 != 1) {
                *(s32 *)&((EFCTTask *)temp_v0)->freemem[116] = 0;
                return;
            }
            *(s32 *)&((EFCTTask *)temp_v0)->freemem[116] = 1;
            *(s32 *)&((EFCTTask *)temp_v0)->freemem[120] = 0xC69C4000;
            return;
        }
        *(s32 *)&((EFCTTask *)temp_v0)->freemem[116] = 3;
        *(s32 *)&((EFCTTask *)temp_v0)->freemem[128] = 0xC7C34D80;
    }
}
