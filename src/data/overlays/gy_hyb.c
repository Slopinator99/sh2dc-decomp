/* Data of the overlay GY/HYB.BIN. */
#include "version.h"
#include "anime_info.h"
#include "demo.h"
#include "stage_data.h"
#include "file_entry.h"
typedef float f32; typedef short s16; typedef unsigned char u8;

extern FileEntry F_data_chr_item_i_lring_mdl;
extern FileEntry F_data_chr_jms_hhh_jms_kg1;
extern FileEntry F_data_chr_jms_hhh_jms_notex_mdl;
extern FileEntry F_data_chr_mar_hhh_mar_kg1;
extern FileEntry F_data_chr_mar_hhh_mar_notex_mdl;
extern FileEntry F_data_demo_reizouko_a_hhh_jms_anm;
extern FileEntry F_data_demo_reizouko_hhh_jms_anm;
extern FileEntry F_data_demo_reizouko_hhh_jms_cls;
extern FileEntry F_data_demo_reizouko_hhh_mar_anm;
extern FileEntry F_data_demo_reizouko_hhh_mar_cls;
extern FileEntry F_data_demo_reizouko_i_lring_anm;
extern u8 D_0127AA80[];
void func_01F25500();
void func_01F25990();
void func_01F25D50();
void func_01F25D80();
void func_01F25DB0();
void func_01F25E40();

AnimeInfo D_01F25E80[17] = {
    { 20001, 20, PAL(1024, 1228), 1024, 1043, 0, 9 },
    { 20007, 30, PAL(512, 614), 1044, 1073, 0, 7 },
    { 20012, 15, PAL(1024, 1228), 1078, 1088, 0 },
    { 20013, 15, PAL(1024, 1228), 1093, 1103, 0 },
    { 20014, 30, PAL(512, 614), 1104, 1133, 0 },
    { 20015, 30, PAL(512, 614), 1134, 1163, 0 },
    { 20016, 15, PAL(1024, 1228), 1168, 1178, 0 },
    { 20017, 15, PAL(1024, 1228), 1183, 1193, 0 },
    { 20018, 30, PAL(512, 614), 1194, 1223, 0 },
    { 20019, 30, PAL(512, 614), 1224, 1253, 0 },
    { 20020, 30, PAL(512, 614), 1254, 1283, 0 },
    { 20025, 15, PAL(1024, 1228), 1288, 1298, 0 },
    { 20026, 15, PAL(1024, 1228), 1303, 1313, 0 },
    { 20027, 30, PAL(512, 614), 1314, 1343, 0 },
    { 20028, 30, PAL(512, 614), 1344, 1373, 0 },
    { 20010, 30, PAL(512, 614), 1374, 1403, 0 },
    { 20011, 30, PAL(512, 614), 1404, 1433, 0 },
};

