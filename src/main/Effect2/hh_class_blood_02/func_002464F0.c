/* CFLAGS: -O2,p */
/* HH_Class_Blood_02 (src/Effect2/hh_class_blood_02.c, beta debug symbols, exact) */
#include "types.h"
#include "Effect2/hh_class_blood_02.h"


void Blood02_Initialize(void);
void Blood02_Motion(void);
void Blood02_Object_Draw(HH_Object_Blood_02 *p, void *a);

unsigned int HH_Class_Blood_02(void *pBlock, void *pArg) {
    unsigned int result = 1;
    HH_Object_Blood_02 *pThis = pBlock;

    switch (pThis->Step) {
    case 0:
        Blood02_Initialize();
        pThis->Step = 1;
        break;
    case 1:
        Blood02_Motion();
        Blood02_Object_Draw(pThis, pArg);
        pThis->Timer += 0.033333335f;
        break;
    case 2:
    default:
        pThis->Header.Enable = 0;
        result = 0;
        break;
    }
    return result;
}
