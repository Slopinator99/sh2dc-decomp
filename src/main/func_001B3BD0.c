/* LightSpotOnOffSet: the original name, found by its place between known functions and by its code */
#include "version.h"
extern unsigned int D_01137C60;

int sh2gfw_Get_NightOrDay();
int LightSpotOnOffCheck();
void sh2gfw_On_JmsSPOT(void);
void sh2gfw_Off_JmsSPOT(void);

void LightSpotOnOffSet(void) {
    if (sh2gfw_Get_NightOrDay() == 0 || ((D_01137C60 >> V2001(18, 15)) & 1) == 0) {
        return;
    }
    if (LightSpotOnOffCheck() != 0) {
        sh2gfw_On_JmsSPOT();
        return;
    }
    sh2gfw_Off_JmsSPOT();
}
