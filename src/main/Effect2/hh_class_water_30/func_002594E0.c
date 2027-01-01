/* CFLAGS: -O2,p */
/* HH_Class_Water_30 (src/Effect2/hh_class_water_30.c, beta debug symbols, exact) */
#include "types.h"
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

typedef struct HH_Object_Water_30 {
    Object_DataBlock_Header Header;
    u8 Step;
    u8 Motion_Step;
    f32 Timer;
    f32 ST_Defference[4] __attribute__((aligned(16)));
    f32 Location_Defference[4];
    Wave_Element Wave_Info[20];
    f32 Area00_Grid_Y_Value[320];
    f32 *pArea_Grid_Y_Value_Table[1];
    f32 Area_WavePostTime[1];
    u32 Area_Enable_Table[1];
} HH_Object_Water_30;

extern WaveArea_Infomeation D_0039C7A0[1];
extern f32 D_0039C8D0, D_0039C8D8, D_0039C8E0, D_0039C8E8, D_0039C8F0, D_0039C8F8, D_0039C900;
extern f32 D_0039C908, D_0039C910, D_0039C918, D_0039C920, D_0039C928, D_0039C930;
extern f32 D_011F6790, D_011F6798;

extern u32 D_011377C0;
extern f32 D_0039C938;
extern u8 D_0123626C;
typedef struct { f32 v[4]; } V4;
extern V4 D_011F67A0;

void HH_Class_WaterCommon_WaveArea_Calculator(WaveArea_Infomeation *, Wave_Element *, u32, u32);
s32 HH_Class_WaterCommon_WaveArea_CurrentArea_Search(f32 *, WaveArea_Infomeation *, u32);
void HH_Class_WaterCommon_WaveElement_Addition(Wave_Element *, u32, Wave_Element *);
void HH_Class_WaterCommon_WaveElement_Time_Count(Wave_Element *, u32);
void HH_Class_WaterCommon_Area_Enable_Table_Clear(u32 *, u32);
void HH_Class_WaterCommon_Area_Enable_Manager(u32 *, WaveArea_Infomeation *, u32, s32);
f32 HH_MathWrapper_Sinf(f32);
f32 HH_MathWrapper_Cosf(f32);
void func_002BDDA8(f32 *, f32 *, f32 *);
void func_002BDDC0(f32 *, f32 *, f32 *);
void func_00258800(HH_Object_Water_30 *);
u32 func_00258830();
void func_002588C0(ImpactQueue_Element *, WaveArea_Infomeation *, u32 *, u32 *);
u32 func_00258AD0(HH_Object_Water_30 *, f32 *, f32 *, u32, u32);
s32 func_0029A248(void);
f32 func_002A48A8(f32, f32);

