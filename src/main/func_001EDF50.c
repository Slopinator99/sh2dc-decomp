/* CFLAGS: -O2,p */
/* stageChangeStep: a name of ours, the original name is not known */
#include "types.h"

void shCharacterSetPosAfterDemo(s32, void *, f32);
s32 fsSync(s32, s32);
s32 stageWaitSound(void);
s32 lisSync(s32, s32);
void lisPutCmd0(s32 (*)(void));
void StgOverlay(void);
extern s32 D_003FF780;
extern s32 D_01101B8C;
extern s32 D_01101B90;
extern s32 D_01101B94;
extern s32 D_01101B98;
extern s32 D_01101B9C;
extern f32 D_011C1460[];
extern f32 D_011C146C;
s32 stageLoadStep(void);
s32 roomLoadStep(void);
s32 roomConnectStep(void);

#define NEXT() \
    D_01101B8C += 1; \
    D_01101B90 = 0; \
    D_01101B94 = 0; \
    D_01101B98 = 0; \
    D_01101B9C = 0

s32 stageChangeStep(void) {
    switch (D_01101B8C) {
    case 0:
        if (stageWaitSound() != 0) {
            NEXT();
        }
        break;
    case 1:
        StgOverlay();
        NEXT();
        break;
    case 2:
        ((void (*)(s32 (*)(void)))lisPutCmd0)(stageLoadStep);
        NEXT();
        break;
    case 3:
        if (lisSync(1, -1) >= 0) {
            D_01101B8C = 5;
        }
        break;
    case 4:
        if (stageWaitSound() != 0) {
            NEXT();
        }
        break;
    case 5:
        {
            s32 cp = D_003FF780;
            shCharacterSetPosAfterDemo(cp, D_011C1460, D_011C146C);
        }
        NEXT();
        break;
    case 6:
        ((void (*)(s32 (*)(void)))lisPutCmd0)(roomLoadStep);
        NEXT();
        break;
    case 7:
        if (lisSync(1, -1) >= 0) {
            D_01101B8C = 9;
        }
        break;
    case 8:
        if (stageWaitSound() != 0) {
            NEXT();
        }
        break;
    case 9:
        ((void (*)(s32 (*)(void)))lisPutCmd0)(roomConnectStep);
        NEXT();
        break;
    case 10:
        if (lisSync(1, -1) >= 0 && fsSync(1, -1) >= 0) {
            NEXT();
            return 1;
        }
        break;
    case 11:
        return 1;
    }
    return 0;
}
