/* Data of the overlay GX/AEE.BIN. */
#include "version.h"
#include "anime_info.h"
#include "demo.h"
#include "stage_data.h"
#include "file_entry.h"
typedef float f32; typedef short s16; typedef unsigned char u8;

extern FileEntry F_data_chr_item_b_doo_mdl;
extern FileEntry F_data_chr_item_i_handgun_mdl;
extern FileEntry F_data_chr_item_i_magazine_mdl;
extern FileEntry F_data_chr_jms_hhh_jms_kg1;
extern FileEntry F_data_chr_jms_hhh_jms_mdl;
extern FileEntry F_data_chr_mkn_mkn_kg1;
extern FileEntry F_data_chr_mkn_mkn_mdl;
extern FileEntry F_data_chr_red_red_kg1;
extern FileEntry F_data_chr_red_red_mdl;
extern FileEntry F_data_demo_sankaku1_b_doo_anm;
extern FileEntry F_data_demo_sankaku1_hhh_jms_anm;
extern FileEntry F_data_demo_sankaku1_hhh_jms_cls;
extern FileEntry F_data_demo_sankaku1_i_handgun_anm;
extern FileEntry F_data_demo_sankaku1_i_magazine_anm;
extern FileEntry F_data_demo_sankaku1_mkn_anm;
extern FileEntry F_data_demo_sankaku1_red_anm;
extern u8 D_0127AA80[];
void func_01F25500();
void func_01F258C0();
void func_01F258F0();
void func_01F25940();
void func_01F25950();
void func_01F25990();
void func_01F25C60();
void func_01F25F40();
void func_01F26050();

AnimeInfo D_01F26180[20] = {
    { 20001, 20, PAL(1024, 1228), 1024, 1043, 0, 9 },
    { 20007, 30, PAL(512, 614), 1044, 1073, 0 },
    { 20008, 15, PAL(768, 921), 1074, 1088, 0 },
    { 20009, 15, PAL(768, 921), 1089, 1103, 0 },
    { 20010, 30, PAL(512, 614), 1104, 1133, 0 },
    { 20011, 30, PAL(512, 614), 1134, 1163, 0 },
    { 20012, 15, PAL(1024, 1228), 1168, 1178, 0 },
    { 20013, 15, PAL(1024, 1228), 1183, 1193, 0 },
    { 20014, 30, PAL(512, 614), 1194, 1223, 0 },
    { 20015, 30, PAL(512, 614), 1224, 1253, 0 },
    { 20016, 15, PAL(1024, 1228), 1258, 1268, 0 },
    { 20017, 15, PAL(1024, 1228), 1273, 1283, 0 },
    { 20018, 30, PAL(512, 614), 1284, 1313, 0 },
    { 20019, 30, PAL(512, 614), 1314, 1343, 0 },
    { 20020, 30, PAL(512, 614), 1344, 1373, 0 },
    { 20025, 15, PAL(1024, 1228), 1378, 1388, 0 },
    { 20026, 15, PAL(1024, 1228), 1393, 1403, 0 },
    { 20027, 30, PAL(512, 614), 1404, 1433, 0 },
    { 20028, 30, PAL(512, 614), 1434, 1463, 0 },
    { 20037, 15, PAL(1024, 1228), 1464, 1478, 0 },
};

