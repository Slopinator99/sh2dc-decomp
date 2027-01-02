/* CFLAGS: -O2,p */
#include "types.h"
#include "Effect2/hh_class_blood_stick_00.h"


void BloodStick00_Object_Initialize(void);
void Object_Manager(void);

unsigned int HH_Class_Blood_Stick_00(void *pBlock) {
    unsigned int result = 1;
    HH_Object_Blood_Stick_00 *pThis = pBlock;

    switch (pThis->Step) {
    case 0:
        BloodStick00_Object_Initialize();
        pThis->Step = 1;
        break;
    case 1:
        Object_Manager();
        pThis->Timer += 0.033333335f;
        if (pThis->Leftover <= 0) {
            pThis->Step = 2;
        }
        if (pThis->Timer > 120.0f) {
            pThis->Step = 2;
        }
        break;
    case 2:
    default:
        pThis->Header.Enable = 0;
        result = 0;
        break;
    }
    return result;
}
