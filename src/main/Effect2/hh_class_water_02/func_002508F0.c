/* CFLAGS: -O2,p */
/* HH_Class_Water_02 (src/Effect2/hh_class_water_02.c, beta debug symbols, exact) */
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

typedef struct HH_Object_Water_02 {
    Object_DataBlock_Header Header;
    u8 Step;
    u8 Motion_Step;
    f32 Timer;
    f32 ST_Defference[4] __attribute__((aligned(16)));
    Wave_Element Wave_Info[20];
    f32 Area00_Grid_Y_Value[528];
    f32 *pArea_Grid_Y_Value_Table[1];
    f32 Area_WavePostTime[1];
    u32 Area_Enable_Table[1];
} HH_Object_Water_02;

extern WaveArea_Infomeation D_0039B740[1];
extern f32 D_0039B898, D_0039B8A0, D_0039B8A8, D_0039B8B0, D_0039B8B8, D_0039B8C0, D_0039B8C8;
extern f32 D_0039B8D0, D_0039B8D8, D_0039B8E0, D_0039B8E8, D_0039B8F0, D_0039B8F8;
extern u32 D_011F6600;
extern char D_011F6610[];
s32 fptodp(f32);
s32 sprintf(char *, const char *, ...);
void HH_DBG_Wrapper_Printf(s32, s32, char *);
s32 effectGetPad(s32, s32, u32);
u32 HH_DBG_Wrapper_T0_COUNT_Delta(void);

void HH_Class_WaterCommon_WaveArea_Calculator(WaveArea_Infomeation *, Wave_Element *, u32, u32);
s32 HH_Class_WaterCommon_WaveArea_CurrentArea_Search(f32 *, WaveArea_Infomeation *, u32);
void HH_Class_WaterCommon_WaveElement_Addition(Wave_Element *, u32, Wave_Element *);
void HH_Class_WaterCommon_WaveElement_Time_Count(Wave_Element *, u32);
void HH_Class_WaterCommon_Area_Enable_Table_Clear(u32 *, u32);
void HH_Class_WaterCommon_Area_Enable_Manager(u32 *, WaveArea_Infomeation *, u32, s32);
void effectGetPlayerPos(f32 *);
f32 HH_MathWrapper_Sinf(f32);
f32 HH_MathWrapper_Cosf(f32);
void Water02_Grid_Work_Initialize(HH_Object_Water_02 *);
u32 Water02_Object_Initialize(HH_Object_Water_02 *);
void Water02_CurrentPosition_AreaIndex_Calculator(ImpactQueue_Element *, WaveArea_Infomeation *, u32 *, u32 *);
u32 Water02_Object_Draw(HH_Object_Water_02 *, f32 *, f32 *, u32, u32);
s32 rand(void);
f32 fmodf(f32, f32);