/* places of the events: x, y, z, sizes */
unsigned char D_01F26280[] = {
        0x02, 0x8F, 0x6D, 0x47, 0x00, 0x80, 0x0D, 0x51, 0x9A, 0x46, 0xD0, 0x5F,
        0xFA, 0x1B, 0xAF, 0xC6, 0x00, 0x80, 0x2C, 0x3B, 0xC6, 0xC7, 0xF9, 0x5F,
        0x00, 0xBF, 0xA8, 0xC6, 0x00, 0x80, 0x40, 0x8F, 0xC5, 0xC7, 0x77, 0x69, 0xB0, 0x68,
        0x38, 0x57, 0xA5, 0xC6, 0x00, 0x80, 0x06, 0x74, 0xC6, 0xC7, 0x04, 0x52, 0x20, 0x5E,
        /* 57165.94, -0.0, 11701.97 */ 0xF1, 0x4D, 0x5F, 0x47, 0x00, 0x80, 0xE1, 0xD7, 0x36, 0x46,
        0x7A, 0x48, 0x66, 0x47, 0x00, 0x80, 0x1F, 0x84, 0x28, 0x46, 0xD0, 0x5F,
        0x36, 0x93, 0x90, 0x46, 0x00, 0x80, 0x00, 0xD8, 0x73, 0x47, 0xF8, 0x5F,
        0x75, 0x45, 0x93, 0x46, 0x00, 0x80, 0xC0, 0x58, 0x63, 0x47, 0xB0, 0x68, 0xA4, 0x6A,
        0x7F, 0x48, 0x7F, 0x47, 0x00, 0x80, 0x1F, 0x84, 0x28, 0x46, 0xD0, 0x5F,
        0x00, 0x10, 0x8B, 0x47, 0x00, 0x80, 0x00, 0xC0, 0x28, 0x46, 0x40, 0x66, 0xB0, 0x64,
        0x00, 0x60, 0x6A, 0x47, 0x00, 0x80, 0x00, 0x00, 0x48, 0x46, 0x40, 0x62, 0x40, 0x66,
        0x02, 0x8F, 0x6D, 0x47, 0x00, 0x80, 0x03, 0x51, 0xCC, 0x46, 0xD0, 0x5F,
        0x01, 0x8F, 0x6D, 0x47, 0x00, 0x80, 0x1C, 0x51, 0xFE, 0x46, 0xCF, 0x5F,
        0x31, 0xDF, 0x6C, 0x47, 0x00, 0x80, 0x7A, 0xF8, 0x07, 0x47, 0x5D, 0x5F,
        0xCD, 0x36, 0x6C, 0xC7, 0x3F, 0xEA, 0x81, 0xFD, 0xAB, 0xC6, 0x13, 0x60,
        0xFE, 0x32, 0x9A, 0x47, 0x00, 0x80, 0x00, 0xE8, 0x28, 0x46, 0xD0, 0x5F,
        0x80, 0x5E, 0x99, 0xC7, 0x08, 0xEB, 0x02, 0x9A, 0x62, 0xC7, 0x4C, 0x60,
        0x03, 0xF6, 0x9A, 0xC6, 0x00, 0x80, 0x3D, 0x93, 0xC5, 0xC7, 0x8F, 0x5E,
        0x08, 0xCE, 0x9A, 0xC6, 0x00, 0x80, 0x00, 0xDA, 0xC0, 0xC7, 0x8F, 0x5E,
        0xFB, 0xB5, 0xAD, 0xC6, 0x00, 0x80, 0x80, 0x8E, 0xC7, 0xC7, 0x59, 0x5F,
        0x00, 0x00, 0x61, 0x47, 0x00, 0x80, 0x00, 0x2A, 0x14, 0x46, 0x08, 0xDF, 0xBC, 0x54, 0x08, 0xDF, 0x29,
        0x62,
        0x00, 0x28, 0xA0, 0x46, 0x00, 0x80, 0x7F, 0x0D, 0x6F, 0x47, 0x40, 0x5A, 0xE6, 0x5D, 0x46, 0x61, 0x76,
        0x5F,
        0x00, 0xDA, 0x93, 0x46, 0x00, 0x80, 0x00, 0x55, 0x70, 0x47, 0xB0, 0x58, 0x40, 0xDA, 0x00, 0x00, 0xA4,
        0xDE,
        0x57, 0x02, 0xA3, 0xC6, 0x00, 0x80, 0xA7, 0x84, 0xC5, 0xC7, 0xB9, 0x5E,
        0xFB, 0xD4, 0x9E, 0xC6, 0x00, 0x80, 0xA7, 0x84, 0xC5, 0xC7, 0x9F, 0x5C,
        0x95, 0x32, 0x91, 0xC6, 0x00, 0x80, 0xA7, 0x84, 0xC5, 0xC7, 0x81, 0x5F,
        0x2E, 0x27, 0x93, 0xC6, 0x00, 0x80, 0x80, 0xE6, 0xC0, 0xC7, 0x21, 0x60,
};

