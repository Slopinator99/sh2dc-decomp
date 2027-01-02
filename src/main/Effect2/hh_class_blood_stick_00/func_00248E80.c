/* CFLAGS: -O2,p */
#include "types.h"

typedef struct {
    unsigned int Enable;
    void *pNext;
    unsigned int pad[2];
    unsigned short Step;
    unsigned short pad12;
    f32 Timer;
    signed char pad18;
    signed char Count;
} HH_Object_Blood_Stick_00;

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
        if (pThis->Count <= 0) {
            pThis->Step = 2;
        }
        if (pThis->Timer > 120.0f) {
            pThis->Step = 2;
        }
        break;
    case 2:
    default:
        pThis->Enable = 0;
        result = 0;
        break;
    }
    return result;
}