u32 HH_Class_Water_30(void *pBlock, ImpactQueue_Element *pElement) {
    u32 result = 1;
    HH_Object_Water_30 *pThis = pBlock;
    f32 rad;
    f32 rad_omega;
    s32 area;
    u32 i;

    switch (pThis->Step) {
    case 0:
#ifdef VERSION_2001
        if ((D_011377C0 >> 20) & 1) {
            pThis->Step = 2;
        }
        func_00258830(pThis, pElement);
        pThis->Step = 1;
#else
        if (D_0123626C == 1) {
            pThis->Step = 2;
        } else if ((D_011377C0 >> 20) & 1) {
            pThis->Step = 2;
        } else {
            func_00258830(pThis);
            pThis->Step = 1;
        }
#endif
        break;
    case 1:
        func_00258800(pThis);
        rad_omega = 0.017453292f * D_0039C8D0 * pThis->Timer;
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
#ifdef VERSION_2001
        {
            f32 st = D_011F6798 + D_0039C8D8 * HH_MathWrapper_Cosf(rad);
            f32 size = 512.0f;
            pThis->ST_Defference[0] = D_011F6790 + st / size;
        }
#else
        pThis->ST_Defference[0] = D_011F6790 + (D_011F6798 + D_0039C8D8 * HH_MathWrapper_Cosf(rad)) / 512.0f;
#endif
        pThis->ST_Defference[1] = D_011F6790 + (D_011F6798 + D_0039C8D8 * HH_MathWrapper_Sinf(rad)) / 512.0f;
        area = HH_Class_WaterCommon_WaveArea_CurrentArea_Search(pElement->Option.Vector[0], D_0039C7A0, 1);
        HH_Class_WaterCommon_Area_Enable_Table_Clear(pThis->Area_Enable_Table, 1);
        if (area != -1) {
            HH_Class_WaterCommon_Area_Enable_Manager(pThis->Area_Enable_Table, D_0039C7A0, 1, area);
        } else {
            pThis->Area_Enable_Table[0] = 1;
        }
        if (pElement->Option.Int_Value[0] != 0) {
            area = HH_Class_WaterCommon_WaveArea_CurrentArea_Search(pElement->Option.Vector[0], D_0039C7A0, 1);
            if (area != -1) {
                Wave_Element wave_element;
                u32 x;
                u32 z;
                func_002588C0(pElement, &D_0039C7A0[area], &x, &z);
                wave_element.Enable = 1;
                wave_element.Area = area;
                wave_element.Impact_Grid_Index[0] = x;
                wave_element.Impact_Grid_Index[1] = z;
                wave_element.Max_Distance0 = D_0039C8E0;
                wave_element.Lost_Time = D_0039C8E8;
                wave_element.Arrival = D_0039C8F0;
                wave_element.Omega = 0.017453292f * D_0039C8F8;
                wave_element.Verocity = D_0039C900;
                wave_element.Timer = 0.0f;
                HH_Class_WaterCommon_WaveElement_Addition(pThis->Wave_Info, 20, &wave_element);
            }
            pElement->Option.Int_Value[0] = 0;
        }
        for (i = 0; i < 1; i++) {
#ifdef VERSION_2001
            WaveArea_Infomeation *pInfo;
            u32 x;
            u32 z;
            if (pThis->Area_Enable_Table[i] != 0) {
                f32 *post_time = &pThis->Area_WavePostTime[i];
                f32 last = *post_time;
                if (pThis->Timer - last > D_0039C908) {
                Wave_Element wave_element;
                pInfo = &D_0039C7A0[i];
#else
            if (pThis->Area_Enable_Table[i] != 0 && pThis->Timer - pThis->Area_WavePostTime[i] > D_0039C908) {
                WaveArea_Infomeation *pInfo = &D_0039C7A0[i];
                Wave_Element wave_element;
                u32 x;
                u32 z;
#endif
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
#ifdef VERSION_2001
                        asm { nop }
#endif
                    }
                }
                wave_element.Enable = 1;
                wave_element.Area = i;
                wave_element.Impact_Grid_Index[0] = x;
                wave_element.Impact_Grid_Index[1] = z;
                wave_element.Max_Distance0 = D_0039C910;
                wave_element.Lost_Time = D_0039C918;
                wave_element.Arrival = D_0039C920;
                wave_element.Omega = 0.017453292f * D_0039C928;
                wave_element.Verocity = D_0039C930;
                wave_element.Timer = 0.0f;
                HH_Class_WaterCommon_WaveElement_Addition(pThis->Wave_Info, 20, &wave_element);
#ifdef VERSION_2001
                *post_time = pThis->Timer;
#else
                pThis->Area_WavePostTime[i] = pThis->Timer;
#endif
#ifdef VERSION_2001
                }
#endif
            }
        }
        for (i = 0; i < 1; i++) {
#ifdef VERSION_2001
            u32 ofs = i * 4;
#endif
            if (pThis->Area_Enable_Table[i] != 0) {
                WaveArea_Infomeation *pArea_Info = &D_0039C7A0[i];
                f32 world_location[4];
                func_002BDDA8(world_location, pArea_Info->World_Location, pThis->Location_Defference);
                HH_Class_WaterCommon_WaveArea_Calculator(pArea_Info, pThis->Wave_Info, 20, i);
#ifdef VERSION_2001
                func_00258AD0(pThis, ((f32 **)(ofs + (u32)pThis))[0xBD0 / 4], world_location,
#else
                func_00258AD0(pThis, pThis->pArea_Grid_Y_Value_Table[i], world_location,
#endif
                              pArea_Info->Grid_Index[0], pArea_Info->Grid_Index[1]);
            }
        }
        HH_Class_WaterCommon_WaveElement_Time_Count(pThis->Wave_Info, 20);
        if ((D_011377C0 >> 19) & 1) {
            V4 add_vec;
            add_vec = D_011F67A0;
            add_vec.v[1] = 50.000004f / D_0039C938;
            func_002BDDA8(pThis->Location_Defference, pThis->Location_Defference, add_vec.v);
            if (!(pThis->Location_Defference[1] <= 1700.0f)) {
                D_011377C0 |= 0x100000;
            }
        }
        if ((D_011377C0 >> 20) & 1) {
            pThis->Step = 2;
            break;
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
