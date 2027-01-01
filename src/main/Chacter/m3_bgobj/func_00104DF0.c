/* CFLAGS: -O1,p */
/* ObjectFunction (src/Chacter/m3_bgobj.c, beta debug symbols, exact); the second parameter is reused for the state */
#include "types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
s32 shCharacterWorldScreenObjectSetNew(void *, f32);
s32 ObjectInit();
s32 shCharacterGetModelID();
s32 SCStayModelSwitch();
s32 PlayerNowDemoEventMode();

void ObjectFunction(s8 *arg0, s32 temp_a1) {
    f32 temp_f0;
    f32 temp_f0_2;

    temp_a1 = M2C_FIELD(arg0, s32 *, 0x14);
    switch (temp_a1) {
    case 0:
        shCharacterGetModelID();
        if (PlayerNowDemoEventMode() == 0) {
            SCStayModelSwitch(arg0, 1);
            shCharacterWorldScreenObjectSetNew(arg0, 1.0f);
            temp_f0 = M2C_FIELD(arg0, f32 *, 0x24);
            M2C_FIELD(arg0, f32 *, 0xA8) = temp_f0;
            M2C_FIELD(arg0, f32 *, 0xA4) = temp_f0;
        } else {
            ObjectInit(arg0);
        }
        M2C_FIELD(arg0, s32 *, 0x14) = M2C_FIELD(arg0, s32 *, 0x14) + 1;
        return;
    case 1:
        temp_f0_2 = M2C_FIELD(arg0, f32 *, 0x24) - 100.0f;
        M2C_FIELD(arg0, f32 *, 0xA8) = temp_f0_2;
        M2C_FIELD(arg0, f32 *, 0xA4) = temp_f0_2;
        return;
    }
}
