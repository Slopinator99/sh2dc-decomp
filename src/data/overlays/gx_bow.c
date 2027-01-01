/* Data of the overlay GX/BOW.BIN. */
#include "version.h"
#include "anime_info.h"
#include "demo.h"
#include "stage_data.h"
#include "file_entry.h"
typedef float f32; typedef short s16; typedef unsigned char u8;

extern FileEntry F_data_chr_edi_hhh_edi_kg1;
extern FileEntry F_data_chr_edi_hhh_edi_mdl;
extern FileEntry F_data_chr_item_b_bol_mdl;
extern FileEntry F_data_chr_item_b_d08_mdl;
extern FileEntry F_data_chr_item_b_piz_kg1;
extern FileEntry F_data_chr_item_b_piz_mdl;
extern FileEntry F_data_chr_jms_hhh_jms_kg1;
extern FileEntry F_data_chr_jms_hhh_jms_notex_mdl;
extern FileEntry F_data_chr_lau_lau_kg1;
extern FileEntry F_data_chr_lau_lau_mdl;
extern FileEntry F_data_demo_bp_edi_1_b_bol_anm;
extern FileEntry F_data_demo_bp_edi_1_b_d08_anm;
extern FileEntry F_data_demo_bp_edi_1_b_piz_anm;
extern FileEntry F_data_demo_bp_edi_1_hhh_edi_anm;
extern FileEntry F_data_demo_bp_edi_1_hhh_edi_cls;
extern FileEntry F_data_demo_bp_edi_1_lau_anm;
extern FileEntry F_data_demo_bp_edi_1_lau_cls;
extern FileEntry F_data_demo_bp_edi_2_b_piz_anm;
extern FileEntry F_data_demo_bp_edi_2_hhh_edi_anm;
extern FileEntry F_data_demo_bp_edi_2_hhh_edi_cls;
extern FileEntry F_data_demo_bp_edi_2_hhh_jms_anm;
extern FileEntry F_data_demo_bp_edi_2_hhh_jms_cls;
extern FileEntry F_data_demo_bp_edi_2_lau_anm;
extern FileEntry F_data_demo_bp_edi_2_lau_cls;
extern u8 D_0127AA80[];
void func_01F25500();
void func_01F257B0();
void func_01F25A40();
void func_01F25C70();
void func_01F25CA0();
void func_01F25CE0();
void func_01F25E80();
void func_01F25EB0();

AnimeInfo D_01F26000[1] = {
    { 20001, 20, PAL(1024, 1228), 1024, 1043, 0, 9 },
};

/* places of the events: x, y, z, sizes */
unsigned char D_01F26020[] = {
        0x87, 0x53, 0x16, 0x46, 0x00, 0x80, 0x80, 0x36, 0x28, 0xC6, 0x91, 0x5F,
        0x00, 0x7C, 0x92, 0x46, 0x00, 0x80, 0x00, 0xF0, 0x52, 0x46, 0xD0, 0x5F,
        /* 0.0, -0.0, -0.0 */ 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00, 0x80,
        0x6C, 0x0E, 0x87, 0xC6, 0x00, 0x80, 0xEC, 0x9E, 0x92, 0x46, 0x49, 0x5F,
        0x00, 0xDC, 0x82, 0x46, 0x00, 0x80, 0x00, 0x90, 0x62, 0x46, 0xC4, 0x61, 0x99, 0x4A, 0xC4, 0x61, 0xFB,
        0xDB, 0xCF, 0x5B, 0xCF, 0xE3,
        0x00, 0xFC, 0x69, 0x46, 0x00, 0x80, 0x00, 0x8C, 0x87, 0x46, 0x78, 0x5D,
        0x00, 0xF8, 0x72, 0x46, 0x00, 0x80, 0x00, 0x48, 0x8A, 0x46, 0x78, 0x5D,
        0x00, 0x88, 0x74, 0x46, 0x00, 0x80, 0x00, 0x3A, 0x84, 0x46, 0x40, 0x5E,
        /* 0.0, -0.0, -0.0 */ 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00, 0x80,
        0x00, 0x58, 0x18, 0x46, 0x00, 0x80, 0x00, 0x98, 0x37, 0xC6, 0xD0, 0x63,
        0xC0, 0xAB, 0xB4, 0xC7, 0x00, 0x80, 0x00, 0xE7, 0x81, 0x47, 0xDA, 0x63,
        0x00, 0xF8, 0x27, 0x46, 0x00, 0x80, 0x00, 0xE8, 0x00, 0xC6, 0xD0, 0x63,
        0x53, 0x33, 0x9E, 0x46, 0x00, 0x80, 0x99, 0xFC, 0x52, 0x46, 0xD0, 0x63,
        0xEC, 0xB6, 0x8E, 0xC6, 0x00, 0x80, 0x92, 0xA1, 0xA9, 0x46, 0x49, 0x5F,
};

