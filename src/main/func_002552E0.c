/* CFLAGS: -O2,p */
/* Water13_Main: a name of ours, the original name is not known */
/* HH_Class_Water_NN dispatcher (no name in the name map; same source as HH_Class_Water_13, grid as hh_class_water_13 in the beta dump) */
#include "types.h"
#include "sh2_types.h"
#include "Effect2/hh_class_water_13.h"







extern WaveArea_Infomeation D_0039BE40[1];
extern f32 D_0039BF90, D_0039BF98, D_0039BFA8, D_0039BFB0, D_0039BFB8, D_0039BFC0, D_0039BFC8;
extern f32 D_0039BFD0, D_0039BFD8, D_0039BFE0, D_0039BFE8, D_0039BFF0, D_0039BFF8;
extern f32 D_0039BFA0, D_011F66E0;

void HH_Class_WaterCommon_WaveArea_Calculator(WaveArea_Infomeation *, Wave_Element *, u32, u32);
s32 HH_Class_WaterCommon_WaveArea_CurrentArea_Search(f32 *, WaveArea_Infomeation *, u32);
void HH_Class_WaterCommon_WaveElement_Addition(Wave_Element *, u32, Wave_Element *);
void HH_Class_WaterCommon_WaveElement_Time_Count(Wave_Element *, u32);
void HH_Class_WaterCommon_Area_Enable_Table_Clear(u32 *, u32);
void HH_Class_WaterCommon_Area_Enable_Manager(u32 *, WaveArea_Infomeation *, u32, s32);
f32 HH_MathWrapper_Sinf(f32);
f32 HH_MathWrapper_Cosf(f32);
void Water13_ClearWaves(HH_Object_Water_13 *);
u32 Water13_Object_Initialize(HH_Object_Water_13 *, ImpactQueue_Element *);
void Water13_CurrentPosition_AreaIndex_Calculator(ImpactQueue_Element *, WaveArea_Infomeation *, u32 *, u32 *);
u32 Water13_Object_Draw(HH_Object_Water_13 *, f32 *, f32 *, u32, u32);
s32 rand(void);
u32 HH_DBG_Wrapper_T0_COUNT_Get(void);
u32 HH_DBG_Wrapper_T0_COUNT_Delta(void);
f32 fmodf(f32, f32);

u32 Water13_Main(void *pBlock, ImpactQueue_Element *pElement) {
    u32 result = 1;
    HH_Object_Water_13 *pThis = pBlock;
    f32 rad;
    f32 rad_omega;
    s32 area;
    u32 i;

    switch (pThis->Step) {
    case 0:
        Water13_Object_Initialize(pThis, pElement);
        pThis->Step = 1;
        break;
    case 1:
        Water13_ClearWaves(pThis);
        rad_omega = 0.017453292f * D_0039BF90 * pThis->Timer;
        if (rad_omega > 0.0f) {
            rad = fmodf(rad_omega, 6.2831855f);
            if (rad > 3.1415927f) {
                rad -= 6.2831855f;
            }
        } else {
            rad = fmodf(rad_omega, -6.2831855f);
            if (rad < -3.1415927f) {
                rad += 6.2831855f;
            }
        }
        pThis->ST_Defference[0] = D_0039BFA0 + (D_011F66E0 + D_0039BF98 * HH_MathWrapper_Cosf(rad)) / 512.0f;
        pThis->ST_Defference[1] = D_0039BFA0 + (D_011F66E0 + D_0039BF98 * HH_MathWrapper_Sinf(rad)) / 512.0f;
        area = HH_Class_WaterCommon_WaveArea_CurrentArea_Search(pElement->Option.Vector[0], D_0039BE40, 1);
        HH_Class_WaterCommon_Area_Enable_Table_Clear(pThis->Area_Enable_Table, 1);
        if (area != -1) {
            HH_Class_WaterCommon_Area_Enable_Manager(pThis->Area_Enable_Table, D_0039BE40, 1, area);
        } else {
            pThis->Area_Enable_Table[0] = 1;
        }
        if (pElement->Option.Int_Value[0] != 0) {
            area = HH_Class_WaterCommon_WaveArea_CurrentArea_Search(pElement->Option.Vector[0], D_0039BE40, 1);
            if (area != -1) {
                Wave_Element wave_element;
                u32 x;
                u32 z;
                Water13_CurrentPosition_AreaIndex_Calculator(pElement, &D_0039BE40[area], &x, &z);
                wave_element.Enable = 1;
                wave_element.Area = area;
                wave_element.Impact_Grid_Index[0] = x;
                wave_element.Impact_Grid_Index[1] = z;
                wave_element.Max_Distance0 = D_0039BFA8;
                wave_element.Lost_Time = D_0039BFB0;
                wave_element.Arrival = D_0039BFB8;
                wave_element.Omega = 0.017453292f * D_0039BFC0;
                wave_element.Verocity = D_0039BFC8;
                wave_element.Timer = 0.0f;
                HH_Class_WaterCommon_WaveElement_Addition(pThis->Wave_Info, 20, &wave_element);
            }
            pElement->Option.Int_Value[0] = 0;
        }
        for (i = 0; i < 1; i++) {
            if (pThis->Area_Enable_Table[i] != 0 && pThis->Timer - pThis->Area_WavePostTime[i] > D_0039BFD0) {
                WaveArea_Infomeation *pInfo = &D_0039BE40[i];
                Wave_Element wave_element;
                u32 x;
                u32 z;
                x = rand() % pInfo->Grid_Index[0];
                z = rand() % pInfo->Grid_Index[1];
                if (rand() % 3) {
                    if (rand() % 3) {
                        z = 0;
                    } else {
                        z = pInfo->Grid_Index[1] - 1;
                    }
                } else {
                    if (rand() % 3) {
                        x = 0;
                    } else {
                        x = pInfo->Grid_Index[0] - 1;
                    }
                }
                wave_element.Enable = 1;
                wave_element.Area = i;
                wave_element.Impact_Grid_Index[0] = x;
                wave_element.Impact_Grid_Index[1] = z;
                wave_element.Max_Distance0 = D_0039BFD8;
                wave_element.Lost_Time = D_0039BFE0;
                wave_element.Arrival = D_0039BFE8;
                wave_element.Omega = 0.017453292f * D_0039BFF0;
                wave_element.Verocity = D_0039BFF8;
                wave_element.Timer = 0.0f;
                HH_Class_WaterCommon_WaveElement_Addition(pThis->Wave_Info, 20, &wave_element);
                pThis->Area_WavePostTime[i] = pThis->Timer;
            }
        }
        HH_DBG_Wrapper_T0_COUNT_Get();
        for (i = 0; i < 1; i++) {
            if (pThis->Area_Enable_Table[i] != 0) {
                HH_Class_WaterCommon_WaveArea_Calculator(&D_0039BE40[i], pThis->Wave_Info, 20, i);
            }
        }
        for (i = 0; i < 1; i++) {
            if (pThis->Area_Enable_Table[i] != 0) {
                WaveArea_Infomeation *pArea_Info = &D_0039BE40[i];
                Water13_Object_Draw(pThis, pThis->pArea_Grid_Y_Value_Table[i], pArea_Info->World_Location,
                              pArea_Info->Grid_Index[0], pArea_Info->Grid_Index[1]);
            }
        }
        HH_Class_WaterCommon_WaveElement_Time_Count(pThis->Wave_Info, 20);
        HH_DBG_Wrapper_T0_COUNT_Delta();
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