/* places of the events: x, y, z, sizes */
unsigned char D_01F25F60[] = {
        0x90, 0xF6, 0xA0, 0xC6, 0x00, 0x80, 0xF0, 0x6A, 0x32, 0xC8, 0xFD, 0x54, 0x73, 0xE0, 0x36, 0xD9, 0xC4,
        0xE0, 0xBA, 0xDB, 0x58, 0xD0, 0x00, 0x00, 0x00, 0x80,
        0x00, 0xB4, 0x91, 0xC6, 0x00, 0x80, 0x80, 0xD1, 0x0A, 0xC8, 0x40, 0x5E,
        0x97, 0xCB, 0x95, 0xC6, 0x00, 0x80, 0xC6, 0x16, 0x0B, 0xC8, 0xBD, 0x5F, 0x56, 0xD4,
        0x00, 0xB4, 0x91, 0xC6, 0x00, 0x80, 0x80, 0xD1, 0x0A, 0xC8, 0x40, 0x5E,
        0x00, 0xD0, 0x68, 0xC7, 0x00, 0x80, 0x00, 0x8C, 0x07, 0xC8, 0xD0, 0x63,
        0x00, 0x60, 0x9F, 0xC6, 0x00, 0x80, 0x80, 0xBA, 0x92, 0xC8, 0x40, 0x62,
        0xF3, 0xD4, 0x68, 0xC7, 0x00, 0x80, 0x20, 0x25, 0x08, 0xC8, 0xA4, 0x5E,
        0x00, 0x60, 0x51, 0xC7, 0x00, 0x80, 0x00, 0x54, 0x08, 0xC8, 0x40, 0x5E,
        0x00, 0x52, 0x49, 0xC7, 0x00, 0x80, 0xE0, 0x56, 0x08, 0xC8, 0x08, 0x63,
        0x00, 0x50, 0x43, 0xC7, 0x00, 0x80, 0x00, 0x54, 0x08, 0xC8, 0x40, 0x62,
        0x01, 0xE3, 0x41, 0xC7, 0x00, 0x80, 0x00, 0x4E, 0x09, 0xC8, 0x40, 0x62,
        0x7E, 0x7B, 0xB3, 0xC6, 0x00, 0x80, 0xB9, 0xA2, 0x30, 0xC8, 0x3F, 0x62,
        0x00, 0x0C, 0x46, 0xC7, 0x00, 0x80, 0x2C, 0xDE, 0x09, 0xC8, 0x40, 0x62,
        0x00, 0x72, 0x4E, 0xC7, 0x00, 0x80, 0x00, 0x80, 0x09, 0xC8, 0x4C, 0x60,
        0x00, 0x94, 0x59, 0xC7, 0x00, 0x80, 0x00, 0x80, 0x09, 0xC8, 0x4C, 0x60,
        0x00, 0x52, 0x64, 0xC7, 0x00, 0x80, 0x00, 0x80, 0x09, 0xC8, 0x4C, 0x60,
        0x00, 0x42, 0x6F, 0xC7, 0x00, 0x80, 0x00, 0x80, 0x09, 0xC8, 0x4C, 0x60,
        0x00, 0xD0, 0x68, 0xC7, 0x00, 0x80, 0x00, 0x2C, 0x30, 0xC8, 0x40, 0x62,
        0x00, 0x32, 0x7A, 0xC7, 0x00, 0x80, 0x00, 0x80, 0x09, 0xC8, 0x4C, 0x60,
        0x00, 0x91, 0x82, 0xC7, 0x00, 0x80, 0x00, 0x80, 0x09, 0xC8, 0x4C, 0x60,
        0x00, 0x20, 0x99, 0xC6, 0x00, 0x80, 0x00, 0x1C, 0x09, 0xC8, 0x40, 0x62,
};