Event_List D_01F260D0[] = {
    { EV_FLAGS(159, 0, 0, 0, 0, 0), EV_COND(2, 0, 3, 0, 0, 0), EV_RESULT(5, 12, 1, 0, 0), EV_DONE(2, 1, 159) },
    { EV_FLAGS(159, 1, 0, 160, 0, 0), EV_COND(1, 24, 0, 0, 0, 0), EV_RESULT(4, 34, 4, 0, 0), EV_DONE(3, 0, 160) },
    { EV_FLAGS(162, 0, 0, 0, 0, 0), EV_COND(4, 46, 13, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 2, 162) },
    { EV_FLAGS(251, 0, 0, 162, 1, 0), EV_COND(2, 68, 4, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 3, 0) },
    { EV_FLAGS(251, 0, 0, 162, 1, 0), EV_COND(2, 80, 3, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 3, 0) },
    { EV_FLAGS(251, 0, 0, 162, 1, 0), EV_COND(2, 92, 2, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 3, 0) },
    { EV_FLAGS(251, 0, 0, 0, 0, 0), EV_COND(2, 104, 0, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), 0 },
    { 0, EV_COND(2, 114, 1, 0, 0, 0), EV_RESULT(4, 126, 1, 14, 0), EV_DONE(17, 0, 0) },
    { EV_FLAGS(162, 1, 0, 0, 0, 0), EV_COND(2, 138, 2, 0, 0, 0), EV_RESULT(4, 150, 1, 0, 0), EV_DONE(7, 0, 0) },
    { EV_FLAGS(162, 1, 0, 0, 0, 0), EV_COND(2, 150, 1, 0, 0, 0), EV_RESULT(4, 138, 2, 0, 0), EV_DONE(7, 0, 0) },
    { EV_FLAGS(162, 0, 0, 0, 0, 0), EV_COND(2, 138, 2, 0, 0, 0), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(7, 0, 0) },
    { 0, EV_COND(2, 12, 1, 0, 0, 0), EV_RESULT(4, 162, 2, 0, 0), EV_DONE(1, 0, 0) },
    { 0, EV_COND(2, 162, 2, 0, 0, 0), EV_RESULT(4, 12, 1, 0, 0), EV_DONE(1, 0, 0) },
    { EV_FLAGS(159, 1, 0, 0, 0, 0), EV_COND(2, 0, 3, 0, 0, 0), EV_RESULT(4, 34, 4, 0, 0), EV_DONE(1, 0, 0) },
    { EV_FLAGS(159, 1, 0, 0, 0, 0), EV_COND(2, 34, 4, 0, 0, 0), EV_RESULT(4, 0, 3, 0, 0), EV_DONE(1, 0, 0) },
    { 0 },
};

Item_List D_01F261D0[] = {
#ifndef VERSION_2001
    { 17850.5f, 29300.01f, 0xd380, 0x8000, ITEM(1, 0, 0, 893) },
    { 0 },
#else
    { 17850.5f, 29300.01f, 0xd380, 0x8000, ITEM(1, 0, 0, 816) },
    { 0.0f, 0.0f, 0, 0, ITEM(7, 0, 0, 0) },
#endif
};
void *D_01F261F0[4] = { 0, (void *)func_01F25500, (void *)func_01F257B0, (void *)func_01F25A40 };

Model_List D_01F26200[] = {
    { 1372, 0, 251, 0, { 15101.355f, -434.69846f, 17728.285f, 0.0f }, { 0.21266f, -0.078205f, 0.016867f, 0.0f } },
    { 1071, 0, 159, 0, { 19250.244f, -123.295f, 18634.734f, 0.0f }, { -0.0f, -0.0f, 0.0f, 0.0f } },
    { 1071, 0, 0, 162, { 15703.359f, -107.81996f, 18368.035f, 0.0f }, { -0.0f, 0.436332f, -1.570796f, 0.0f } },
    { 1073, 0, 0, 159, { 20250.0f, 0.0f, 13500.0f, 0.0f }, { -0.0f, -0.0f, 0.0f, 0.0f } },
    { 0, 0, 0, 0, { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f } },
};
Stage_Data D_01F262F0 = { (void *)D_01F260D0, (void *)D_01F26020, (void *)D_01F261F0, (void *)D_01F261D0, (void *)D_01F26200, 0, (void *)func_01F25C70, (void *)func_01F25CE0, (void *)func_01F25EB0, 7, 1, (void *)D_01F26000, (void *)func_01F25E80, 0, (void *)func_01F25CA0, 0, 0 };
f32 D_01F26340[3] = { 15918.216f, 0.0f, 16339.526f };
f32 D_01F26350 = 2.4103518f;
f32 D_01F26360[3] = { 15700.0f, 0.0f, 16650.0f };
f32 D_01F26370 = -0.4526857f;
f32 D_01F26380[7] = { 15148.01f, 167.17352f, 17269.37f, 0.0f, 0.0f, -0.0f, -0.0f };
f32 D_01F263A0[3] = { 20250.0f, 0.0f, 13500.0f };
f32 D_01F263B0[2] = { -0.0f, -0.0f };
f32 D_01F263C0[6] = { 15094.127f, -441.49384f, 17609.965f, 0.0f, -0.0f, -0.0f };
f32 D_01F263E0[3] = { 15703.359f, -107.81996f, 18368.035f };
f32 D_01F263F0[3] = { -0.0f, 0.436332f, -1.570796f };
s16 D_01F26400[10] = { 2530, 4511, 10189, 10197, 10205, 2531, 4512, 10190, 10198, 10206 };

