/* Data of src/Effect2/hh_class_water_03.c. */
typedef float f32; typedef unsigned int u32; typedef unsigned long long u64; typedef unsigned char u8;

extern u8 D_003A0220[];
extern u8 D_003A0230[];
extern u8 D_003A0240[];
extern u8 D_003A0250[];

typedef struct { f32 World_Location[4]; f32 Grid_WH[4]; u32 Grid_Index[2]; u32 *pViewArea_List; u32 ViewArea_List_Max; f32 *pGrid_Y_Value; f32 Specular_BaseRGBA[4] __attribute__((aligned(16))); f32 Ambient0_BaseRGBA[4]; f32 Ambient1_BaseRGBA[4]; f32 Light_BaseRGBA[4]; f32 *pST_Defference; } WaveArea_Infomeation;
WaveArea_Infomeation D_003A0260[4] = {
    { { 56700.0f, -180.0f, 17100.0f, 1.0f }, { 2600.0f, 0.0f, 1600.0f, 200.0f }, { 13, 8 }, (void *)D_003A0220, 3,
      0, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f,
      0.0f }, 0 },
    { { 59100.0f, -180.0f, 17100.0f, 1.0f }, { 1600.0f, 0.0f, 4200.0f, 200.0f }, { 8, 21 }, (void *)D_003A0230, 4,
      0, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f,
      0.0f }, 0 },
    { { 59100.0f, -180.0f, 21100.0f, 1.0f }, { 4000.0f, 0.0f, 1600.0f, 200.0f }, { 20, 8 }, (void *)D_003A0240, 3,
      0, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f,
      0.0f }, 0 },
    { { 59100.0f, -180.0f, 22500.0f, 1.0f }, { 1600.0f, 0.0f, 7800.0f, 200.0f }, { 8, 39 }, (void *)D_003A0250, 3,
      0, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, 0.0f,
      0.0f }, 0 },
};
u8 D_003A04A0[4] = { 0, 0, 0, 0 };
u8 D_003A04D0[4] = { 0, 0, 0, 0 };
u8 D_003A0500[4] = { 0, 0, 0, 0 };
u64 D_003A0530[2] = { 0x1000000000000000, 14 };
u64 D_003A0540[2] = { 0x302E400000000000, 1042 };
f32 D_003A0550[4] = { 20.0f, 20.0f, 20.0f, 0.0f };
f32 D_003A0560[4] = { 64.0f, 64.0f, 64.0f, 0.0f };
f32 D_003A0570[4] = { 19.0f, 19.0f, 19.0f, 255.0f };
f32 D_003A0580[4] = { 48.0f, 48.0f, 48.0f, 32.0f };
f32 D_003A0590 = 40.0f;
f32 D_003A0598 = 80.0f;
f32 D_003A05D0 = 2.5f;
f32 D_003A05D8 = 2.5f;
f32 D_003A05E0 = 40.0f;
f32 D_003A05E8 = 8.0f;
f32 D_003A05F0 = 1200.0f;
f32 D_003A05F8 = 12.0f;
f32 D_003A0600 = 40.0f;
f32 D_003A0608 = 540.0f;
f32 D_003A0610 = 500.0f;
f32 D_003A0618 = 4.0f;
f32 D_003A0620 = 5000.0f;
f32 D_003A0628 = 8.0f;
f32 D_003A0630 = 40.0f;
f32 D_003A0638 = 612.0f;
f32 D_003A0640 = 1200.0f;