u32 HH_Class_Water_02(void *pBlock, ImpactQueue_Element *pElement) {
    u32 result = 1;
    HH_Object_Water_02 *pThis = pBlock;
    f32 pos[4];
    f32 rad;
    f32 rad_omega;
    s32 area;
    u32 i;

    switch (pThis->Step) {
    case 0:
        Water02_Object_Initialize(pThis);
        pThis->Step = 1;
        break;
    case 1:
        Water02_Grid_Work_Initialize(pThis);
        rad_omega = 0.017453292f * D_0039B898 * pThis->Timer;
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
        pThis->ST_Defference[0] = (D_0039B8A0 + D_0039B8A0 * HH_MathWrapper_Cosf(rad)) / 512.0f;
        pThis->ST_Defference[1] = (D_0039B8A0 + D_0039B8A0 * HH_MathWrapper_Sinf(rad)) / 512.0f;
        effectGetPlayerPos(pos);
        area = HH_Class_WaterCommon_WaveArea_CurrentArea_Search(pos, D_0039B740, 1);
        HH_Class_WaterCommon_Area_Enable_Table_Clear(pThis->Area_Enable_Table, 1);
        if (area != -1) {
            HH_Class_WaterCommon_Area_Enable_Manager(pThis->Area_Enable_Table, D_0039B740, 1, area);
        } else {
            pThis->Area_Enable_Table[0] = 1;
        }
        if (pElement->Option.Int_Value[0] != 0) {
            area = HH_Class_WaterCommon_WaveArea_CurrentArea_Search(pElement->Option.Vector[0], D_0039B740, 1);
            if (area != -1) {
                Wave_Element wave_element;
                u32 x;
                u32 z;
                Water02_CurrentPosition_AreaIndex_Calculator(pElement, &D_0039B740[area], &x, &z);
                wave_element.Enable = 1;
                wave_element.Area = area;
                wave_element.Impact_Grid_Index[0] = x;
                wave_element.Impact_Grid_Index[1] = z;
                wave_element.Max_Distance0 = D_0039B8A8;
                wave_element.Lost_Time = D_0039B8B0;
                wave_element.Arrival = D_0039B8B8;
                wave_element.Omega = 0.017453292f * D_0039B8C0;
                wave_element.Verocity = D_0039B8C8;
                wave_element.Timer = 0.0f;
                HH_Class_WaterCommon_WaveElement_Addition(pThis->Wave_Info, 20, &wave_element);
            }
            pElement->Option.Int_Value[0] = 0;
        }
        for (i = 0; i < 1; i++) {
            if (pThis->Timer - pThis->Area_WavePostTime[i] > D_0039B8D0) {
                WaveArea_Infomeation *pInfo = &D_0039B740[i];
                Wave_Element wave_element;
                u32 x;
                u32 z;
                x = rand() % pInfo->Grid_Index[0];
                z = rand() % pInfo->Grid_Index[1];
                wave_element.Enable = 1;
                wave_element.Area = i;
                wave_element.Impact_Grid_Index[0] = x;
                wave_element.Impact_Grid_Index[1] = z;
                wave_element.Max_Distance0 = D_0039B8D8;
                wave_element.Lost_Time = D_0039B8E0;
                wave_element.Arrival = D_0039B8E8;
                wave_element.Omega = 0.017453292f * D_0039B8F0;
                wave_element.Verocity = D_0039B8F8;
                wave_element.Timer = 0.0f;
                HH_Class_WaterCommon_WaveElement_Addition(pThis->Wave_Info, 20, &wave_element);
                pThis->Area_WavePostTime[i] = pThis->Timer;
            }
        }
        for (i = 0; i < 1; i++) {
            if (pThis->Area_Enable_Table[i] != 0) {
                HH_Class_WaterCommon_WaveArea_Calculator(&D_0039B740[i], pThis->Wave_Info, 20, i);
            }
        }
        for (i = 0; i < 1; i++) {
            if (pThis->Area_Enable_Table[i] != 0) {
                WaveArea_Infomeation *pArea_Info = &D_0039B740[i];
                Water02_Object_Draw(pThis, pThis->pArea_Grid_Y_Value_Table[i], pArea_Info->World_Location,
                              pArea_Info->Grid_Index[0], pArea_Info->Grid_Index[1]);
            }
        }
        HH_Class_WaterCommon_WaveElement_Time_Count(pThis->Wave_Info, 20);
        HH_DBG_Wrapper_T0_COUNT_Delta();
        {
            WaveArea_Infomeation *pArea_Info = &D_0039B740[D_011F6600];
            sprintf(D_011F6610, "x = %f\n", fptodp(pArea_Info->World_Location[0]));
            HH_DBG_Wrapper_Printf(0x100, 0xE8, (char *)D_011F6610);
            sprintf(D_011F6610, "y = %f\n", fptodp(pArea_Info->World_Location[1]));
            HH_DBG_Wrapper_Printf(0x100, 0xF0, (char *)D_011F6610);
            sprintf(D_011F6610, "z = %f\n", fptodp(pArea_Info->World_Location[2]));
            HH_DBG_Wrapper_Printf(0x100, 0xF8, (char *)D_011F6610);
            sprintf(D_011F6610, "i = %d\n", D_011F6600);
            HH_DBG_Wrapper_Printf(0x100, 0x100, (char *)D_011F6610);
            if (effectGetPad(1, 0, 0x1000)) {
                D_011F6600 = 0;
            }
            if (effectGetPad(1, 1, 0x1100100)) {
                pArea_Info->World_Location[0] += 10.0f;
            }
            if (effectGetPad(1, 1, 0x2200200)) {
                pArea_Info->World_Location[0] -= 10.0f;
            }
            if (effectGetPad(1, 1, 0x4400400)) {
                pArea_Info->World_Location[1] -= 10.0f;
            }
            if (effectGetPad(1, 1, 0x8800800)) {
                pArea_Info->World_Location[1] += 10.0f;
            }
            if (effectGetPad(1, 1, 0x20000)) {
                pArea_Info->World_Location[2] -= 10.0f;
            }
            if (effectGetPad(1, 1, 0x80000)) {
                pArea_Info->World_Location[2] += 10.0f;
            }
        }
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
