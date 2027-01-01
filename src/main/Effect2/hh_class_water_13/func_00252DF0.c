/* CFLAGS: -O2,p */
/* HH_Class_Water_13 (src/Effect2/hh_class_water_13.c, beta debug symbols, exact) */
#include "types.h"

typedef struct Object_DataBlock_Header {
    u32 Enable;
    struct Object_DataBlock_Header *pNext;
    u32 pad[2];
} Object_DataBlock_Header;

typedef struct Wave_Element {
    u32 Enable;
    u32 Area;
    u32 Attribute;
    u32 Wave_Origin;
    u32 Post_History[2][4];
    f32 Power;
    u32 Impact_Grid_Index[2];
    f32 Max_Distance0;
    f32 Lost_Time;
    f32 Timer;
    f32 Arrival;
    f32 Omega;
    f32 Verocity;
} Wave_Element;

typedef struct WaveArea_Infomeation {
    f32 World_Location[4];
    f32 Grid_WH[4];
    u32 Grid_Index[2];
    u32 *pViewArea_List;
    u32 ViewArea_List_Max;
    f32 *pGrid_Y_Value;
    f32 Specular_BaseRGBA[4] __attribute__((aligned(16)));
    f32 Ambient0_BaseRGBA[4];
    f32 Ambient1_BaseRGBA[4];
    f32 Light_BaseRGBA[4];
    f32 *pST_Defference;
} WaveArea_Infomeation;

typedef struct ImpactQueue_ElementOption {
    f32 Vector[4][2];
    f32 Float_Value[2];
    s32 Int_Value[2];
} ImpactQueue_ElementOption;

typedef struct ImpactQueue_Element {
    u32 Class_Descriptor;
    u32 hInstance;
    u32 *pResultHandle_Address;
    u32 Reserved[1];
    ImpactQueue_ElementOption Option;
} ImpactQueue_Element;

typedef struct HH_Object_Water_13 {
    Object_DataBlock_Header Header;
    u8 Step;
    u8 Motion_Step;
    f32 Timer;
    f32 ST_Defference[4] __attribute__((aligned(16)));
    Wave_Element Wave_Info[20];
    f32 Area00_Grid_Y_Value[925]; /* 377 in the beta dump; the retail offsets need 925 */
    f32 *pArea_Grid_Y_Value_Table[1];
    f32 Area_WavePostTime[1];
    u32 Area_Enable_Table[1];
} HH_Object_Water_13;

extern WaveArea_Infomeation D_0039BAC0[1];
extern f32 D_0039BC10, D_0039BC18, D_0039BC20, D_0039BC28, D_0039BC30, D_0039BC38, D_0039BC40;
extern f32 D_0039BC48, D_0039BC50, D_0039BC58, D_0039BC60, D_0039BC68, D_0039BC70;
extern f32 D_011F66A0, D_011F66A8;

void HH_Class_WaterCommon_WaveArea_Calculator(WaveArea_Infomeation *, Wave_Element *, u32, u32);
s32 HH_Class_WaterCommon_WaveArea_CurrentArea_Search(f32 *, WaveArea_Infomeation *, u32);
void HH_Class_WaterCommon_WaveElement_Addition(Wave_Element *, u32, Wave_Element *);
void HH_Class_WaterCommon_WaveElement_Time_Count(Wave_Element *, u32);
void HH_Class_WaterCommon_Area_Enable_Table_Clear(u32 *, u32);
void HH_Class_WaterCommon_Area_Enable_Manager(u32 *, WaveArea_Infomeation *, u32, s32);
f32 HH_MathWrapper_Sinf(f32);
f32 HH_MathWrapper_Cosf(f32);
void func_002521C0(HH_Object_Water_13 *);
u32 func_002521F0(HH_Object_Water_13 *, ImpactQueue_Element *);
void func_00252260(ImpactQueue_Element *, WaveArea_Infomeation *, u32 *, u32 *);
u32 func_00252470(HH_Object_Water_13 *, f32 *, f32 *, u32, u32);
s32 func_0029A248(void);
u32 HH_DBG_Wrapper_T0_COUNT_Get(void);
u32 HH_DBG_Wrapper_T0_COUNT_Delta(void);
f32 func_002A48A8(f32, f32);

