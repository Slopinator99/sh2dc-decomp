/* shPadWorkInit: a name of ours, the original name is not known */
#include "types.h"

s32 UtilMemSet();
s32 shPadApplyAssign();
s32 optionKeyInit();
extern s32 D_0117FD98;
extern s32 D_0117FDA0;
extern s32 D_0117FDB0;
extern s32 D_0117FE30;
extern s32 D_0117FEB0;
extern s32 D_0117FF30;
extern s32 D_0117FFB0;
extern s32 pad;
extern s32 D_0118007C;
extern s32 D_01180080;
extern s32 D_01180084;
extern s32 D_01180088;
extern s32 D_011800BC;
extern s32 D_011800C0;

void shPadWorkInit(void) {
    UtilMemSet(&pad, 0, 0x40);
    UtilMemSet(&D_0117FFB0, 0, 0x80);
    UtilMemSet(&D_0117FF30, 0, 0x80);
    UtilMemSet(&D_0117FEB0, 0, 0x80);
    UtilMemSet(&D_0117FE30, 0, 0x80);
    UtilMemSet(&D_0117FDB0, 0, 0x80);
    UtilMemSet(&D_0117FDA0, 0, 8);
    D_0117FD98 = 1;
    D_0118007C = 0x04400400;
    D_01180080 = 0x08800800;
    D_01180084 = 0x01100100;
    D_01180088 = 0x02200200;
    D_011800BC = 0;
    D_011800C0 = 0;
    optionKeyInit();
    shPadApplyAssign();
}
