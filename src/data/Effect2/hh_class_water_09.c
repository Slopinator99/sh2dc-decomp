/* Data of src/Effect2/hh_class_water_09.c. */
typedef float f32; typedef short s16; typedef unsigned int u32; typedef unsigned long long u64; typedef unsigned char u8;

extern u8 D_003A2250[];
extern u8 D_003A2260[];
extern u8 D_003A2270[];

typedef struct { f32 World_Location[4]; f32 Grid_WH[4]; u32 Grid_Index[2]; u32 *pViewArea_List; u32 ViewArea_List_Max; f32 *pGrid_Y_Value; f32 Specular_BaseRGBA[4] __attribute__((aligned(16))); f32 Ambient0_BaseRGBA[4]; f32 Ambient1_BaseRGBA[4]; f32 Light_BaseRGBA[4]; f32 *pST_Defference; } WaveArea_Infomeation;
WaveArea_Infomeation D_003A2280[3] = {
    { { 19500.0f, -180.0f, -58700.0f, 1.0f }, { 1600.0f, 0.0f, 5000.0f, 200.0f }, { 8, 25 }, (void *)D_003A2250,
      3, 0, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f,
      0.0f }, 0 },
    { { 19500.0f, -180.0f, -60100.0f, 1.0f }, { 4000.0f, 0.0f, 1600.0f, 200.0f }, { 20, 8 }, (void *)D_003A2260,
      3, 0, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f,
      0.0f }, 0 },
    { { 21900.0f, -180.0f, -62900.0f, 1.0f }, { 1600.0f, 0.0f, 3000.0f, 200.0f }, { 8, 15 }, (void *)D_003A2270,
      3, 0, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f,
      0.0f }, 0 },
};
u8 D_003A2430[4] = { 0, 0, 0, 0 };
s16 D_003A2434[17] = { 0, 0, 1, 0, 8, 0, 8, 0, 20, 0, 0, 0, 0, 0, 0, 0, 7 };
u8 D_003A2460[4] = { 0, 0, 0, 0 };
s16 D_003A2464[17] = { 0, 0, 1, 0, 8, 0, 20, 0, 8, 0, 12, 0, 0, 0, 0, 0, 14 };
f32 D_003A2488 = 0.991444f;
u64 D_003A2490[2] = { 0x1000000000000000, 14 };
u64 D_003A24A0[2] = { 0x302E400000000000, 1042 };
f32 D_003A24B0[4] = { 20.0f, 20.0f, 20.0f, 0.0f };
f32 D_003A24C0[4] = { 64.0f, 64.0f, 64.0f, 0.0f };
f32 D_003A24D0[4] = { 19.0f, 19.0f, 19.0f, 255.0f };
f32 D_003A24E0[4] = { 48.0f, 48.0f, 48.0f, 64.0f };
f32 D_003A24F0 = 40.0f;
f32 D_003A24F8 = 80.0f;
f32 D_003A2530 = 2.5f;
f32 D_003A2538 = 2.5f;
f32 D_003A2540 = 40.0f;
f32 D_003A2548 = 8.0f;
f32 D_003A2550 = 1200.0f;
f32 D_003A2558 = 12.0f;
f32 D_003A2560 = 40.0f;
f32 D_003A2568 = 540.0f;
f32 D_003A2570 = 500.0f;
f32 D_003A2578 = 4.0f;
f32 D_003A2580 = 3200.0f;
f32 D_003A2588 = 10.0f;
f32 D_003A2590 = 40.0f;
f32 D_003A2598 = 612.0f;
f32 D_003A25A0 = 1200.0f;
