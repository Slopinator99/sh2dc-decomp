/* CFLAGS: -O1,p */
/* ObjectFunction (src/Chacter/m3_bgobj.c, beta debug symbols, exact); the second parameter is reused for the state */
#include "types.h"
#include "sub_character.h"

s32 shCharacterWorldScreenObjectSetNew(SubCharacter *, f32);
s32 ObjectInit();
s32 shCharacterGetModelID();
s32 SCStayModelSwitch();
s32 PlayerNowDemoEventMode();

void ObjectFunction(SubCharacter *arg0, s32 temp_a1) {
    f32 temp_f0;
    f32 temp_f0_2;

    temp_a1 = arg0->step;
    switch (temp_a1) {
    case 0:
        shCharacterGetModelID();
        if (PlayerNowDemoEventMode() == 0) {
            SCStayModelSwitch(arg0, 1);
            shCharacterWorldScreenObjectSetNew(arg0, 1.0f);
            temp_f0 = arg0->pos.y;
            arg0->center_y = temp_f0;
            arg0->eye_y = temp_f0;
        } else {
            ObjectInit(arg0);
        }
        arg0->step = arg0->step + 1;
        return;
    case 1:
        temp_f0_2 = arg0->pos.y - 100.0f;
        arg0->center_y = temp_f0_2;
        arg0->eye_y = temp_f0_2;
        return;
    }
}
