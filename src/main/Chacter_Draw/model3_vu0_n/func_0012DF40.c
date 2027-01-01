/* CFLAGS: -O2,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 LoadProgram_Vu0();
s32 MakeData0();
s32 MakeCalcPartPacket();
s32 KickCalcPartPacket();
s32 TransferToSPR();
s32 PrepareSort();
s32 DrawPart0();

void DrawParts0(s32 arg0, s8 *arg1, s32 arg2) {
    s32 temp_s2;
    s32 *var_s3;
    s32 var_s4;
    s32 *temp_s5;

    temp_s2 = M2C_FIELD(arg1, s32 *, 0x28);
    var_s3 = (int *)(arg1 + M2C_FIELD(arg1, s32 *, 0x2C));
    if (temp_s2 != 0) {
        LoadProgram_Vu0();
        MakeData0();
        MakeCalcPartPacket(var_s3);
        KickCalcPartPacket();
        PrepareSort();
        for (var_s4 = 1; var_s4 < temp_s2; var_s4++) {
            temp_s5 = (s32 *)((s8 *)var_s3 + *var_s3);
            MakeCalcPartPacket(temp_s5);
            TransferToSPR();
            KickCalcPartPacket();
            DrawPart0(arg0, var_s3, arg2);
            var_s3 = temp_s5;
        }
        TransferToSPR();
        DrawPart0(arg0, var_s3, arg2);
    }
}
