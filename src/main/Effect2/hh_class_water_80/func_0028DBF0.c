/* CFLAGS: -O2,p */
/* HH_Class_Water_80 (src/Effect2/hh_class_water_80.c, beta debug symbols, exact) */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"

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

typedef struct HH_Object_Water_80 {
    Object_DataBlock_Header Header;
    u8 Step;
    u8 Motion_Step;
    f32 Timer;
    f32 ST_Defference[4] __attribute__((aligned(16)));
    f32 Location_Defference[4];
    Wave_Element Wave_Info[20];
    f32 Area00_Grid_Y_Value[2025];
    f32 *pArea_Grid_Y_Value_Table[1];
    f32 Area_WavePostTime[1];
    u32 Area_Enable_Table[1];
} HH_Object_Water_80;

extern WaveArea_Infomeation D_003AA020[1];
extern Wave_Element _wave_element_list[3];
extern f32 D_003AA260, D_003AA268, D_003AA270, D_003AA278, D_003AA280;
extern s32 D_01101BA4;
extern u32 D_011377DC, D_011377FC;
void func_0025B8F0(f32 *);
void HH_ClassWrapper_ViewDirection_Get(f32 *);
void func_002BDE38(f32 *, f32 *);

void HH_Class_WaterCommon_WaveArea_Calculator(WaveArea_Infomeation *, Wave_Element *, u32, u32);
s32 HH_Class_WaterCommon_WaveArea_CurrentArea_Search(f32 *, WaveArea_Infomeation *, u32);
void HH_Class_WaterCommon_WaveElement_Addition(Wave_Element *, u32, Wave_Element *);
void HH_Class_WaterCommon_WaveElement_Time_Count(Wave_Element *, u32);
void HH_Class_WaterCommon_Area_Enable_Table_Clear(u32 *, u32);
void HH_Class_WaterCommon_Area_Enable_Manager(u32 *, WaveArea_Infomeation *, u32, s32);
f32 HH_MathWrapper_Sinf(f32);
f32 HH_MathWrapper_Cosf(f32);
void func_002BDDA8(f32 *, f32 *, f32 *);
void func_0028D220(HH_Object_Water_80 *);
u32 func_0028D250(HH_Object_Water_80 *);
u32 func_0028D2E0(HH_Object_Water_80 *, f32 *, f32 *, u32, u32);
u32 func_0029A248(void);
f32 func_002A48A8(f32, f32);

u32 HH_Class_Water_80(void *pBlock, ImpactQueue_Element *pElement) {
    u32 result = 1;
    HH_Object_Water_80 *pThis = pBlock;
    f32 temp[4];
    f32 pos[4];
    s32 area;
    u32 i;

    switch (pThis->Step) {
    case 0:
        func_0028D250(pThis);
        if ((D_011377FC >> 13) & 1) {
            pThis->Step = 2;
        } else {
            pThis->Step = 1;
            pThis->Timer = 8.0f;
        }
    case 1:
        func_0028D220(pThis);
        area = HH_Class_WaterCommon_WaveArea_CurrentArea_Search(pElement->Option.Vector[0], D_003AA020, 1);
        func_0025B8F0(pos);
        HH_ClassWrapper_ViewDirection_Get(temp);
        HH_Class_WaterCommon_Area_Enable_Table_Clear(pThis->Area_Enable_Table, 1);
        if (area != -1) {
            HH_Class_WaterCommon_Area_Enable_Manager(pThis->Area_Enable_Table, D_003AA020, 1, area);
        } else {
            pThis->Area_Enable_Table[0] = 1;
        }
        if (pos[2] > -12100.0f) {
            pThis->Area_Enable_Table[0] = 0;
        }
        if (pThis->Area_Enable_Table[0] != 0 && pThis->Timer - pThis->Area_WavePostTime[0] > D_003AA260) {
            WaveArea_Infomeation *pInfo = &D_003AA020[0];
            Wave_Element wave_element;
            u32 post_grid[V2001S(3, 3, 4)][2];
            u32 disable_num;
            u32 wave_type_index;
            u32 x;
            u32 z;
            disable_num = func_0029A248() % V2001S(3, 3, 4);
            post_grid[0][0] = 0;
            post_grid[0][1] = func_0029A248() % pInfo->Grid_Index[1];
            post_grid[1][0] = pInfo->Grid_Index[0] - 1;
            post_grid[1][1] = func_0029A248() % pInfo->Grid_Index[1];
            post_grid[2][0] = func_0029A248() % pInfo->Grid_Index[0];
            post_grid[2][1] = 0;
#if defined(VERSION_2001) && !defined(VERSION_PAL)
            post_grid[3][0] = func_0029A248() % pInfo->Grid_Index[0];
            post_grid[3][1] = 0;
#endif
            for (i = 0; i < V2001S(3, 3, 4); i++) {
                x = post_grid[i][0];
                z = post_grid[i][1];
                wave_type_index = func_0029A248() % 3;
                if (disable_num != i) {
                    wave_element = _wave_element_list[wave_type_index];
                    wave_element.Impact_Grid_Index[0] = x;
                    wave_element.Impact_Grid_Index[1] = z;
                    { f32 degree = wave_element.Omega; wave_element.Omega = 0.017453292f * degree; }
                    HH_Class_WaterCommon_WaveElement_Addition(pThis->Wave_Info, 20, &wave_element);
                    pThis->Area_WavePostTime[0] = pThis->Timer;
                }
            }
        }
        {
            f32 temp[4];
            if ((D_01101BA4 >> 6) & 1) {
                func_0025B8F0(temp);
                if ((D_011377DC >> 27) & 1) {
                    temp[1] = 3500.0f + D_003AA268;
                    temp[0] = D_003AA278;
                    temp[2] = D_003AA280;
                } else {
                    temp[1] = 3500.0f + D_003AA268;
                }
            } else {
                func_0025B8F0(temp);
                temp[1] = 3500.0f + D_003AA270;
            }
            temp[0] -= 6750.0f;
            temp[2] -= 6750.0f;
            func_002BDE38(pThis->Location_Defference, temp);
        }
        for (i = 0; i < 1; i++) {
            if (pThis->Area_Enable_Table[i] != 0) {
                WaveArea_Infomeation *pArea_Info = &D_003AA020[i];
                f32 world_location[4];
                func_002BDDA8(world_location, pArea_Info->World_Location, pThis->Location_Defference);
                HH_Class_WaterCommon_WaveArea_Calculator(pArea_Info, pThis->Wave_Info, 20, i);
                func_0028D2E0(pThis, pThis->pArea_Grid_Y_Value_Table[i], world_location, pArea_Info->Grid_Index[0],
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