Event_List D_01F263E0[] = {
#ifndef VERSION_2001
    { EV_FLAGS(91, 0, 0, 0, 0, 0), EV_COND(2, 0, 4, 0, 0, 0), EV_RESULT(5, 12, 3, 0, 0), EV_DONE(1, 1, 1642) },
#else
    { EV_FLAGS(91, 0, 0, 0, 0, 0), EV_COND(2, 0, 4, 0, 0, 0), EV_RESULT(5, 12, 3, 0, 0), EV_DONE(1, 1, 1525) },
#endif
    { 0, EV_COND(2, 0, 4, 0, 0, 0), EV_RESULT(4, 12, 3, 0, 0), EV_DONE(1, 0, 0) },
    { 0, EV_COND(2, 12, 3, 0, 0, 0), EV_RESULT(4, 0, 4, 0, 0), EV_DONE(1, 0, 0) },
#ifndef VERSION_2001
    { EV_FLAGS(1653, 0, 0, 0, 0, 0), EV_COND(4, 24, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1653) },
    { EV_FLAGS(1654, 0, 0, 0, 0, 0), EV_COND(4, 24, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1654) },
#else
    { EV_FLAGS(1536, 0, 0, 0, 0, 0), EV_COND(4, 24, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1536) },
    { EV_FLAGS(1537, 0, 0, 0, 0, 0), EV_COND(4, 24, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1537) },
#endif
    { EV_FLAGS(89, 0, 0, 0, 0, 0), EV_COND(2, 38, 5, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 2, 89) },
    { EV_FLAGS(92, 0, 0, 0, 0, 0), EV_COND(2, 52, 0, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 3, 92) },
#ifndef VERSION_2001
    { 0, EV_COND(2, 62, 1, 0, 0, 0), EV_RESULT(4, 74, 2, 0, 0), EV_DONE(1, 0, 1638) },
    { 0, EV_COND(2, 74, 2, 0, 0, 0), EV_RESULT(4, 62, 1, 0, 1), EV_DONE(1, 0, 1638) },
    { EV_FLAGS(1651, 0, 0, 0, 0, 0), EV_COND(4, 86, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1651) },
    { EV_FLAGS(1652, 0, 0, 0, 0, 0), EV_COND(4, 86, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1652) },
    { 0, EV_COND(2, 100, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1639) },
    { EV_FLAGS(1640, 0, 0, 0, 0, 0), EV_COND(4, 112, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1640) },
    { EV_FLAGS(1641, 0, 0, 0, 0, 0), EV_COND(4, 126, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1641) },
    { 0, EV_COND(2, 140, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1643) },
    { 0, EV_COND(2, 152, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1644) },
    { 0, EV_COND(2, 164, 2, 0, 0, 0), EV_RESULT(4, 176, 1, 12, 0), EV_DONE(4, 0, 1645) },
    { 0, EV_COND(2, 188, 1, 0, 0, 0), EV_RESULT(4, 200, 2, 12, 0), EV_DONE(4, 0, 1647) },
#else
    { 0, EV_COND(2, 62, 1, 0, 0, 0), EV_RESULT(4, 74, 2, 0, 0), EV_DONE(1, 0, 1521) },
    { 0, EV_COND(2, 74, 2, 0, 0, 0), EV_RESULT(4, 62, 1, 0, 1), EV_DONE(1, 0, 1521) },
    { EV_FLAGS(1534, 0, 0, 0, 0, 0), EV_COND(4, 86, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1534) },
    { EV_FLAGS(1535, 0, 0, 0, 0, 0), EV_COND(4, 86, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1535) },
    { 0, EV_COND(2, 100, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1522) },
    { EV_FLAGS(1523, 0, 0, 0, 0, 0), EV_COND(4, 112, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1523) },
    { EV_FLAGS(1524, 0, 0, 0, 0, 0), EV_COND(4, 126, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1524) },
    { 0, EV_COND(2, 140, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1526) },
    { 0, EV_COND(2, 152, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1527) },
    { 0, EV_COND(2, 164, 2, 0, 0, 0), EV_RESULT(4, 176, 1, 12, 0), EV_DONE(4, 0, 1528) },
    { 0, EV_COND(2, 188, 1, 0, 0, 0), EV_RESULT(4, 200, 2, 12, 0), EV_DONE(4, 0, 1530) },
#endif
    { 0, EV_COND(2, 212, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 0) },
    { 0, EV_COND(2, 224, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 0) },
    { 0, EV_COND(2, 236, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 0) },
    { 0, EV_COND(2, 248, 6, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 3, 0) },
    { 0, EV_COND(2, 266, 6, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 5, 0) },
    { 0, EV_COND(2, 284, 6, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 4, 0) },
    { 0, EV_COND(2, 302, 1, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 6, 0) },
    { 0, EV_COND(2, 314, 1, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 6, 0) },
    { 0, EV_COND(2, 326, 1, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 7, 0) },
    { 0, EV_COND(2, 338, 2, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 6, 0) },
    { 0 },
};

