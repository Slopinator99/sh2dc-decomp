/* CFLAGS: -O2,p */
/* HH_Class_Water_90 (src/Effect2/hh_class_water_90.c, beta debug symbols, exact) */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));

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

typedef struct HH_Object_Water_90 {
    Object_DataBlock_Header Header;
    u8 Step;
    u8 Motion_Step;
    f32 Timer;
    f32 ST_Defference[4] __attribute__((aligned(16)));
    f32 Location_Defference[4];
    Wave_Element Wave_Info[20];
    f32 Area00_Grid_Y_Value[1768];
    f32 *pArea_Grid_Y_Value_Table[1];
    f32 Area_WavePostTime[1];
    u32 Area_Enable_Table[1];
} HH_Object_Water_90;

extern WaveArea_Infomeation D_003AA290[1];
extern u32 D_003AA3E8;
extern f32 D_003AA3F0, D_003AA3F8, D_003AA400, D_003AA408, D_003AA410, D_003AA418, D_003AA420, D_003AA428;
extern s32 D_01101BA4;
extern u32 D_011377FC;
void func_0025B8F0(f32 *);

void HH_Class_WaterCommon_WaveArea_Calculator(WaveArea_Infomeation *, Wave_Element *, u32, u32);
s32 HH_Class_WaterCommon_WaveArea_CurrentArea_Search(f32 *, WaveArea_Infomeation *, u32);
void HH_Class_WaterCommon_WaveElement_Addition(Wave_Element *, u32, Wave_Element *);
void HH_Class_WaterCommon_WaveElement_Time_Count(Wave_Element *, u32);
void HH_Class_WaterCommon_Area_Enable_Table_Clear(u32 *, u32);
void HH_Class_WaterCommon_Area_Enable_Manager(u32 *, WaveArea_Infomeation *, u32, s32);
f32 HH_MathWrapper_Sinf(f32);
f32 HH_MathWrapper_Cosf(f32);
void func_002BDDA8(f32 *, f32 *, f32 *);
void func_0028E0E0(HH_Object_Water_90 *);
u32 func_0028E110(HH_Object_Water_90 *);
u32 func_0028E1A0(HH_Object_Water_90 *, f32 *, f32 *, u32, u32);
s32 func_0029A248(void);
f32 func_002A48A8(f32, f32);

u32 HH_Class_Water_90(void *pBlock, ImpactQueue_Element *pElement) {
    u32 result = 1;
    HH_Object_Water_90 *pThis = pBlock;
    f32 pos[4];
    f32 rad;
    f32 rad_omega;
    s32 area;
    u32 i;

    switch (pThis->Step) {
    case 0:
        func_0028E110(pThis);
        pThis->Step = 1;
        break;
    case 1:
        if (D_003AA3E8) {
            func_0028E0E0(pThis);
        }
        rad_omega = 0.017453292f * D_003AA3F0 * pThis->Timer;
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
        pThis->ST_Defference[0] = (D_003AA3F8 + D_003AA3F8 * HH_MathWrapper_Cosf(rad)) / 512.0f;
        pThis->ST_Defference[1] = (D_003AA3F8 + D_003AA3F8 * HH_MathWrapper_Sinf(rad)) / 512.0f;
        area = HH_Class_WaterCommon_WaveArea_CurrentArea_Search(pElement->Option.Vector[0], D_003AA290, 1);
        func_0025B8F0(pos);
        HH_Class_WaterCommon_Area_Enable_Table_Clear(pThis->Area_Enable_Table, 1);
        if (area != -1) {
            HH_Class_WaterCommon_Area_Enable_Manager(pThis->Area_Enable_Table, D_003AA290, 1, area);
        } else {
            pThis->Area_Enable_Table[0] = 1;
        }
        if ((D_01101BA4 >> 6) & 1) {
            if ((D_011377FC >> 10) & 1) {
                pThis->Area_Enable_Table[0] = 1;
            } else {
                pThis->Area_Enable_Table[0] = 0;
            }
        }
        if (!((D_011377FC >> 10) & 1)) {
            if (pos[2] < -4000.0f) {
                pThis->Area_Enable_Table[0] = 0;
            }
            if (pos[0] < -20200.0f) {
                pThis->Area_Enable_Table[0] = 0;
            }
        }
        if (D_003AA3E8) {
            for (i = 0; i < 1; i++) {
                if (pThis->Area_Enable_Table[i] != 0 && pThis->Timer - pThis->Area_WavePostTime[i] > D_003AA400) {
                    WaveArea_Infomeation *pInfo = &D_003AA290[i];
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
                    x = pInfo->Grid_Index[0] / 2;
                    z = pInfo->Grid_Index[1] - 1;
                    wave_element.Enable = 1;
                    wave_element.Area = i;
                    wave_element.Impact_Grid_Index[0] = x;
                    wave_element.Impact_Grid_Index[1] = z;
                    wave_element.Max_Distance0 = D_003AA408;
                    wave_element.Lost_Time = D_003AA410;
                    wave_element.Arrival = D_003AA418;
                    wave_element.Omega = 0.017453292f * D_003AA420;
                    wave_element.Verocity = D_003AA428;
                    wave_element.Timer = 0.0f;
                    HH_Class_WaterCommon_WaveElement_Addition(pThis->Wave_Info, 20, &wave_element);
                    pThis->Area_WavePostTime[i] = pThis->Timer;
                }
            }
        }
        for (i = 0; i < 1; i++) {
            if (pThis->Area_Enable_Table[i] != 0) {
                WaveArea_Infomeation *pArea_Info = &D_003AA290[i];
                f32 world_location[4];
                func_002BDDA8(world_location, pArea_Info->World_Location, pThis->Location_Defference);
                if (D_003AA3E8) {
                    HH_Class_WaterCommon_WaveArea_Calculator(pArea_Info, pThis->Wave_Info, 20, i);
                }
                func_0028E1A0(pThis, pThis->pArea_Grid_Y_Value_Table[i], world_location, pArea_Info->Grid_Index[0],
                              pArea_Info->Grid_Index[1]);
            }
        }
        HH_Class_WaterCommon_WaveElement_Time_Count(pThis->Wave_Info, 20);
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