Event_List D_01F26070[] = {
    { EV_FLAGS(15, 0, 0, 219, 0, 0), EV_COND(2, 0, 8, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 2, 0) },
    { EV_FLAGS(15, 1, 0, 219, 0, 0), EV_COND(2, 0, 8, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 1, 0) },
    { EV_FLAGS(219, 1, 0, 0, 0, 0), EV_COND(2, 0, 8, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 1, 0) },
    { EV_FLAGS(220, 0, 0, 0, 0, 0), EV_COND(2, 26, 4, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 3, 220) },
    { EV_FLAGS(221, 0, 0, 0, 0, 0), EV_COND(2, 26, 4, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 4, 221) },
    { 0, EV_COND(2, 38, 5, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 16, 651) },
    { 0, EV_COND(2, 38, 5, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 17, 0) },
    { 0, EV_COND(2, 52, 4, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 15, 0) },
#ifndef VERSION_2001
    { EV_FLAGS(18, 0, 1, 0, 0, 0), EV_COND(2, 64, 2, 0, 0, 0), EV_RESULT(4, 76, 1, 26, 0), EV_DONE(10, 0, 1906) },
    { 0, EV_COND(2, 88, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1907) },
    { 0, EV_COND(2, 100, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1908) },
    { 0, EV_COND(2, 112, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1909) },
    { 0, EV_COND(2, 124, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1910) },
    { 0, EV_COND(2, 136, 4, 0, 0, 0), EV_RESULT(4, 148, 3, 0, 0), EV_DONE(7, 0, 1911) },
    { 0, EV_COND(2, 148, 3, 0, 0, 0), EV_RESULT(4, 136, 4, 0, 0), EV_DONE(7, 0, 1911) },
    { 0, EV_COND(2, 160, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1912) },
    { 0, EV_COND(2, 172, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1913) },
    { 0, EV_COND(2, 184, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1914) },
    { 0, EV_COND(2, 196, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1915) },
    { 0, EV_COND(2, 208, 1, 0, 0, 0), EV_RESULT(4, 220, 2, 0, 0), EV_DONE(4, 0, 1916) },
    { 0, EV_COND(2, 220, 2, 0, 0, 0), EV_RESULT(4, 208, 1, 0, 1), EV_DONE(4, 0, 1916) },
    { 0, EV_COND(2, 232, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1917) },
    { 0, EV_COND(2, 244, 1, 0, 0, 0), EV_RESULT(4, 256, 2, 0, 0), EV_DONE(4, 0, 1918) },
    { 0, EV_COND(2, 256, 2, 0, 0, 0), EV_RESULT(4, 244, 1, 0, 1), EV_DONE(4, 0, 1918) },
#else
    { EV_FLAGS(18, 0, 1, 0, 0, 0), EV_COND(2, 64, 2, 0, 0, 0), EV_RESULT(4, 76, 1, 26, 0), EV_DONE(10, 0, 1789) },
    { 0, EV_COND(2, 88, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1790) },
    { 0, EV_COND(2, 100, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1791) },
    { 0, EV_COND(2, 112, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1792) },
    { 0, EV_COND(2, 124, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1793) },
    { 0, EV_COND(2, 136, 4, 0, 0, 0), EV_RESULT(4, 148, 3, 0, 0), EV_DONE(7, 0, 1794) },
    { 0, EV_COND(2, 148, 3, 0, 0, 0), EV_RESULT(4, 136, 4, 0, 0), EV_DONE(7, 0, 1794) },
    { 0, EV_COND(2, 160, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1795) },
    { 0, EV_COND(2, 172, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1796) },
    { 0, EV_COND(2, 184, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1797) },
    { 0, EV_COND(2, 196, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1798) },
    { 0, EV_COND(2, 208, 1, 0, 0, 0), EV_RESULT(4, 220, 2, 0, 0), EV_DONE(4, 0, 1799) },
    { 0, EV_COND(2, 220, 2, 0, 0, 0), EV_RESULT(4, 208, 1, 0, 1), EV_DONE(4, 0, 1799) },
    { 0, EV_COND(2, 232, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1800) },
    { 0, EV_COND(2, 244, 1, 0, 0, 0), EV_RESULT(4, 256, 2, 0, 0), EV_DONE(4, 0, 1801) },
    { 0, EV_COND(2, 256, 2, 0, 0, 0), EV_RESULT(4, 244, 1, 0, 1), EV_DONE(4, 0, 1801) },
#endif
    { 0 },
};

Item_List D_01F26200[] = {
#ifndef VERSION_2001
    { -20793.55f, -140638.19f, 0xdcff, 0x3a8f, ITEM(1, 0, 0, 1075) },
    { -20770.99f, -142007.12f, 0xdcd7, 0x3acc, ITEM(5, 0, 0, 1077) },
    { -59581.89f, -182018.89f, 0xdcf4, 0x8000, ITEM(4, 0, 0, 1065) },
    { -59115.03f, -182008.95f, 0xe026, 0xb47a, ITEM(2, 0, 0, 1375) },
    { 0 },
#else
    { -20793.55f, -140638.19f, 0xdcff, 0x3a8f, ITEM(1, 0, 0, 998) },
    { -20770.99f, -142007.12f, 0xdcd7, 0x3acc, ITEM(5, 0, 0, 1000) },
    { -59581.89f, -182018.89f, 0xdcf4, 0x8000, ITEM(4, 0, 0, 988) },
    { -59115.03f, -182008.95f, 0xe026, 0xb47a, ITEM(2, 0, 0, 1298) },
    { 0.0f, 0.0f, 0, 0, ITEM(7, 0, 0, 0) },
#endif
};