Item_List D_01F265B0[] = {
#ifndef VERSION_2001
    { 22615.16f, 59042.9f, 0xdaa0, 0x3ae1, ITEM(1, 0, 0, 865) },
    { 21007.69f, 59263.01f, 0xdec2, 0xbc3d, ITEM(5, 0, 0, 869) },
    { 21891.17f, 62063.79f, 0xddaf, 0x8000, ITEM(4, 0, 0, 871) },
    { 56550.16f, 9350.9f, 0xca03, 0x3ae1, ITEM(1, 0, 0, 1217) },
    { 0 },
#else
    { 22615.16f, 59042.9f, 0xdaa0, 0x3ae1, ITEM(1, 0, 0, 788) },
    { 21007.69f, 59263.01f, 0xdec2, 0xbc3d, ITEM(5, 0, 0, 792) },
    { 21891.17f, 62063.79f, 0xddaf, 0x8000, ITEM(4, 0, 0, 794) },
    { 56550.16f, 9350.9f, 0xca03, 0x3ae1, ITEM(1, 0, 0, 1140) },
    { 0.0f, 0.0f, 0, 0, ITEM(7, 0, 0, 0) },
#endif
};
void *D_01F26600[4] = { 0, (void *)func_01F25500, (void *)func_01F258C0, (void *)func_01F258F0 };

Model_List D_01F26610[] = {
    { 1836, 0, 89, 0, { -21050.0f, -426.00003f, -101465.0f, 0.0f }, { 1.570796f, -0.0f, 0.698132f, 0.0f } },
    { 1842, 0, 67, 0, { 56560.535f, -3.41766f, 11205.266f, 0.0f }, { -1.597323f, -0.06904f, 0.189038f, 0.0f } },
    { 1842, 0, 92, 67, { 57170.984f, -3.53376f, 11713.185f, 0.0f }, { -1.512634f, -0.053164f, 0.41216f, 0.0f } },
    { 0, 0, 0, 0, { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f } },
};

Enemy_List D_01F266D0[] = {
    { 512, 79, 60500, 30000, 0, 0, 0, 131 },
    { 512, 80, 60200, 28000, 0, -12867, 0, 128 },
    { 512, 81, 74000, 11200, 0, 6433, 0, 129 },
    { 512, 82, 51500, 11300, 0, -6433, 0, 131 },
    { 512, 83, 17700, 59400, 0, -9650, 0, 0 },
    { 512, 84, 18000, 58900, 0, 12867, 0, 3 },
    { 513, 6, -21548, -97828, -66, 12867, 13, 256 },
    { 513, 7, -21832, -99490, -44, 12867, 14, 256 },
    { 0 },
};
Stage_Draw D_01F26790 = { (void *)func_01F25C60, (void *)func_01F25F40, (void *)func_01F26050, 0 };
Stage_Data D_01F267B0 = { (void *)D_01F263E0, (void *)D_01F26280, (void *)D_01F26600, (void *)D_01F265B0, (void *)D_01F26610, (void *)D_01F266D0, (void *)func_01F25940, 0, (void *)func_01F25990, 9, 1, (void *)D_01F26180, 0, (void *)&D_01F26790, (void *)func_01F25950, 0, 0 };

