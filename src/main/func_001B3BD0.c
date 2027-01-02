/* evUpdateFlashlight: a name of ours, the original name is not known */
#include "version.h"
extern unsigned int D_01137C60;

int sh2gfw_Get_NightOrDay();
int evCanUseFlashlight();
void sh2gfw_On_JmsSPOT(void);
void sh2gfw_Off_JmsSPOT(void);

void evUpdateFlashlight(void) {
    if (sh2gfw_Get_NightOrDay() == 0 || ((D_01137C60 >> V2001(18, 15)) & 1) == 0) {
        return;
    }
    if (evCanUseFlashlight() != 0) {
        sh2gfw_On_JmsSPOT();
        return;
    }
    sh2gfw_Off_JmsSPOT();
}
