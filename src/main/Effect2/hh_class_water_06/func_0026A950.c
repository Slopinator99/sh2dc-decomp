/* CFLAGS: -O2,p */
/* HH_Class_Water_06 (src/Effect2/hh_class_water_06.c, beta debug symbols, exact) */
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

typedef struct HH_Object_Water_06 {
    Object_DataBlock_Header Header;
    u8 Step;
    u8 Motion_Step;
    f32 Timer;
    f32 ST_Defference[4] __attribute__((aligned(16)));
    Wave_Element Wave_Info[20];
    f32 Area00_Grid_Y_Value[256];
    f32 Area01_Grid_Y_Value[288];
    f32 Area02_Grid_Y_Value[192];
    f32 Area03_Grid_Y_Value[168];
    f32 Area04_Grid_Y_Value[176];
    f32 Area05_Grid_Y_Value[216];
    f32 Area06_Grid_Y_Value[168];
    f32 Area07_Grid_Y_Value[152];
    f32 *pArea_Grid_Y_Value_Table[8];
    f32 Area_WavePostTime[8];
    u32 Area_Enable_Table[8];
} HH_Object_Water_06;

extern WaveArea_Infomeation D_003A0DB0[8];
extern u8 D_003A1230[], D_003A1260[], D_003A1290[], D_003A12C0[], D_003A12F0[], D_003A1320[], D_003A1350[], D_003A1380[];
extern f32 D_003A1460, D_003A1468, D_003A1478, D_003A1480, D_003A1488, D_003A1490, D_003A1498;
extern f32 D_003A14A0, D_003A14A8, D_003A14B0, D_003A14B8, D_003A14C0, D_003A14C8;
extern f32 D_003A1470, D_0120E0F0;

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
void Water06_Grid_Work_Initialize(HH_Object_Water_06 *);
u32 Water06_Object_Initialize(HH_Object_Water_06 *, ImpactQueue_Element *);
void Water06_CurrentPosition_AreaIndex_Calculator(ImpactQueue_Element *, WaveArea_Infomeation *, u32 *, u32 *);
u32 Water06_Object_Draw(HH_Object_Water_06 *, f32 *, f32 *, u32, u32);
s32 rand(void);
f32 fmodf(f32, f32);

u32 HH_Class_Water_06(void *pBlock, ImpactQueue_Element *pElement) {
    u32 result = 1;
    HH_Object_Water_06 *pThis = pBlock;
    f32 pos[4];
    f32 rad;
    f32 rad_omega;
    s32 area;
    u32 i;

    switch (pThis->Step) {
    case 0:
        Water06_Object_Initialize(pThis, pElement);
        pThis->Step = 1;
        break;
    case 1:
        Water06_Grid_Work_Initialize(pThis);
        rad_omega = 0.017453292f * D_003A1460 * pThis->Timer;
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
        pThis->ST_Defference[0] = D_003A1470 + (D_0120E0F0 + D_003A1468 * HH_MathWrapper_Cosf(rad)) / 512.0f;
        pThis->ST_Defference[1] = D_003A1470 + (D_0120E0F0 + D_003A1468 * HH_MathWrapper_Sinf(rad)) / 512.0f;
        effectGetPlayerPos(pos);
        area = HH_Class_WaterCommon_WaveArea_CurrentArea_Search(pos, D_003A0DB0, 8);
        HH_Class_WaterCommon_Area_Enable_Table_Clear(pThis->Area_Enable_Table, 8);
        if (area != -1) {
            HH_Class_WaterCommon_Area_Enable_Manager(pThis->Area_Enable_Table, D_003A0DB0, 8, area);
        }
        if (pElement->Option.Int_Value[0] != 0) {
            area = HH_Class_WaterCommon_WaveArea_CurrentArea_Search(pElement->Option.Vector[0], D_003A0DB0, 8);
            if (area != -1) {
                Wave_Element wave_element;
                u32 x;
                u32 z;
                Water06_CurrentPosition_AreaIndex_Calculator(pElement, &D_003A0DB0[area], &x, &z);
                wave_element.Enable = 1;
                wave_element.Area = area;
                wave_element.Impact_Grid_Index[0] = x;
                wave_element.Impact_Grid_Index[1] = z;
                wave_element.Max_Distance0 = D_003A1478;
                wave_element.Lost_Time = D_003A1480;
                wave_element.Arrival = D_003A1488;
                wave_element.Omega = 0.017453292f * D_003A1490;
                wave_element.Verocity = D_003A1498;
                wave_element.Timer = 0.0f;
                HH_Class_WaterCommon_WaveElement_Addition(pThis->Wave_Info, 20, &wave_element);
            }
            pElement->Option.Int_Value[0] = 0;
        }
        for (i = 0; i < 8; i++) {
            if (pThis->Area_Enable_Table[i] != 0 && pThis->Timer - pThis->Area_WavePostTime[i] > D_003A14A0) {
                WaveArea_Infomeation *pInfo = &D_003A0DB0[i];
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
                wave_element.Max_Distance0 = D_003A14A8;
                wave_element.Lost_Time = D_003A14B0;
                wave_element.Arrival = D_003A14B8;
                wave_element.Omega = 0.017453292f * D_003A14C0;
                wave_element.Verocity = D_003A14C8;
                wave_element.Timer = 0.0f;
                HH_Class_WaterCommon_WaveElement_Addition(pThis->Wave_Info, 20, &wave_element);
                pThis->Area_WavePostTime[i] = pThis->Timer;
            }
        }
        for (i = 0; i < 8; i++) {
            if (pThis->Area_Enable_Table[i] != 0) {
                HH_Class_WaterCommon_WaveArea_Calculator(&D_003A0DB0[i], pThis->Wave_Info, 20, i);
            }
        }
        HH_Class_WaterCommon_WaveArea_GridLink_Y_Value_Calculator(D_003A1230);
        HH_Class_WaterCommon_WaveArea_GridLink_Y_Value_Calculator(D_003A1260);
        HH_Class_WaterCommon_WaveArea_GridLink_Y_Value_Calculator(D_003A1290);
        HH_Class_WaterCommon_WaveArea_GridLink_Y_Value_Calculator(D_003A12C0);
        HH_Class_WaterCommon_WaveArea_GridLink_Y_Value_Calculator(D_003A12F0);
        HH_Class_WaterCommon_WaveArea_GridLink_Y_Value_Calculator(D_003A1320);
        HH_Class_WaterCommon_WaveArea_GridLink_Y_Value_Calculator(D_003A1350);
        HH_Class_WaterCommon_WaveArea_GridLink_Y_Value_Calculator(D_003A1380);
        for (i = 0; i < 8; i++) {
            if (pThis->Area_Enable_Table[i] != 0) {
                WaveArea_Infomeation *pArea_Info = &D_003A0DB0[i];
                Water06_Object_Draw(pThis, pThis->pArea_Grid_Y_Value_Table[i], pArea_Info->World_Location,
                              pArea_Info->Grid_Index[0], pArea_Info->Grid_Index[1]);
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
