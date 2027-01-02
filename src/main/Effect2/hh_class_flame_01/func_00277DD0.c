/* CFLAGS: -O2,p */
#include "types.h"
#include "Effect2/hh_class_flame_01.h"
#include "sh2_types.h"



unsigned int Flame01_Initialize(HH_Object_Flame_01 *, ImpactQueue_Element *);
void Flame01_Object_Draw(HH_Object_Flame_01 *, ImpactQueue_Element *);

unsigned int HH_Class_Flame_01(void *pBlock, ImpactQueue_Element *pParam) {
    unsigned int result = 1;
    HH_Object_Flame_01 *pThis = pBlock;

    switch (pThis->Step) {
    case 0:
        Flame01_Initialize(pThis, pParam);
        if (pParam->Option.Float_Value[0] == 0.0f) {
            pThis->Step = 2;
        } else {
            pThis->Step = 1;
        }
        break;
    case 1:
        if (pThis->Timer > pParam->Option.Float_Value[0]) {
            pThis->Step = 3;
        }
    case 2:
        if (pThis->Timer > pParam->Option.Float_Value[1]) {
            pThis->Ratio = 1.0f;
        } else {
            pThis->Ratio = pThis->Timer / pParam->Option.Float_Value[1];
        }
        Flame01_Object_Draw(pThis, pParam);
        pThis->Timer += 0.033333335f;
        break;
    case 3:
    default:
        pThis->Header.Enable = 0;
        result = 0;
        break;
    }
    return result;
}
