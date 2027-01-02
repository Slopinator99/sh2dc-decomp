/* noiseDraw: a name of ours, the original name is not known */
#include "types.h"
#include "sh2_types.h"

void sh2gfw_SendDraw_Noise();
int d1cSend();
void noiseSetColor();
s32 sh2gfw_test_MakeNoise();
s32 screenClearAlpha();
extern u8 D_002D6EA0;
extern u8 D_002D6EA2;
extern Q_WORDDATA D_0064EFB0;

void noiseDraw(void) {
    Q_WORDDATA *sp10 __attribute__((aligned(16)));

    sp10 = &D_0064EFB0;
    noiseSetColor();
    sh2gfw_test_MakeNoise();
    sh2gfw_SendDraw_Noise(&sp10, D_002D6EA2, D_002D6EA0, 1, 0);
    d1cSend(&D_0064EFB0);
    screenClearAlpha(0, 0, 0, 0);
}
