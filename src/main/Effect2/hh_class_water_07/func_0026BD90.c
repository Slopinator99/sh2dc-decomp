/* CFLAGS: -O2,p */
/* HH_Class_Water_07 (src/Effect2/hh_class_water_07.c, beta debug symbols, exact) */
#include "types.h"
#include "sh2_types.h"
#include "Effect2/hh_class_water_07.h"







extern WaveArea_Infomeation D_003A1540[7];
extern u8 D_003A1930[], D_003A1960[], D_003A1990[], D_003A19C0[], D_003A19F0[], D_003A1A20[];
extern f32 D_003A1B10, D_003A1B18, D_003A1B20, D_003A1B28, D_003A1B30, D_003A1B38, D_003A1B40;
extern f32 D_003A1B48, D_003A1B50, D_003A1B58, D_003A1B60, D_003A1B68, D_003A1B70;
extern f32 D_0120E110, D_0120E118;

void HH_Class_WaterCommon_WaveArea_Calculator(WaveArea_Infomeation *, Wave_Element *, u32, u32);
void HH_Class_WaterCommon_WaveArea_GridLink_Y_Value_Calculator(void *);
s32 HH_Class_WaterCommon_WaveArea_CurrentArea_Search(f32 *, WaveArea_Infomeation *, u32);
void HH_Class_WaterCommon_WaveElement_Addition(Wave_Element *, u32, Wave_Element *);
void HH_Class_WaterCommon_WaveElement_Time_Count(Wave_Element *, u32);
void HH_Class_WaterCommon_Area_Enable_Table_Clear(u32 *, u32);
void HH_Class_WaterCommon_Area_Enable_Manager(u32 *, WaveArea_Infomeation *, u32, s32);
void effectGetPlayerPos(f32 *);
f32 HH_MathWrapper_Sinf(f32);
f32 HH_MathWrapper_Cosf(f32);
void Water07_Grid_Work_Initialize(HH_Object_Water_07 *);
u32 Water07_Object_Initialize(HH_Object_Water_07 *, ImpactQueue_Element *);
void Water07_CurrentPosition_AreaIndex_Calculator(ImpactQueue_Element *, WaveArea_Infomeation *, u32 *, u32 *);
u32 Water07_Object_Draw(HH_Object_Water_07 *, f32 *, f32 *, u32, u32);
s32 rand(void);
f32 fmodf(f32, f32);

u32 HH_Class_Water_07(void *pBlock, ImpactQueue_Element *pElement) {
    u32 result = 1;
    HH_Object_Water_07 *pThis = pBlock;
    f32 pos[4];
    f32 rad;
    f32 rad_omega;
    s32 area;
    u32 i;

    switch (pThis->Step) {
    case 0:
        Water07_Object_Initialize(pThis, pElement);
        pThis->Step = 1;
        break;
    case 1:
        Water07_Grid_Work_Initialize(pThis);
        rad_omega = 0.017453292f * D_003A1B10 * pThis->Timer;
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
        pThis->ST_Defference[0] = D_0120E110 + (D_0120E118 + D_003A1B18 * HH_MathWrapper_Cosf(rad)) / 512.0f;
        pThis->ST_Defference[1] = D_0120E110 + (D_0120E118 + D_003A1B18 * HH_MathWrapper_Sinf(rad)) / 512.0f;
        effectGetPlayerPos(pos);
        area = HH_Class_WaterCommon_WaveArea_CurrentArea_Search(pos, D_003A1540, 7);
        HH_Class_WaterCommon_Area_Enable_Table_Clear(pThis->Area_Enable_Table, 7);
        if (area != -1) {
            HH_Class_WaterCommon_Area_Enable_Manager(pThis->Area_Enable_Table, D_003A1540, 7, area);
        }
        if (pElement->Option.Int_Value[0] != 0) {
            area = HH_Class_WaterCommon_WaveArea_CurrentArea_Search(pElement->Option.Vector[0], D_003A1540, 7);
            if (area != -1) {
                Wave_Element wave_element;
                u32 x;
                u32 z;
                Water07_CurrentPosition_AreaIndex_Calculator(pElement, &D_003A1540[area], &x, &z);
                wave_element.Enable = 1;
                wave_element.Area = area;
                wave_element.Impact_Grid_Index[0] = x;
                wave_element.Impact_Grid_Index[1] = z;
                wave_element.Max_Distance0 = D_003A1B20;
                wave_element.Lost_Time = D_003A1B28;
                wave_element.Arrival = D_003A1B30;
                wave_element.Omega = 0.017453292f * D_003A1B38;
                wave_element.Verocity = D_003A1B40;
                wave_element.Timer = 0.0f;
                HH_Class_WaterCommon_WaveElement_Addition(pThis->Wave_Info, 40, &wave_element);
            }
            pElement->Option.Int_Value[0] = 0;
        }
        for (i = 0; i < 7; i++) {
            if (pThis->Area_Enable_Table[i] != 0 && pThis->Timer - pThis->Area_WavePostTime[i] > D_003A1B48) {
                WaveArea_Infomeation *pInfo = &D_003A1540[i];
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
                wave_element.Max_Distance0 = D_003A1B50;
                wave_element.Lost_Time = D_003A1B58;
                wave_element.Arrival = D_003A1B60;
                wave_element.Omega = 0.017453292f * D_003A1B68;
                wave_element.Verocity = D_003A1B70;
                wave_element.Timer = 0.0f;
                HH_Class_WaterCommon_WaveElement_Addition(pThis->Wave_Info, 40, &wave_element);
                pThis->Area_WavePostTime[i] = pThis->Timer;
            }
        }
        for (i = 0; i < 7; i++) {
            if (pThis->Area_Enable_Table[i] != 0) {
                HH_Class_WaterCommon_WaveArea_Calculator(&D_003A1540[i], pThis->Wave_Info, 40, i);
            }
        }
        HH_Class_WaterCommon_WaveArea_GridLink_Y_Value_Calculator(D_003A1930);
        HH_Class_WaterCommon_WaveArea_GridLink_Y_Value_Calculator(D_003A1960);
        HH_Class_WaterCommon_WaveArea_GridLink_Y_Value_Calculator(D_003A1990);
        HH_Class_WaterCommon_WaveArea_GridLink_Y_Value_Calculator(D_003A19C0);
        HH_Class_WaterCommon_WaveArea_GridLink_Y_Value_Calculator(D_003A19F0);
        HH_Class_WaterCommon_WaveArea_GridLink_Y_Value_Calculator(D_003A1A20);
        for (i = 0; i < 7; i++) {
            if (pThis->Area_Enable_Table[i] != 0) {
                WaveArea_Infomeation *pArea_Info = &D_003A1540[i];
                Water07_Object_Draw(pThis, pThis->pArea_Grid_Y_Value_Table[i], pArea_Info->World_Location,
                              pArea_Info->Grid_Index[0], pArea_Info->Grid_Index[1]);
            }
        }
        HH_Class_WaterCommon_WaveElement_Time_Count(pThis->Wave_Info, 40);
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
