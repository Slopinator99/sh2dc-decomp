/* Data of the overlay GZ/RFR.BIN. */
#include "version.h"
#include "anime_info.h"
#include "demo.h"
#include "stage_data.h"
#include "file_entry.h"
typedef float f32; typedef short s16; typedef unsigned char u8;

extern FileEntry F_data_chr_agl_agl_mdl;
extern FileEntry F_data_chr_jms_hhh_jms_notex_mdl;
extern FileEntry F_data_demo_fire_agl_agl_anm;
extern FileEntry F_data_demo_fire_agl_agl_cls;
extern FileEntry F_data_demo_fire_agl_hhh_jms_anm;
extern FileEntry F_data_demo_fire_agl_hhh_jms_cls;
extern u8 D_0127AA80[];
void func_01F25500();
void func_01F25690();
void func_01F256E0();
void func_01F258A0();

AnimeInfo D_01F25980[5] = {
    { 20001, 20, PAL(1024, 1228), 1024, 1043, 0, 9 },
    { 20033, 15, PAL(1024, 1228), 1044, 1058, 0 },
    { 20034, 15, PAL(1024, 1228), 1059, 1073, 0 },
    { 20035, 30, PAL(512, 614), 1074, 1103, 0 },
    { 20036, 30, PAL(512, 614), 1104, 1133, 0 },
};

/* places of the events: x, y, z, sizes */
unsigned char D_01F259D0[] = {
        /* 0.0, -0.0, -0.0 */ 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00, 0x80,
        0x00, 0x7C, 0xC4, 0xC7, 0x1A, 0x7A, 0x05, 0xCC, 0x97, 0xC7, 0xB0, 0x64, 0x24, 0x5C,
        0x00, 0x7C, 0xC4, 0xC7, 0x1A, 0x7A, 0x05, 0xC6, 0x98, 0xC7, 0xB0, 0x64, 0xD0, 0x5F,
        0x13, 0xB9, 0xC3, 0xC7, 0x00, 0x80, 0x01, 0xA5, 0x9B, 0xC7, 0x90, 0x5E,
        0x00, 0xA3, 0xC5, 0xC7, 0x00, 0x80, 0xFD, 0x43, 0x98, 0xC6, 0x90, 0x5E,
};

Event_List D_01F25A10[] = {
    { EV_FLAGS(481, 1, 0, 482, 0, 0), EV_COND(1, 0, 0, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 1, 482) },
    { EV_FLAGS(482, 1, 0, 616, 0, 0), EV_COND(4, 10, 11, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 2, 616) },
    { EV_FLAGS(482, 1, 0, 616, 1, 0), EV_COND(4, 24, 11, 0, 0, 0), EV_RESULT(2, 0, 0, 0, 0), EV_DONE(0, 0, 616) },
    { 0, EV_COND(2, 38, 1, 0, 0, 0), EV_RESULT(4, 50, 3, 43, 0), EV_DONE(4, 0, 0) },
    { 0 },
};
void *D_01F25A60[4] = { 0, (void *)func_01F25500, (void *)func_01F25690, 0 };

Model_List D_01F25A70[] = {
    { 1332, 0, 0, 0, { -100000.0f, -1200.0f, -77300.016f, 0.0f }, { -0.0f, -0.0f, 0.0f, 0.0f } },
    { 0, 0, 0, 0, { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f } },
};
Stage_Draw D_01F25AD0 = { 0, (void *)func_01F256E0, (void *)func_01F258A0, 0 };
Stage_Data D_01F25AF0 = { (void *)D_01F25A10, (void *)D_01F259D0, (void *)D_01F25A60, 0, (void *)D_01F25A70, 0, 0, 0, 0, 13, 1, (void *)D_01F25980, 0, (void *)&D_01F25AD0, 0, 0, 0 };
s16 D_01F25B40[12] = { 1100, 3526, 1101, 3527, 1102, 3528, 1103, 3529, 1104, 3530, 1105, 3531 };

s16 D_01F25B60[50] = {
    594, 642, 642, 723, 723, 801, 801, 972, 972, 1110, 1233, 1335, 1335, 1623, 1623, 1689, 1947, 2094, 2094, 2214,
    2214, 2328, 2328, 2388, 2388, 2514, 2667, 2937, 3024, 3267, 3267, 3477, 3666, 3768, 3999, 4239, 4239, 4395, 4395,
    4512, 4512, 4734, 5304, 5409, 5439, 5544, 5583, 5748, -1, -1,
};
Demo_Info D_01F25BD0 = { 83, (void *)D_0127AA80, (void *)D_01F25B40, (void *)D_01F25B60, 0, 0, V2001(60024, 60021), 24.0f, 0.0f, 0.0f };

Stage_File D_01F25C00[3] = {
    { 259, { &F_data_chr_jms_hhh_jms_notex_mdl, &F_data_demo_fire_agl_hhh_jms_anm, 0,
      &F_data_demo_fire_agl_hhh_jms_cls } },
    { 263, { &F_data_chr_agl_agl_mdl, &F_data_demo_fire_agl_agl_anm, 0, &F_data_demo_fire_agl_agl_cls } },
    { 0, { 0, 0, 0, 0 } },
};
f32 D_01F25C40[7] = { -100233.48f, -2562.906f, -75598.58f, 0.0f, -0.003671f, -0.000317f, 0.00234f };
f32 D_01F25C60 = 0.0f;
f32 D_01F25C68[1] = { -250.0f };
f32 D_01F25C70[4] = { -0.8f, 0.2f, 0.25f, 0.0f };
f32 D_01F25C80[4] = { 0.8f, -0.1f, 0.3f, 0.0f };
f32 D_01F25C90[4] = { -0.6f, 0.35f, -0.1f, 0.0f };
f32 D_01F25CA0[4] = { 0.55f, 0.4f, -0.05f, 0.0f };
f32 D_01F25CB0[4] = { -0.6f, 0.35f, -0.1f, 0.0f };
f32 D_01F25CC0[4] = { 0.55f, 0.4f, -0.05f, 0.0f };
f32 D_01F25CD0[4] = { 70.0f, 40.5f, 70.0f, 0.0f };
f32 D_01F25CE0[4] = { 85.0f, 90.0f, 40.0f, 0.0f };
f32 D_01F25CF0[4] = { 0.6f, 0.4f, 0.3f, 1.0f };
f32 D_01F25D00[4] = { 0.5f, 0.3f, 0.1f, 1.0f };
f32 D_01F25D10 = 64.0f;
f32 D_01F25D18 = 64.0f;
