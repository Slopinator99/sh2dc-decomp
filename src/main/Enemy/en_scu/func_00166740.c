/* CFLAGS: -O1,p */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 enGetMode();
s32 enCheckDamage();
s32 enMoveAngleToPlayer(void *, f32);
s32 enInitPath(f32, void *);
s32 enAnimeReverse();
void * enCommunicateTribe(s32, void *);
s32 func_001693A0();
s32 func_001697E0();
s32 enSCUAutoRecovery();
s32 func_00169D00();
f32 enSCUGetRotSpeed(void);
s32 enSCUSoundLife();

void enSCUCtrlBackward(s8 *arg0) {
    s32 temp_v0;

    if (enCheckDamage() != 0) {
        M2C_FIELD(arg0, s8 *, 2) = 8;
        M2C_FIELD(arg0, s8 *, 3) = 0;
        return;
    }
    if (M2C_FIELD(arg0, s8 *, 3) == 0) {
        func_001697E0(arg0, 1);
        func_00169D00(arg0);
        enAnimeReverse(arg0);
        enInitPath(M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x20), f32 *, 0x34), arg0 + 0x24);
        M2C_FIELD(arg0, s8 *, 3) = M2C_FIELD(arg0, s8 *, 3) + 1;
    }
    enMoveAngleToPlayer(arg0, enSCUGetRotSpeed());
    enSCUAutoRecovery(arg0);
    temp_v0 = func_001693A0(arg0);
    if ((temp_v0 == 3) && ((M2C_FIELD(arg0, u8 *, 0xA) >= 2) || (enGetMode() >= 3))) {
        M2C_FIELD(arg0, s8 *, 2) = 7;
        M2C_FIELD(arg0, s8 *, 3) = 0;
    } else if ((temp_v0 == 0) && (M2C_FIELD(arg0, u8 *, 0xA) >= 2)) {
        if (enCommunicateTribe(1, M2C_FIELD(arg0, s8 **, 0x20) + 0x20) == 0) {
            M2C_FIELD(arg0, s8 *, 2) = 0;
            M2C_FIELD(arg0, s8 *, 3) = 0;
        } else {
            M2C_FIELD(arg0, s8 *, 2) = 1;
            M2C_FIELD(arg0, s8 *, 3) = 0;
        }
    } else if ((M2C_FIELD(arg0, u8 *, 0xA) >= 2) && !(M2C_FIELD(arg0, f32 *, 0x9C) <= 750.0f)) {
        M2C_FIELD(arg0, s8 *, 2) = 1;
        M2C_FIELD(arg0, s8 *, 3) = 0;
        asm { nop }
    }
    enSCUSoundLife(arg0);
}