s16 D_01F26800[21] = {
    1020, 6302, 6102, 6105, 10061, 10064, 10067, 1021, 6303, 6103, 6106, 10062, 10065, 10068, 1022, 6304, 6104, 6107,
    10063, 10066, 10069,
};
Demo_Info D_01F26830 = { 14, (void *)D_0127AA80, (void *)D_01F26800, 0, 0, 0, V2001(60102, 60094), 16.0f, 0.0f, 0.0f };

Stage_File D_01F26860[7] = {
    { 513, { &F_data_chr_mkn_mkn_mdl, &F_data_demo_sankaku1_mkn_anm, &F_data_chr_mkn_mkn_kg1, 0 } },
    { 1036, { &F_data_chr_item_b_doo_mdl, &F_data_demo_sankaku1_b_doo_anm, 0, 0 } },
    { 259, { &F_data_chr_jms_hhh_jms_mdl, &F_data_demo_sankaku1_hhh_jms_anm, &F_data_chr_jms_hhh_jms_kg1,
      &F_data_demo_sankaku1_hhh_jms_cls } },
    { 520, { &F_data_chr_red_red_mdl, &F_data_demo_sankaku1_red_anm, &F_data_chr_red_red_kg1, 0 } },
    { 1037, { &F_data_chr_item_i_handgun_mdl, &F_data_demo_sankaku1_i_handgun_anm, 0, 0 } },
    { 1038, { &F_data_chr_item_i_magazine_mdl, &F_data_demo_sankaku1_i_magazine_anm, 0, 0 } }, { 0, { 0, 0, 0, 0 } },
};
f32 D_01F268F0[3] = { -21548.1f, -66.19f, -97828.0f };
f32 D_01F26900[2] = { 0.0f, 3.1415927f };
f32 D_01F26910[3] = { -21832.35f, -43.685f, -99490.0f };
f32 D_01F26920[2] = { 0.0f, 3.1415927f };

f32 D_01F26930[12] = {
    1945.84f, 1957.99f, 1968.97f, 1979.95f, 1991.38f, 2004.31f, 2016.76f, 2027.65f, 99999.0f, 0.0f, 0.0f, 0.0f,
};
f32 D_01F26960[4] = { 0.0f, 0.0f, 0.0f, 1.0f };
f32 D_01F26970[4] = { 0.0f, 0.0f, 0.0f, 1.0f };
f32 D_01F26980[3] = { -21300.0f, -550.0f, -101150.0f };
f32 D_01F26990[3] = { -20820.0f, -530.0f, -101460.0f };
f32 D_01F269A0[3] = { -20820.996f, -529.97546f, -101459.93f };
f32 D_01F269C0 = 0.098177f;

f32 D_01F269D0[128] = {
    -21550.0f, -900.0f, -101250.0f, 1.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 16.0f,
    -21050.0f, -900.0f, -101250.0f, 1.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 16.0f,
    -21550.0f, -828.0f, -101250.0f, 1.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 64.0f,
    -21050.0f, -828.0f, -101250.0f, 1.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 64.0f,
    -21550.0f, -780.0f, -101250.0f, 1.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 64.0f,
    -21050.0f, -780.0f, -101250.0f, 1.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 64.0f,
    -21550.0f, -708.0f, -101250.0f, 1.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 16.0f,
    -21050.0f, -708.0f, -101250.0f, 1.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 16.0f,
};
f32 D_01F26BD0[3] = { 1.0f, 1.0f, 1.0f };
f32 D_01F26BE0[3] = { -0.198359f, 0.319f, 0.928f };
