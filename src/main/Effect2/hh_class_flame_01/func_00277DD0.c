/* CFLAGS: -O2,p */
#include "types.h"

typedef struct {
    unsigned int Enable;
    void *pNext;
    unsigned int pad[2];
    unsigned char Step;
    unsigned char pad11[3];
    f32 Timer;
    unsigned int pad18;
    f32 Rate;
} HH_Object_Flame_01;

typedef struct {
    char pad[0x30];
    f32 Time0;
    f32 Time1;
} HH_Flame_01_Param;

unsigned int Flame01_Initialize(HH_Object_Flame_01 *, HH_Flame_01_Param *);
void Flame01_Object_Draw(HH_Object_Flame_01 *, HH_Flame_01_Param *);

unsigned int HH_Class_Flame_01(void *pBlock, HH_Flame_01_Param *pParam) {
    unsigned int result = 1;
    HH_Object_Flame_01 *pThis = pBlock;

    switch (pThis->Step) {
    case 0:
        Flame01_Initialize(pThis, pParam);
        if (pParam->Time0 == 0.0f) {
            pThis->Step = 2;
        } else {
            pThis->Step = 1;
        }
        break;
    case 1:
        if (pThis->Timer > pParam->Time0) {
            pThis->Step = 3;
        }
    case 2:
        if (pThis->Timer > pParam->Time1) {
            pThis->Rate = 1.0f;
        } else {
            pThis->Rate = pThis->Timer / pParam->Time1;
        }
        Flame01_Object_Draw(pThis, pParam);
        pThis->Timer += 0.033333335f;
        break;
    case 3:
    default:
        pThis->Enable = 0;
        result = 0;
        break;
    }
    return result;
}
