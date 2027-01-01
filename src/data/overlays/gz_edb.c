/* Data of the overlay GZ/EDB.BIN. */
#include "version.h"
#include "anime_info.h"
#include "demo.h"
#include "stage_data.h"
#include "file_entry.h"
typedef float f32; typedef short s16; typedef unsigned char u8;

extern FileEntry F_data_chr_edi_hhh_edi_kg1;
extern FileEntry F_data_chr_edi_hhh_edi_mdl;
extern FileEntry F_data_chr_edi_hhh_edi_notex_mdl;
extern FileEntry F_data_chr_edi_lll_edi_mdl;
extern FileEntry F_data_chr_item_b_d06_kg1;
extern FileEntry F_data_chr_item_b_d06_mdl;
extern FileEntry F_data_chr_item_b_d10_kg1;
extern FileEntry F_data_chr_item_b_d10_mdl;
extern FileEntry F_data_chr_item_i_colt_kg1;
extern FileEntry F_data_chr_item_i_colt_mdl;
extern FileEntry F_data_chr_jms_hhh_jms_kg1;
extern FileEntry F_data_chr_jms_hhh_jms_notex_mdl;
extern FileEntry F_data_chr_jms_hhl_jms_notex_mdl;
extern FileEntry F_data_demo_killer_edi_b_d06_anm;
extern FileEntry F_data_demo_killer_edi_d_lll_edi_anm;
extern FileEntry F_data_demo_killer_edi_e_b_d10_anm;
extern FileEntry F_data_demo_killer_edi_e_hhh_edi_anm;
extern FileEntry F_data_demo_killer_edi_e_hhh_edi_cls;
extern FileEntry F_data_demo_killer_edi_e_hhl_jms_anm;
extern FileEntry F_data_demo_killer_edi_e_hhl_jms_cls;
extern FileEntry F_data_demo_killer_edi_e_i_colt_anm;
extern FileEntry F_data_demo_killer_edi_hhh_edi_anm;
extern FileEntry F_data_demo_killer_edi_hhh_edi_cls;
extern FileEntry F_data_demo_killer_edi_hhl_jms_anm;
extern FileEntry F_data_demo_killer_edi_hhl_jms_cls;
extern FileEntry F_data_demo_killer_edi_i_colt_anm;
extern FileEntry F_data_demo_killer_edi_i_hhh_jms_anm;
extern FileEntry F_data_demo_killer_edi_i_hhh_jms_cls;
extern u8 D_0127AA80[];
void func_01F25500();
void func_01F25700();
void func_01F25870();
void func_01F25AF0();
void func_01F25D10();
void func_01F25D50();
void func_01F25E20();
void func_01F25F30();
void func_01F25FC0();

AnimeInfo D_01F26100[10] = {
    { 20001, 20, PAL(1024, 1228), 1024, 1043, 0, 9 },
    { 20007, 30, PAL(512, 614), 1044, 1073, 0 },
    { 20025, 15, PAL(1024, 1228), 1078, 1088, 0 },
    { 20026, 15, PAL(1024, 1228), 1093, 1103, 0 },
    { 20027, 30, PAL(512, 614), 1104, 1133, 0 },
    { 20028, 30, PAL(512, 614), 1134, 1163, 0 },
    { 20033, 15, PAL(1024, 1228), 1168, 1178, 0 },
    { 20034, 15, PAL(1024, 1228), 1183, 1193, 0 },
    { 20035, 30, PAL(512, 614), 1194, 1223, 0 },
    { 20036, 30, PAL(512, 614), 1224, 1253, 0 },
};

/* places of the events: x, y, z, sizes */
unsigned char D_01F26190[] = {
        0x80, 0xC9, 0x9C, 0x47, 0x00, 0x80, 0x00, 0x7F, 0x69, 0xC7, 0x08, 0x5F,
        0x80, 0xDF, 0xC2, 0x47, 0x00, 0x80, 0x00, 0x07, 0xC6, 0xC7, 0x08, 0x5F,
        /* 0.0, -0.0, -0.0 */ 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00, 0x80,
        0x80, 0xC0, 0xC3, 0x47, 0x00, 0x80, 0x00, 0x99, 0xC0, 0xC7, 0x44, 0x5F,
        0xC0, 0x7F, 0x08, 0x48, 0x00, 0x80, 0x00, 0x7F, 0xCB, 0xC7, 0x08, 0x5F,
        0x83, 0xDB, 0x0A, 0x48, 0x00, 0x80, 0x74, 0x19, 0xBB, 0xC7, 0x73, 0xE9, 0x40, 0xAA,
        0xFF, 0x93, 0x49, 0xC6, 0x52, 0x69, 0xBF, 0x86, 0xE5, 0xC7, 0x78, 0x69, 0x60, 0xCC,
};

