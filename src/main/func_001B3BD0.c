#include "version.h"
extern unsigned int D_01137C60;

int sh2gfw_Get_NightOrDay();
int func_001B3B40();
void sh2gfw_On_JmsSPOT(void);
void sh2gfw_Off_JmsSPOT(void);

void func_001B3BD0(void) {
    if (sh2gfw_Get_NightOrDay() == 0 || ((D_01137C60 >> V2001(18, 15)) & 1) == 0) {
        return;
    }
    if (func_001B3B40() != 0) {
        sh2gfw_On_JmsSPOT();
        return;
    }
    sh2gfw_Off_JmsSPOT();
}
