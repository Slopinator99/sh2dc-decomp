/* Data of src/Effect2/hh_class_water_80.c. */
#include "version.h"
#include "each.h"
typedef float f32; typedef unsigned int u32; typedef unsigned long long u64; typedef unsigned char u8;

extern u8 D_003AA010[];

typedef struct { f32 World_Location[4]; f32 Grid_WH[4]; u32 Grid_Index[2]; u32 *pViewArea_List; u32 ViewArea_List_Max; f32 *pGrid_Y_Value; f32 Specular_BaseRGBA[4] __attribute__((aligned(16))); f32 Ambient0_BaseRGBA[4]; f32 Ambient1_BaseRGBA[4]; f32 Light_BaseRGBA[4]; f32 *pST_Defference; } WaveArea_Infomeation;
WaveArea_Infomeation D_003AA020[1] = {
    { { 0.0f, 0.0f, 0.0f, 1.0f }, { 13500.0f, 0.0f, 13500.0f, 300.0f }, { 45, 45 }, (void *)D_003AA010, 1, 0, {
      0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f },
      0 },
};

typedef struct { int on, x04[14]; float x3C, x40; int x44; float x48, x4C, x50; } WaveInit;
WaveInit D_003AA0B0[3] = {
    { 1, { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }, 28800.0f, 60.0f, 0, EACH(55.0f, 55.0f, 55.0f, 55.0f, 55.0f,
      40.0f, 55.0f), 100.0f, 400.0f },
    { 1, { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }, 28800.0f, 60.0f, 0, EACH(35.0f, 35.0f, 35.0f, 35.0f, 35.0f,
      25.0f, 35.0f), 200.0f, 900.0f },
    { 1, { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 }, 28800.0f, 60.0f, 0, EACH(55.0f, 55.0f, 55.0f, 55.0f, 55.0f,
      45.0f, 55.0f), 150.0f, 500.0f },
};
u64 D_003AA1B0[2] = { 0x1000000000000000, 14 };
u64 D_003AA1C0[2] = { 0x2016400000000000, 65 };

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V;
V D_003AA1D0 = { 16.0f, 16.0f, 16.0f, 0.0f };
V D_003AA1E0 = { 24.0f, 24.0f, 24.0f, 70.0f };
f32 D_003AA1F0 = 1.0f;
V D_003AA200 = { 0.0f, -1.0f, 0.0f, 0.0f };
V D_003AA210 = { 300.0f, 0.0f, 0.0f, 1.0f };
V D_003AA220 = { 300.0f, 0.0f, 0.0f, 1.0f };
V D_003AA230 = { 300.0f, 0.0f, 0.0f, 1.0f };
V D_003AA240 = { 0.0f, 0.0f, 1.0f, 0.0f };
V D_003AA250 = { 0.0f, 0.0f, 1.0f, 0.0f };
f32 D_003AA260 = 30.0f;
f32 D_003AA268 = 100.0f;
f32 D_003AA270 = 50.0f;
f32 D_003AA278 = -10200.0f;
f32 D_003AA280 = -20500.0f;