Event_List D_01F261F0[] = {
    { EV_FLAGS(375, 0, 0, 0, 0, 0), EV_COND(2, 0, 3, 0, 0, 0), EV_RESULT(5, 12, 1, 0, 0), EV_DONE(4, 1, 375) },
    { EV_FLAGS(373, 1, 0, 376, 0, 0), EV_COND(1, 24, 0, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 2, 376) },
    { EV_FLAGS(376, 1, 0, 377, 0, 0), EV_COND(2, 34, 2, 0, 0, 0), EV_RESULT(5, 46, 1, 0, 0), EV_DONE(4, 3, 377) },
    { EV_FLAGS(374, 1, 0, 378, 0, 0), EV_COND(1, 24, 0, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 4, 378) },
    { EV_FLAGS(376, 1, 0, 0, 0, 0), EV_COND(2, 0, 3, 0, 0, 0), EV_RESULT(4, 12, 1, 0, 0), EV_DONE(4, 0, 0) },
    { EV_FLAGS(376, 1, 0, 0, 0, 0), EV_COND(2, 12, 1, 0, 0, 0), EV_RESULT(4, 0, 3, 0, 0), EV_DONE(4, 0, 0) },
    { EV_FLAGS(378, 1, 0, 0, 0, 0), EV_COND(2, 58, 5, 0, 0, 0), EV_RESULT(4, 72, 5, 38, 1), EV_DONE(21, 0, 0) },
    { EV_FLAGS(376, 0, 0, 0, 0, 0), EV_COND(2, 34, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 0, 0) },
    { 0, EV_COND(2, 12, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 0, 0) },
    { EV_FLAGS(378, 0, 0, 0, 0, 0), EV_COND(2, 46, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 0, 0) },
    { EV_FLAGS(378, 0, 0, 0, 0, 0), EV_COND(2, 58, 5, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 0, 0) },
    { EV_FLAGS(378, 1, 0, 0, 0, 0), EV_COND(2, 46, 1, 0, 0, 0), EV_RESULT(4, 34, 2, 0, 0), EV_DONE(4, 0, 0) },
    { EV_FLAGS(378, 1, 0, 0, 0, 0), EV_COND(2, 34, 2, 0, 0, 0), EV_RESULT(4, 46, 1, 0, 0), EV_DONE(4, 0, 0) },
    { 0 },
};

Item_List D_01F262D0[] = {
#ifndef VERSION_2001
    { 99074.78f, -99439.58f, 0xc900, 0x3a7a, ITEM(3, 0, 0, 757) },
    { 99550.78f, -98840.58f, 0xc900, 0x3a7a, ITEM(2, 0, 0, 1387) },
    { 0 },
#else
    { 99074.78f, -99439.58f, 0xc900, 0x3a7a, ITEM(3, 0, 0, 680) },
    { 99550.78f, -98840.58f, 0xc900, 0x3a7a, ITEM(2, 0, 0, 1310) },
    { 0.0f, 0.0f, 0, 0, ITEM(7, 0, 0, 0) },
#endif
};
Stage_Draw D_01F26300 = { 0, (void *)func_01F25FC0, 0, 0 };

void *D_01F26320[8] = {
    0, (void *)func_01F25500, (void *)func_01F25700, (void *)func_01F25870, (void *)func_01F25AF0, 0, 0, 0,
};

