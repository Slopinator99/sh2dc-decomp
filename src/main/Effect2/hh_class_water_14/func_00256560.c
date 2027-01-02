/* CFLAGS: -O2,p */
/* HH_Class_Water_14 (src/Effect2/hh_class_water_14.c, beta debug symbols, exact) */
#include "types.h"
#include "sh2_types.h"
#include "vector_types.h"

typedef int u128 __attribute__((mode(TI)));






typedef struct HH_Object_Water_14 {
    Object_DataBlock_Header Header;
    u8 Step;
    u8 Motion_Step;
    f32 Timer;
    f32 ST_Defference[4] __attribute__((aligned(16)));
    f32 Location_Defference[4];
    Wave_Element Wave_Info[20];
    f32 Area00_Grid_Y_Value[630];
    f32 *pArea_Grid_Y_Value_Table[1];
    f32 Area_WavePostTime[1];
    u32 Area_Enable_Table[1];
} HH_Object_Water_14;

extern WaveArea_Infomeation D_0039C010[1];
extern f32 D_0039C168, D_0039C170, D_0039C180, D_0039C188, D_0039C190, D_0039C198, D_0039C1A0;
extern f32 D_0039C1A8, D_0039C1B0, D_0039C1B8, D_0039C1C0, D_0039C1C8, D_0039C1D0;
extern f32 D_0039C178, D_011F6710;

extern u32 D_011377EC;
extern f32 D_0039C160, D_0039C1D8;
extern FloatVec4 D_011F6720;

void HH_Class_WaterCommon_WaveArea_Calculator(WaveArea_Infomeation *, Wave_Element *, u32, u32);
s32 HH_Class_WaterCommon_WaveArea_CurrentArea_Search(f32 *, WaveArea_Infomeation *, u32);
void HH_Class_WaterCommon_WaveElement_Addition(Wave_Element *, u32, Wave_Element *);
void HH_Class_WaterCommon_WaveElement_Time_Count(Wave_Element *, u32);
void HH_Class_WaterCommon_Area_Enable_Table_Clear(u32 *, u32);
void HH_Class_WaterCommon_Area_Enable_Manager(u32 *, WaveArea_Infomeation *, u32, s32);
f32 HH_MathWrapper_Sinf(f32);
f32 HH_MathWrapper_Cosf(f32);
void sceVu0AddVector(f32 *, f32 *, f32 *);
void sceVu0SubVector(f32 *, f32 *, f32 *);
void Water14_ClearWaves(HH_Object_Water_14 *);
u32 Water14_Object_Initialize(HH_Object_Water_14 *);
void Water14_CurrentPosition_AreaIndex_Calculator(ImpactQueue_Element *, WaveArea_Infomeation *, u32 *, u32 *);
u32 Water14_Object_Draw(HH_Object_Water_14 *, f32 *, f32 *, u32, u32);
s32 rand(void);
f32 fmodf(f32, f32);