s16 D_01F26420[26] = {
    126, 177, 177, 237, 237, 315, 315, 420, 420, 498, 498, 591, 591, 726, 780, 870, 870, 1053, 1053, 1149, 1149, 1239,
    1239, 1302, -1, -1,
};
Demo_Info D_01F26460 = { 25, (void *)D_0127AA80, (void *)D_01F26400, (void *)D_01F26420, 1, 0, V2001(60012, 60009), 30.0f, 0.0f, 0.0f };

Stage_File D_01F26490[6] = {
    { 264, { &F_data_chr_edi_hhh_edi_mdl, &F_data_demo_bp_edi_1_hhh_edi_anm, &F_data_chr_edi_hhh_edi_kg1,
      &F_data_demo_bp_edi_1_hhh_edi_cls } },
    { 260, { &F_data_chr_lau_lau_mdl, &F_data_demo_bp_edi_1_lau_anm, &F_data_chr_lau_lau_kg1,
      &F_data_demo_bp_edi_1_lau_cls } },
    { 1073, { &F_data_chr_item_b_d08_mdl, &F_data_demo_bp_edi_1_b_d08_anm, 0, 0 } },
    { 1070, { &F_data_chr_item_b_piz_mdl, &F_data_demo_bp_edi_1_b_piz_anm, 0, 0 } },
    { 1071, { &F_data_chr_item_b_bol_mdl, &F_data_demo_bp_edi_1_b_bol_anm, 0, 0 } }, { 0, { 0, 0, 0, 0 } },
};

s16 D_01F26510[30] = {
    1106, 2532, 4513, 10191, 10199, 10207, 1107, 2533, 4514, 10192, 10200, 10208, 1108, 2534, 4515, 10193, 10201,
    10209, 1109, 2535, 4516, 10194, 10202, 10210, 1110, 2536, 4517, 10195, 10203, 10211,
};

s16 D_01F26550[38] = {
    213, 270, 270, 354, 354, 390, 390, 480, 480, 630, 726, 801, 801, 870, 1158, 1218, 1218, 1275, 1275, 1347, 1347,
    1461, 1461, 1539, 1539, 1611, 1611, 1680, 1680, 1752, 1752, 1836, 1836, 1944, 1944, 2013, -1, -1,
};
Demo_Info D_01F265A0 = { 26, 0, (void *)D_01F26510, (void *)D_01F26550, 15, 0, V2001(60014, 60011), 0.0f, 0.0f, 0.0f };
s16 D_01F265C8[5] = { 1111, 4518, 10196, 10204, 10212 };
s16 D_01F265E0[8] = { 9, 63, 63, 150, 150, 195, -1, -1 };
Demo_Info D_01F265F0 = { 26, 0, (void *)D_01F265C8, (void *)D_01F265E0, 33, 0, V2001(60015, 60012), 0.0f, 0.0f, 0.0f };

Stage_File D_01F26620[5] = {
    { 259, { &F_data_chr_jms_hhh_jms_notex_mdl, &F_data_demo_bp_edi_2_hhh_jms_anm, &F_data_chr_jms_hhh_jms_kg1,
      &F_data_demo_bp_edi_2_hhh_jms_cls } },
    { 264, { &F_data_chr_edi_hhh_edi_mdl, &F_data_demo_bp_edi_2_hhh_edi_anm, &F_data_chr_edi_hhh_edi_kg1,
      &F_data_demo_bp_edi_2_hhh_edi_cls } },
    { 260, { &F_data_chr_lau_lau_mdl, &F_data_demo_bp_edi_2_lau_anm, &F_data_chr_lau_lau_kg1,
      &F_data_demo_bp_edi_2_lau_cls } },
    { 1070, { &F_data_chr_item_b_piz_mdl, &F_data_demo_bp_edi_2_b_piz_anm, &F_data_chr_item_b_piz_kg1, 0 } },
    { 0, { 0, 0, 0, 0 } },
};
s16 D_01F26688[6] = { 42, 123, 123, 186, -1, -1 };