Model_List D_01F26340[] = {
    { 1057, 0, 0, 0, { 138900.0f, -2000.0f, -97760.61f, 0.0f }, { 3.141593f, -0.378405f, -3.141593f, 0.0f } },
    { 1057, 1, 0, 0, { 140200.0f, -2000.0f, -97561.61f, 0.0f }, { -0.0f, -0.442f, 0.0f, 0.0f } },
    { 1057, 2, 0, 0, { 141500.0f, -2000.0f, -96916.05f, 0.0f }, { 3.141592f, 0.534405f, -3.141592f, 0.0f } },
    { 1057, 3, 0, 0, { 138900.0f, -2000.0f, -98986.56f, 0.0f }, { 3.141592f, 0.389594f, -3.141592f, 0.0f } },
    { 1057, 4, 0, 0, { 141500.0f, -2000.0f, -98202.31f, 0.0f }, { -0.0f, 1.073996f, 0.0f, 0.0f } },
    { 1057, 5, 0, 0, { 138900.0f, -2000.0f, -100236.04f, 0.0f }, { -0.0f, -1.54919f, 0.0f, 0.0f } },
    { 1057, 6, 0, 0, { 140200.0f, -2000.0f, -99800.35f, 0.0f }, { -0.0f, 0.850809f, 0.0f, 0.0f } },
    { 1057, 7, 0, 0, { 141500.0f, -2000.0f, -101270.47f, 0.0f }, { -0.0f, -0.80919f, 0.0f, 0.0f } },
    { 1057, 8, 0, 0, { 138900.0f, -2000.0f, -102965.664f, 0.0f }, { 3.141592f, 0.357592f, -3.141592f, 0.0f } },
    { 1057, 9, 0, 0, { 140200.0f, -2000.0f, -102423.51f, 0.0f }, { -0.0f, 0.404f, 0.0f, 0.0f } },
    { 1057, 10, 0, 0, { 141500.0f, -2000.0f, -102587.93f, 0.0f }, { 3.141593f, -1.325595f, -3.141593f, 0.0f } },
    { 1375, 0, 0, 0, { 100000.0f, -0.0f, -100000.0f, 0.0f }, { 0.0f, 0.0f, -0.0f, 0.0f } },
    { 1065, 0, 0, 376, { 100225.0f, 0.0f, -98560.0f, 0.0f }, { -3.141592f, 0.0f, -3.141592f, 0.0f } },
    { 1080, 0, 0, 378, { 140225.0f, 0.0f, -104235.0f, 0.0f }, { -3.141592f, 0.0f, -3.141592f, 0.0f } },
    { 0, 0, 0, 0, { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f } },
};
Stage_Data D_01F26610 = { (void *)D_01F261F0, (void *)D_01F26190, (void *)D_01F26320, (void *)D_01F262D0, (void *)D_01F26340, 0, 0, (void *)func_01F25D50, (void *)func_01F25E20, 11, 1, (void *)D_01F26100, (void *)func_01F25F30, (void *)&D_01F26300, (void *)func_01F25D10, 0, 0 };
f32 D_01F26660[7] = { 140814.77f, 424.165f, -100284.82f, 0.0f, 0.0f, 0.0f, -0.0f };
f32 D_01F26680[7] = { 140490.77f, -7.185046f, -100389.664f, 0.0f, 0.000001f, 0.0f, 0.000001f };
s16 D_01F266A0[12] = { 1181, 4508, 10167, 10175, 1182, 4509, 10168, 10176, 1183, 4510, 10169, 10177 };

s16 D_01F266C0[44] = {
    318, 408, 408, 483, 483, 558, 558, 738, 738, 846, 846, 990, 990, 1068, 1068, 1206, 1206, 1470, 1470, 1593, 1593,
    1704, 1704, 1812, 1812, 1965, 2046, 2181, 2181, 2256, 2256, 2394, 2409, 2493, 2493, 2574, 2574, 2670, 2670, 2739,
    2739, 2820, -1, -1,
};
Demo_Info D_01F26720 = { 72, (void *)D_0127AA80, (void *)D_01F266A0, (void *)D_01F266C0, 1, 0, V2001(60058, 60051), 0.0f, 0.0f, 0.0f };

Stage_File D_01F26750[6] = {
    { 517, { &F_data_chr_edi_lll_edi_mdl, &F_data_demo_killer_edi_d_lll_edi_anm, &F_data_chr_edi_hhh_edi_kg1, 0 } },
    { 258, { &F_data_chr_jms_hhl_jms_notex_mdl, &F_data_demo_killer_edi_hhl_jms_anm, &F_data_chr_jms_hhh_jms_kg1,
      &F_data_demo_killer_edi_hhl_jms_cls } },
    { 264, { &F_data_chr_edi_hhh_edi_mdl, &F_data_demo_killer_edi_hhh_edi_anm, &F_data_chr_edi_hhh_edi_kg1,
      &F_data_demo_killer_edi_hhh_edi_cls } },
    { 1065, { &F_data_chr_item_b_d06_mdl, &F_data_demo_killer_edi_b_d06_anm, &F_data_chr_item_b_d06_kg1, 0 } },
    { 1066, { &F_data_chr_item_i_colt_mdl, &F_data_demo_killer_edi_i_colt_anm, &F_data_chr_item_i_colt_kg1, 0 } },
    { 0, { 0, 0, 0, 0 } },
};
f32 D_01F267D0[3] = { 100032.55f, 0.0f, -101094.85f };
f32 D_01F267E4 = 0.209439f;
f32 D_01F267F0[3] = { 99969.0f, 0.0f, -99538.1f };
f32 D_01F26800[2] = { 0.0f, 1.6755147f };
f32 D_01F26810[3] = { 100225.0f, 0.0f, -98560.0f };
f32 D_01F26820[3] = { -3.141592f, 0.0f, -3.141592f };
s16 D_01F26850[3] = { 6801, 10170, 10178 };
Demo_Info D_01F26860 = { 73, 0, (void *)D_01F26850, 0, 0, 0, V2001(60059, 60052), 0.0f, 0.0f, 0.0f };
f32 D_01F26890[3] = { 100225.0f, 0.0f, -98560.0f };
f32 D_01F268A0[3] = { -3.141592f, 0.0f, -3.141592f };

