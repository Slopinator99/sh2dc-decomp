/* CFLAGS: -O2,p */
/* HH_Class_Water_00 (src/Effect2/hh_class_water_00.c, beta debug symbols, exact) */
#include "types.h"
#include "Effect2/hh_class_water_00.h"
#include "sh2_types.h"




void Water00_Object_Initialize(HH_Object_Water_00 *);
void Water00_Grid_Work_Initialize(HH_Object_Water_00 *);
void Water00_Object_Motion_00(HH_Object_Water_00 *);
void Water00_Object_Draw(HH_Object_Water_00 *, ImpactQueue_Element *);
u32 HH_DBG_Wrapper_T0_COUNT_Get(void);
u32 HH_DBG_Wrapper_T0_COUNT_Delta(void);

u32 HH_Class_Water_00(void *pBlock, ImpactQueue_Element *pElement) {
    u32 result = 1;
    HH_Object_Water_00 *pThis = pBlock;

    switch (pThis->Step) {
    case 0:
        Water00_Object_Initialize(pThis);
        Water00_Grid_Work_Initialize(pThis);
        pThis->Step = 1;
        break;
    case 1:
        pThis->CurrentBuffer ^= 1;
        Water00_Object_Motion_00(pThis);
        HH_DBG_Wrapper_T0_COUNT_Get();
        Water00_Object_Draw(pThis, pElement);
        HH_DBG_Wrapper_T0_COUNT_Delta();
        pThis->Timer += 0.033333335f;
        break;
    case 2:
        Water00_Object_Draw(pThis, pElement);
        break;
    case 3:
    default:
        (*(Object_DataBlock_Header *)&pThis->Header).Enable = 0;
        result = 0;
        break;
    }
    return result;
}
