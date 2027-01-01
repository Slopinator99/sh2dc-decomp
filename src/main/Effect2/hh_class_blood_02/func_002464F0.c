/* CFLAGS: -O2,p */
/* HH_Class_Blood_02 (src/Effect2/hh_class_blood_02.c, beta debug symbols, exact) */
#include "types.h"

typedef struct {
    unsigned int Enable;
    void *pNext;
    unsigned int pad[2];
    unsigned short Step;
    unsigned short pad12;
    unsigned int pad14;
    f32 Timer;
} HH_Object_Blood_02;

void func_00245C70(void);
void func_00245DE0(void);
void func_00246000(HH_Object_Blood_02 *p, void *a);

unsigned int HH_Class_Blood_02(void *pBlock, void *pArg) {
    unsigned int result = 1;
    HH_Object_Blood_02 *pThis = pBlock;

    switch (pThis->Step) {
    case 0:
        func_00245C70();
        pThis->Step = 1;
        break;
    case 1:
        func_00245DE0();
        func_00246000(pThis, pArg);
        pThis->Timer += 0.033333335f;
        break;
    case 2:
    default:
        pThis->Enable = 0;
        result = 0;
        break;
    }
    return result;
}
