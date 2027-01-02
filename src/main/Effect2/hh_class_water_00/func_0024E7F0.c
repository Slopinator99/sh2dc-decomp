/* CFLAGS: -O2,p */
/* HH_Class_Water_00 (src/Effect2/hh_class_water_00.c, beta debug symbols, exact) */
#include "types.h"
#include "Effect2/hh_class_water_00.h"
#include "sh2_types.h"




void func_0024DB10(HH_Object_Water_00 *);
void func_0024DAE0(HH_Object_Water_00 *);
void func_0024DC30(HH_Object_Water_00 *);
void func_0024DEC0(HH_Object_Water_00 *, ImpactQueue_Element *);
u32 HH_DBG_Wrapper_T0_COUNT_Get(void);
u32 HH_DBG_Wrapper_T0_COUNT_Delta(void);

u32 HH_Class_Water_00(void *pBlock, ImpactQueue_Element *pElement) {
    u32 result = 1;
    HH_Object_Water_00 *pThis = pBlock;

    switch (pThis->Step) {
    case 0:
        func_0024DB10(pThis);
        func_0024DAE0(pThis);
        pThis->Step = 1;
        break;
    case 1:
        pThis->CurrentBuffer ^= 1;
        func_0024DC30(pThis);
        HH_DBG_Wrapper_T0_COUNT_Get();
        func_0024DEC0(pThis, pElement);
        HH_DBG_Wrapper_T0_COUNT_Delta();
        pThis->Timer += 0.033333335f;
        break;
    case 2:
        func_0024DEC0(pThis, pElement);
        break;
    case 3:
    default:
        (*(Object_DataBlock_Header *)&pThis->Header).Enable = 0;
        result = 0;
        break;
    }
    return result;
}