u32 HH_Class_Water_13(void *pBlock, ImpactQueue_Element *pElement) {
    u32 result = 1;
    HH_Object_Water_13 *pThis = pBlock;
    f32 rad;
    f32 rad_omega;
    s32 area;
    u32 i;

    switch (pThis->Step) {
    case 0:
        func_002521F0(pThis, pElement);
        pThis->Step = 1;
        break;
    case 1:
        func_002521C0(pThis);
        rad_omega = 0.017453292f * D_0039BC10 * pThis->Timer;
        if (rad_omega > 0.0f) {
            rad = func_002A48A8(rad_omega, 6.2831855f);
            if (rad > 3.1415927f) {
                rad -= 6.2831855f;
            }
        } else {
            rad = func_002A48A8(rad_omega, -6.2831855f);
            if (rad < -3.1415927f) {
                rad += 6.2831855f;
            }
        }
        pThis->ST_Defference[0] = D_011F66A0 + (D_011F66A8 + D_0039BC18 * HH_MathWrapper_Cosf(rad)) / 512.0f;
        pThis->ST_Defference[1] = D_011F66A0 + (D_011F66A8 + D_0039BC18 * HH_MathWrapper_Sinf(rad)) / 512.0f;
        area = HH_Class_WaterCommon_WaveArea_CurrentArea_Search(pElement->Option.Vector[0], D_0039BAC0, 1);
        HH_Class_WaterCommon_Area_Enable_Table_Clear(pThis->Area_Enable_Table, 1);
        if (area != -1) {
            HH_Class_WaterCommon_Area_Enable_Manager(pThis->Area_Enable_Table, D_0039BAC0, 1, area);
        } else {
            pThis->Area_Enable_Table[0] = 1;
        }
        if (pElement->Option.Int_Value[0] != 0) {
            area = HH_Class_WaterCommon_WaveArea_CurrentArea_Search(pElement->Option.Vector[0], D_0039BAC0, 1);
            if (area != -1) {
                Wave_Element wave_element;
                u32 x;
                u32 z;
                func_00252260(pElement, &D_0039BAC0[area], &x, &z);
                wave_element.Enable = 1;
                wave_element.Area = area;
                wave_element.Impact_Grid_Index[0] = x;
                wave_element.Impact_Grid_Index[1] = z;
                wave_element.Max_Distance0 = D_0039BC20;
                wave_element.Lost_Time = D_0039BC28;
                wave_element.Arrival = D_0039BC30;
                wave_element.Omega = 0.017453292f * D_0039BC38;
                wave_element.Verocity = D_0039BC40;
                wave_element.Timer = 0.0f;
                HH_Class_WaterCommon_WaveElement_Addition(pThis->Wave_Info, 20, &wave_element);
            }
            pElement->Option.Int_Value[0] = 0;
        }
        for (i = 0; i < 1; i++) {
            if (pThis->Area_Enable_Table[i] != 0 && pThis->Timer - pThis->Area_WavePostTime[i] > D_0039BC48) {
                WaveArea_Infomeation *pInfo = &D_0039BAC0[i];
                Wave_Element wave_element;
                u32 x;
                u32 z;
                x = func_0029A248() % pInfo->Grid_Index[0];
                z = func_0029A248() % pInfo->Grid_Index[1];
                if (func_0029A248() % 3) {
                    if (func_0029A248() % 3) {
                        z = 0;
                    } else {
                        z = pInfo->Grid_Index[1] - 1;
                    }
                } else {
                    if (func_0029A248() % 3) {
                        x = 0;
                    } else {
                        x = pInfo->Grid_Index[0] - 1;
                    }
                }
                wave_element.Enable = 1;
                wave_element.Area = i;
                wave_element.Impact_Grid_Index[0] = x;
                wave_element.Impact_Grid_Index[1] = z;
                wave_element.Max_Distance0 = D_0039BC50;
                wave_element.Lost_Time = D_0039BC58;
                wave_element.Arrival = D_0039BC60;
                wave_element.Omega = 0.017453292f * D_0039BC68;
                wave_element.Verocity = D_0039BC70;
                wave_element.Timer = 0.0f;
                HH_Class_WaterCommon_WaveElement_Addition(pThis->Wave_Info, 20, &wave_element);
                pThis->Area_WavePostTime[i] = pThis->Timer;
            }
        }
        HH_DBG_Wrapper_T0_COUNT_Get();
        for (i = 0; i < 1; i++) {
            if (pThis->Area_Enable_Table[i] != 0) {
                HH_Class_WaterCommon_WaveArea_Calculator(&D_0039BAC0[i], pThis->Wave_Info, 20, i);
            }
        }
        for (i = 0; i < 1; i++) {
            if (pThis->Area_Enable_Table[i] != 0) {
                WaveArea_Infomeation *pArea_Info = &D_0039BAC0[i];
                func_00252470(pThis, pThis->pArea_Grid_Y_Value_Table[i], pArea_Info->World_Location,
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