s16 D_01F268B0[16] = {
    1184, 4522, 10182, 10222, 1185, 4523, 10183, 10223, 1186, 4524, 10184, 10224, 1187, 4525, 10185, 10225,
};

s16 D_01F268D0[38] = {
    186, 276, 276, 357, 357, 480, 480, 636, 678, 780, 780, 873, 873, 990, 990, 1179, 1179, 1317, 1317, 1455, 1572,
    1731, 1731, 1815, 1815, 1899, 1974, 2100, 2100, 2190, 2190, 2394, 2394, 2484, 2484, 2565, -1, -1,
};
Demo_Info D_01F26920 = { 74, (void *)D_0127AA80, (void *)D_01F268B0, (void *)D_01F268D0, 22, 0, V2001(60060, 60053), 0.0f, 0.0f, 0.0f };

Stage_File D_01F26950[7] = {
    { 517, { &F_data_chr_edi_lll_edi_mdl, &F_data_demo_killer_edi_d_lll_edi_anm, &F_data_chr_edi_hhh_edi_kg1, 0 } },
    { 258, { &F_data_chr_jms_hhl_jms_notex_mdl, &F_data_demo_killer_edi_e_hhl_jms_anm,
      &F_data_chr_jms_hhh_jms_kg1, &F_data_demo_killer_edi_e_hhl_jms_cls } },
    { 264, { &F_data_chr_edi_hhh_edi_notex_mdl, &F_data_demo_killer_edi_e_hhh_edi_anm,
      &F_data_chr_edi_hhh_edi_kg1, &F_data_demo_killer_edi_e_hhh_edi_cls } },
    { 1080, { &F_data_chr_item_b_d10_mdl, &F_data_demo_killer_edi_e_b_d10_anm, &F_data_chr_item_b_d10_kg1, 0 } },
    { 1066, { &F_data_chr_item_i_colt_mdl, &F_data_demo_killer_edi_e_i_colt_anm, &F_data_chr_item_i_colt_kg1, 0 } },
    { 259, { &F_data_chr_jms_hhh_jms_notex_mdl, &F_data_demo_killer_edi_i_hhh_jms_anm,
      &F_data_chr_jms_hhh_jms_kg1, &F_data_demo_killer_edi_i_hhh_jms_cls } },
    { 0, { 0, 0, 0, 0 } },
};
f32 D_01F269E0 = 139880.95f;
f32 D_01F269E8 = -102912.5f;
f32 D_01F269F4 = 0.0759f;
f32 D_01F26A00[3] = { 140025.45f, 0.0f, -101195.55f };
f32 D_01F26A10[2] = { 0.0f, 2.741561f };
f32 D_01F26A20[3] = { 140225.0f, 0.0f, -104235.0f };
f32 D_01F26A30[3] = { -3.141592f, 0.0f, -3.141592f };
s16 D_01F26A40[8] = { 1123, 4526, 10186, 10226, 1124, 4527, 10187, 10227 };
s16 D_01F26A50[12] = { 234, 285, 321, 369, 399, 591, 657, 768, 1167, 1428, -1, -1 };
Demo_Info D_01F26A70 = { 75, 0, (void *)D_01F26A40, (void *)D_01F26A50, 40, 0, V2001(60061, 60054), 18.0f, 0.0f, 0.0f };
f32 D_01F26AA0[3] = { 140225.0f, 0.0f, -104235.0f };
f32 D_01F26AB0[3] = { -3.141592f, 0.0f, -3.141592f };

Stage_File D_01F26AC0[3] = {
    { 264, { &F_data_chr_edi_hhh_edi_mdl, &F_data_demo_killer_edi_e_hhh_edi_anm, &F_data_chr_edi_hhh_edi_kg1,
      &F_data_demo_killer_edi_e_hhh_edi_cls } },
    { 1066, { &F_data_chr_item_i_colt_mdl, &F_data_demo_killer_edi_e_i_colt_anm, &F_data_chr_item_i_colt_kg1, 0 } },
    { 0, { 0, 0, 0, 0 } },
};
f32 D_01F26B00 = 10.0f;
f32 D_01F26B08 = 8500.0f;
f32 D_01F26B10[1] = { 1.0f };
f32 D_01F26B20[4] = { 0.0001f, 0.0001f, 0.0001f, 0.0001f };