void *D_01F26250[8] = {
    0, (void *)func_01F25500, (void *)func_01F25990, (void *)func_01F25D50, (void *)func_01F25D80, 0, 0, 0,
};

Model_List D_01F26270[] = {
    { 1035, 0, 0, 0, { -20000.0f, -0.001617f, -180000.0f, 0.0f }, { -0.0f, -0.0f, -0.000002f, 0.0f } },
    { 1834, 0, 221, 0, { -18622.115f, -786.01556f, -141959.28f, 0.0f }, { 1.570751f, -0.26869f, -0.634932f, 0.0f } },
    { 1835, 0, 220, 0, { -18640.703f, -799.7443f, -141937.08f, 0.0f }, { -0.0f, -0.0f, 0.0f, 0.0f } },
    { 0, 0, 0, 0, { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f } },
};

Enemy_List D_01F26330[] = {
    { 519, 114, -51200, -140200, 0, -6433, 0, 0 },
    { 523, 115, -56000, -140150, 0, -6433, 0, 0 },
    { 523, 116, -65500, -140150, 0, -6433, 0, 1 },
    { 519, 117, -59600, -181700, 0, 4289, 0, 1 },
    { 519, 118, -60500, -181650, 0, 6433, 0, 1 },
    { 0 },
};
Stage_Data D_01F263B0 = { (void *)D_01F26070, (void *)D_01F25F60, (void *)D_01F26250, (void *)D_01F26200, (void *)D_01F26270, (void *)D_01F26330, 0, (void *)func_01F25DB0, (void *)func_01F25E40, 10, 1, (void *)D_01F25E80, 0, 0, 0, 0, 0 };
f32 D_01F26400[7] = { -20000.0f, -0.001617f, -180000.0f, 0.0f, -0.0f, -0.0f, -0.000002f };
s16 D_01F26420[8] = { 1024, 3002, 10071, 10075, 1025, 3003, 10072, 10076 };

s16 D_01F26430[18] = {
    111, 171, 171, 252, 252, 279, 279, 375, 375, 510, 753, 906, 906, 972, 972, 996, -1, -1,
};
Demo_Info D_01F26460 = { 47, (void *)D_0127AA80, (void *)D_01F26420, (void *)D_01F26430, 6, 0, V2001(60097, 60089), 0.0f, 0.0f, 0.0f };

Stage_File D_01F26490[4] = {
    { 259, { &F_data_chr_jms_hhh_jms_notex_mdl, &F_data_demo_reizouko_hhh_jms_anm, &F_data_chr_jms_hhh_jms_kg1,
      &F_data_demo_reizouko_hhh_jms_cls } },
    { 262, { &F_data_chr_mar_hhh_mar_notex_mdl, &F_data_demo_reizouko_hhh_mar_anm, &F_data_chr_mar_hhh_mar_kg1,
      &F_data_demo_reizouko_hhh_mar_cls } },
    { 1039, { &F_data_chr_item_i_lring_mdl, &F_data_demo_reizouko_i_lring_anm, 0, 0 } }, { 0, { 0, 0, 0, 0 } },
};
s16 D_01F264E0[8] = { 1023, 10070, 0, 0, 0, 0, 0, 0 };
Demo_Info D_01F264F0 = { 47, (void *)D_0127AA80, (void *)D_01F264E0, 0, 0, 0, V2001(60096, 60088), 0.0f, 0.0f, 0.0f };

Stage_File D_01F26520[4] = {
    { 259, { &F_data_chr_jms_hhh_jms_notex_mdl, &F_data_demo_reizouko_a_hhh_jms_anm, &F_data_chr_jms_hhh_jms_kg1,
      0 } },
    { 0, { 0, 0, 0, 0 } }, { 0, { 0, 0, 0, 0 } }, { 0, { 0, 0, 0, 0 } },
};
