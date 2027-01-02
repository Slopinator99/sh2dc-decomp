/* CFLAGS: -O2,p */
#include "types.h"

extern s8 D_00E82910[];
extern s8 D_00E83820[];
extern s32 D_00E827D0;
s32 Get_NowRoomShadowDense(void);
s32 sh2gfw_Get_NightOrDay(void);
s32 sh2gfw_Check_JmsSpotOnOff(void);
s32 LightSpotOnOffCheck(void);
s32 shadowIsSpecialRoom(void);
void sh2shd_bg_shadow_off(void);
void shadow_main(s32, s8 *, s8 *);
void drop_shadow_main(s32, s8 *, s32, s32);
void sh2gfw_ShadowControl_Main(void) {
    s32 m;
    s8 *w;

    w = D_00E82910;
    m = Get_NowRoomShadowDense();

    if (sh2gfw_Get_NightOrDay()) {
        if (!sh2gfw_Check_JmsSpotOnOff() || !LightSpotOnOffCheck()) {
            if (shadowIsSpecialRoom() == 9) {
                sh2shd_bg_shadow_off();
            }
        }
        if (m) {
            if (m == 2 && shadowIsSpecialRoom() == 9) {
                sh2shd_bg_shadow_off();
            }
            shadow_main(D_00E827D0, w, D_00E83820);
        } else {
            drop_shadow_main(D_00E827D0, w, 1, 1);
        }
    } else {
        Get_NowRoomShadowDense();
        drop_shadow_main(D_00E827D0, w, 1, 1);
    }
}
