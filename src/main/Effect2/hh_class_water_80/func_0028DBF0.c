/* CFLAGS: -O2,p */
/* HH_Class_Water_80 (src/Effect2/hh_class_water_80.c, beta debug symbols, exact) */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"
#include "Effect2/hh_class_water_80.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));







extern WaveArea_Infomeation D_003AA020[1];
extern Wave_Element _wave_element_list[3];
extern f32 D_003AA260, D_003AA268, D_003AA270, D_003AA278, D_003AA280;
extern s32 D_01101BA4;
extern u32 D_011377DC, D_011377FC;
void effectGetPlayerPos(f32 *);
void HH_ClassWrapper_ViewDirection_Get(f32 *);
void sceVu0CopyVector(f32 *, f32 *);

void HH_Class_WaterCommon_WaveArea_Calculator(WaveArea_Infomeation *, Wave_Element *, u32, u32);
s32 HH_Class_WaterCommon_WaveArea_CurrentArea_Search(f32 *, WaveArea_Infomeation *, u32);
void HH_Class_WaterCommon_WaveElement_Addition(Wave_Element *, u32, Wave_Element *);
void HH_Class_WaterCommon_WaveElement_Time_Count(Wave_Element *, u32);
void HH_Class_WaterCommon_Area_Enable_Table_Clear(u32 *, u32);
void HH_Class_WaterCommon_Area_Enable_Manager(u32 *, WaveArea_Infomeation *, u32, s32);
f32 HH_MathWrapper_Sinf(f32);
f32 HH_MathWrapper_Cosf(f32);
void sceVu0AddVector(f32 *, f32 *, f32 *);
void Water80_Grid_Work_Initialize(HH_Object_Water_80 *);
u32 Water80_Initialize(HH_Object_Water_80 *);
u32 Water80_Draw(HH_Object_Water_80 *, f32 *, f32 *, u32, u32);
u32 rand(void);
f32 fmodf(f32, f32);

u32 HH_Class_Water_80(void *pBlock, ImpactQueue_Element *pElement) {
    u32 result = 1;
    HH_Object_Water_80 *pThis = pBlock;
    f32 temp[4];
    f32 pos[4];
    s32 area;
    u32 i;

    switch (pThis->Step) {
    case 0:
        Water80_Initialize(pThis);
        if ((D_011377FC >> 13) & 1) {
            pThis->Step = 2;
        } else {
            pThis->Step = 1;
            pThis->Timer = 8.0f;
        }
    case 1:
        Water80_Grid_Work_Initialize(pThis);
        area = HH_Class_WaterCommon_WaveArea_CurrentArea_Search((*(ImpactQueue_ElementOption *)&pElement->Option).Vector[0], D_003AA020, 1);
        effectGetPlayerPos(pos);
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
            disable_num = rand() % V2001S(3, 3, 4);
            post_grid[0][0] = 0;
            post_grid[0][1] = rand() % pInfo->Grid_Index[1];
            post_grid[1][0] = pInfo->Grid_Index[0] - 1;
            post_grid[1][1] = rand() % pInfo->Grid_Index[1];
            post_grid[2][0] = rand() % pInfo->Grid_Index[0];
            post_grid[2][1] = 0;
#if defined(VERSION_2001) && !defined(VERSION_PAL)
            post_grid[3][0] = rand() % pInfo->Grid_Index[0];
            post_grid[3][1] = 0;
#endif
            for (i = 0; i < V2001S(3, 3, 4); i++) {
                x = post_grid[i][0];
                z = post_grid[i][1];
                wave_type_index = rand() % 3;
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
                effectGetPlayerPos(temp);
                if ((D_011377DC >> 27) & 1) {
                    temp[1] = 3500.0f + D_003AA268;
                    temp[0] = D_003AA278;
                    temp[2] = D_003AA280;
                } else {
                    temp[1] = 3500.0f + D_003AA268;
                }
            } else {
                effectGetPlayerPos(temp);
                temp[1] = 3500.0f + D_003AA270;
            }
            temp[0] -= 6750.0f;
            temp[2] -= 6750.0f;
            sceVu0CopyVector(pThis->Location_Defference, temp);
        }
        for (i = 0; i < 1; i++) {
            if (pThis->Area_Enable_Table[i] != 0) {
                WaveArea_Infomeation *pArea_Info = &D_003AA020[i];
                f32 world_location[4];
                sceVu0AddVector(world_location, pArea_Info->World_Location, pThis->Location_Defference);
                HH_Class_WaterCommon_WaveArea_Calculator(pArea_Info, pThis->Wave_Info, 20, i);
                Water80_Draw(pThis, pThis->pArea_Grid_Y_Value_Table[i], world_location, pArea_Info->Grid_Index[0],
                              pArea_Info->Grid_Index[1]);
            }
        }
        HH_Class_WaterCommon_WaveElement_Time_Count(pThis->Wave_Info, 20);
        pThis->Timer += 0.033333335f;
        break;
    case 2:
    default:
        (*(Object_DataBlock_Header *)&pThis->Header).Enable = 0;
        result = 0;
        break;
    }
    return result;
}