u32 HH_Class_Water_14(void *pBlock, ImpactQueue_Element *pElement) {
    u32 result = 1;
    HH_Object_Water_14 *pThis = pBlock;
    f32 rad;
    f32 rad_omega;
    s32 area;
    u32 i;

    switch (pThis->Step) {
    case 0:
        Water14_Object_Initialize(pThis);
        pThis->Step = 2;
    case 2:
        if ((D_011377EC >> 22) & 1) {
            pThis->Step = 1;
        } else if ((D_011377EC >> 21) & 1) {
            pThis->Location_Defference[1] = D_0039C160;
            pThis->Step = 1;
        } else {
            break;
        }
    case 1:
        Water14_ClearWaves(pThis);
        rad_omega = 0.017453292f * D_0039C168 * pThis->Timer;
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
        pThis->ST_Defference[0] = D_0039C178 + (D_011F6710 + D_0039C170 * HH_MathWrapper_Cosf(rad)) / 512.0f;
        pThis->ST_Defference[1] = D_0039C178 + (D_011F6710 + D_0039C170 * HH_MathWrapper_Sinf(rad)) / 512.0f;
        area = HH_Class_WaterCommon_WaveArea_CurrentArea_Search(pElement->Option.Vector[0], D_0039C010, 1);
        HH_Class_WaterCommon_Area_Enable_Table_Clear(pThis->Area_Enable_Table, 1);
        if (area != -1) {
            HH_Class_WaterCommon_Area_Enable_Manager(pThis->Area_Enable_Table, D_0039C010, 1, area);
        } else {
            pThis->Area_Enable_Table[0] = 1;
        }
        if (pElement->Option.Int_Value[0] != 0) {
            area = HH_Class_WaterCommon_WaveArea_CurrentArea_Search(pElement->Option.Vector[0], D_0039C010, 1);
            if (area != -1) {
                Wave_Element wave_element;
                u32 x;
                u32 z;
                Water14_CurrentPosition_AreaIndex_Calculator(pElement, &D_0039C010[area], &x, &z);
                wave_element.Enable = 1;
                wave_element.Area = area;
                wave_element.Impact_Grid_Index[0] = x;
                wave_element.Impact_Grid_Index[1] = z;
                wave_element.Max_Distance0 = D_0039C180;
                wave_element.Lost_Time = D_0039C188;
                wave_element.Arrival = D_0039C190;
                wave_element.Omega = 0.017453292f * D_0039C198;
                wave_element.Verocity = D_0039C1A0;
                wave_element.Timer = 0.0f;
                HH_Class_WaterCommon_WaveElement_Addition(pThis->Wave_Info, 20, &wave_element);
            }
            pElement->Option.Int_Value[0] = 0;
        }
        for (i = 0; i < 1; i++) {
            if (pThis->Area_Enable_Table[i] != 0 && pThis->Timer - pThis->Area_WavePostTime[i] > D_0039C1A8) {
                WaveArea_Infomeation *pInfo = &D_0039C010[i];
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
                wave_element.Max_Distance0 = D_0039C1B0;
                wave_element.Lost_Time = D_0039C1B8;
                wave_element.Arrival = D_0039C1C0;
                wave_element.Omega = 0.017453292f * D_0039C1C8;
                wave_element.Verocity = D_0039C1D0;
                wave_element.Timer = 0.0f;
                HH_Class_WaterCommon_WaveElement_Addition(pThis->Wave_Info, 20, &wave_element);
                pThis->Area_WavePostTime[i] = pThis->Timer;
            }
        }
        for (i = 0; i < 1; i++) {
            if (pThis->Area_Enable_Table[i] != 0) {
                WaveArea_Infomeation *pArea_Info = &D_0039C010[i];
                f32 world_location[4];
                sceVu0AddVector(world_location, pArea_Info->World_Location, pThis->Location_Defference);
                HH_Class_WaterCommon_WaveArea_Calculator(pArea_Info, pThis->Wave_Info, 20, i);
                Water14_Object_Draw(pThis, pThis->pArea_Grid_Y_Value_Table[i], world_location,
                              pArea_Info->Grid_Index[0], pArea_Info->Grid_Index[1]);
            }
        }
        HH_Class_WaterCommon_WaveElement_Time_Count(pThis->Wave_Info, 20);
        if (!((D_011377EC >> 22) & 1)) {
            if ((D_011377EC >> 21) & 1) {
            FloatVec4 add_vec;
            add_vec = D_011F6720;
            add_vec.v[1] = 10.666667f / D_0039C1D8;
            sceVu0SubVector(pThis->Location_Defference, pThis->Location_Defference, add_vec.v);
            if (pThis->Location_Defference[1] <= 0.0f) {
                D_011377EC |= 0x400000;
            }
        }
        } else {
            pThis->Location_Defference[1] = 0.0f;
        }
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
