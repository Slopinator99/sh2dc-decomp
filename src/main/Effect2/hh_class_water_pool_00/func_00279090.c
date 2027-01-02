/* CFLAGS: -O2,p */
/* HH_Class_Water_Pool_00 (src/Effect2/hh_class_water_pool_00.c, beta debug symbols, exact) */
#include "types.h"
#include "Effect2/hh_class_water_pool_00.h"


void WaterPool00_Object_Initialize(void);
void WaterPool00_Motion(void);
void WaterPool00_Object_Draw(HH_Object_Water_Pool_00 *p, void *a);

unsigned int HH_Class_Water_Pool_00(void *pBlock, void *pArg) {
    unsigned int result = 1;
    HH_Object_Water_Pool_00 *pThis = pBlock;

    switch (pThis->Step) {
    case 0:
        WaterPool00_Object_Initialize();
        pThis->Step = 1;
        break;
    case 1:
        WaterPool00_Motion();
        if (pThis->Motion_Step > 2) {
            (*(int *)&pThis->Rgba[3]) = 0;
            pThis->Step = 2;
        }
        WaterPool00_Object_Draw(pThis, pArg);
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
