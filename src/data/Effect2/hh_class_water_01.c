/* Data of src/Effect2/hh_class_water_01.c. */
typedef float f32; typedef unsigned int u32; typedef unsigned long long u64; typedef unsigned char u8;

extern u8 D_0039B230[];
extern u8 D_0039B240[];
extern u8 D_0039B250[];
extern u8 D_0039B260[];
extern u8 D_0039B270[];

typedef struct { f32 World_Location[4]; f32 Grid_WH[4]; u32 Grid_Index[2]; u32 *pViewArea_List; u32 ViewArea_List_Max; f32 *pGrid_Y_Value; f32 Specular_BaseRGBA[4] __attribute__((aligned(16))); f32 Ambient0_BaseRGBA[4]; f32 Ambient1_BaseRGBA[4]; f32 Light_BaseRGBA[4]; f32 *pST_Defference; } WaveArea_Infomeation;
WaveArea_Infomeation D_0039B280[5] = {
    { { -142800.0f, -200.0f, 43400.0f, 1.0f }, { 6200.0f, 0.0f, 1400.0f, 200.0f }, { 31, 7 }, (void *)D_0039B230,
      3, 0, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f,
      0.0f }, 0 },
    { { -138000.0f, -200.0f, 44600.0f, 1.0f }, { 1400.0f, 0.0f, 5000.0f, 200.0f }, { 7, 25 }, (void *)D_0039B240,
      4, 0, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f,
      0.0f }, 0 },
    { { -140000.0f, -200.0f, 49400.0f, 1.0f }, { 3400.0f, 0.0f, 1400.0f, 200.0f }, { 17, 7 }, (void *)D_0039B250,
      4, 0, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f,
      0.0f }, 0 },
    { { -141200.0f, -200.0f, 49400.0f, 1.0f }, { 1400.0f, 0.0f, 2600.0f, 200.0f }, { 7, 13 }, (void *)D_0039B260,
      3, 0, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f,
      0.0f }, 0 },
    { { -142400.0f, -200.0f, 50600.0f, 1.0f }, { 1400.0f, 0.0f, 6200.0f, 200.0f }, { 7, 31 }, (void *)D_0039B270,
      3, 0, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f,
      0.0f }, 0 },
};
void *D_0039B550 = 0;
void *D_0039B580 = 0;
void *D_0039B5B0 = 0;
void *D_0039B5E0 = 0;
f32 D_0039B608 = 0.965925f;
u64 D_0039B610[2] = { 0x1000000000000000, 14 };
u64 D_0039B620[2] = { 0x302E400000000000, 1042 };
f32 D_0039B630[4] = { 30.0f, 30.0f, 30.0f, 0.0f };
f32 D_0039B640[4] = { 64.0f, 64.0f, 64.0f, 0.0f };
f32 D_0039B650[4] = { 19.0f, 19.0f, 19.0f, 255.0f };
f32 D_0039B660[4] = { 96.0f, 96.0f, 96.0f, 96.0f };
f32 D_0039B670 = 60.0f;
f32 D_0039B678 = 120.0f;
f32 D_0039B6B0 = 2.5f;
f32 D_0039B6B8 = 2.5f;
f32 D_0039B6C0 = 40.0f;
f32 D_0039B6C8 = 24.0f;
f32 D_0039B6D0 = -1.0f;
f32 D_0039B6D8 = 1200.0f;
f32 D_0039B6E0 = 12.0f;
f32 D_0039B6E8 = 40.0f;
f32 D_0039B6F0 = 540.0f;
f32 D_0039B6F8 = 500.0f;
f32 D_0039B700 = 4.0f;
f32 D_0039B708 = 3200.0f;
f32 D_0039B710 = 10.0f;
f32 D_0039B718 = 40.0f;
f32 D_0039B720 = 612.0f;
f32 D_0039B728 = 1200.0f;
