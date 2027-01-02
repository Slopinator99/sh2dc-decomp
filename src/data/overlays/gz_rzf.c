/* Data of the overlay GZ/RZF.BIN. */
#include "types.h"
#include "version.h"
#include "anime_info.h"
#include "demo.h"
#include "stage_data.h"
#include "file_entry.h"
#include "sh2_types.h"

extern FileEntry F_data_chr_item_b_d02_mdl;
extern FileEntry F_data_chr_item_i_radio_mdl;
extern FileEntry F_data_chr_item_i_video_mdl;
extern FileEntry F_data_chr_jms_hhh_jms_kg1;
extern FileEntry F_data_chr_jms_hhh_jms_notex_mdl;
extern FileEntry F_data_chr_lau_lau_kg1;
extern FileEntry F_data_chr_lau_lau_mdl;
extern FileEntry F_data_demo_room312_b_d02_anm;
extern FileEntry F_data_demo_room312_hhh_jms_anm;
extern FileEntry F_data_demo_room312_hhh_jms_cls;
extern FileEntry F_data_demo_room312_i_radio_anm;
extern FileEntry F_data_demo_room312_lau_anm;
extern FileEntry F_data_demo_room312_lau_cls;
extern FileEntry F_data_demo_vtr_hhh_jms_anm;
extern FileEntry F_data_demo_vtr_hhh_jms_cls;
extern FileEntry F_data_demo_vtr_i_video_anm;
extern FileEntry F_data_pic_ufo_hj01_tex;
extern FileEntry F_data_pic_ufo_hj02_tex;
extern FileEntry F_data_pic_ufo_hj032_tex;
extern FileEntry F_data_pic_ufo_hj03_tex;
extern FileEntry F_data_pic_ufo_hj04_tex;
extern FileEntry F_data_pic_ufo_hj05_tex;
extern FileEntry F_data_pic_ufo_hj06_tex;
extern FileEntry F_data_pic_ufo_hj07_tex;
extern FileEntry F_data_pic_ufo_staff01_tex;
extern FileEntry F_data_pic_ufo_staff02_tex;
extern FileEntry F_data_pic_ufo_staff03_tex;
extern FileEntry F_data_pic_ufo_staff04_tex;
extern FileEntry F_data_pic_ufo_staff05_tex;
extern FileEntry F_data_pic_ufo_staff06_tex;
extern FileEntry F_data_pic_ufo_staff07_tex;
extern FileEntry F_data_pic_ufo_ufomado01_tex;
extern FileEntry F_data_pic_ufo_ufomado02_tex;
extern FileEntry F_data_pic_ufo_ufomado03_tex;
extern FileEntry F_data_pic_ufo_words01_tex;
extern FileEntry F_data_pic_ufo_words02_tex;
extern FileEntry F_data_pic_ufo_words03_tex;
extern FileEntry F_data_pic_ufo_words04_tex;
extern FileEntry F_data_pic_ufo_words05_tex;
extern FileEntry F_data_pic_ufo_words062_tex;
extern FileEntry F_data_pic_ufo_words06_tex;
extern FileEntry F_data_pic_ufo_words07_tex;
extern u8 D_0127AA80[];
extern u8 D_0127EA80[];
void func_01F25500();
void func_01F25670();
void func_01F256C0();
void func_01F25D60();
void func_01F25D70();
void func_01F26910();
void func_01F26990();
void func_01F26C20();
void func_01F26C40();
void func_01F26D60();

AnimeInfo D_01F27000[18] = {
    { 20001, 20, PAL(1024, 1228), 1024, 1043, 0, 9 },
    { 20007, 30, PAL(512, 614), 1044, 1073, 0 },
    { 20012, 15, PAL(1024, 1228), 1078, 1088, 0 },
    { 20013, 15, PAL(1024, 1228), 1093, 1103, 0 },
    { 20014, 30, PAL(512, 614), 1104, 1133, 0 },
    { 20015, 30, PAL(512, 614), 1134, 1163, 0 },
    { 20021, 15, PAL(1024, 1228), 1164, 1178, 0 },
    { 20022, 15, PAL(1024, 1228), 1179, 1193, 0 },
    { 20023, 30, PAL(512, 614), 1194, 1223, 0 },
    { 20024, 30, PAL(512, 614), 1224, 1253, 0 },
    { 20042, 15, PAL(1536, 1843), 1254, 1268, 0 },
    { 20043, 24, PAL(2048, 2457), 1269, 1292, 1 },
    { 20044, 15, PAL(1024, 1228), 1293, 1307, 0 },
    { 20045, 30, PAL(512, 614), 1308, 1337, 0 },
    { 20046, 15, PAL(1536, 1843), 1338, 1352, 0 },
    { 20047, 24, PAL(2048, 2457), 1353, 1376, 1 },
    { 20048, 15, PAL(1024, 1228), 1377, 1391, 0 },
    { 20049, 30, PAL(512, 614), 1392, 1421, 0 },
};

/* places of the events: x, y, z, sizes */
unsigned char D_01F270F0[] = {
        0x55, 0x88, 0x68, 0x47, 0x00, 0x80, 0xB6, 0x9A, 0x92, 0x46, 0x17, 0x5A, 0x6F, 0xD4,
        0x01, 0x5C, 0x69, 0x47, 0x00, 0x80, 0x00, 0x40, 0x92, 0x46, 0x8F, 0x5E,
        0x00, 0x00, 0x7A, 0x46, 0x50, 0x61, 0x00, 0xA0, 0xA5, 0x46, 0x40, 0x62, 0xB0, 0x60,
        0x00, 0x30, 0x72, 0x47, 0xFE, 0xDF, 0x00, 0x5C, 0x8F, 0xC6, 0x40, 0x62,
        0x00, 0x00, 0x7A, 0x46, 0x00, 0x80, 0x00, 0x40, 0x9C, 0x46, 0x40, 0x62,
        0x00, 0xE2, 0xC7, 0x46, 0x00, 0x80, 0xB6, 0x18, 0x9E, 0x46, 0xF2, 0x61,
        0x53, 0x63, 0xA2, 0x46, 0x00, 0x80, 0xA1, 0xEE, 0x92, 0x46, 0x64, 0x62,
        0xC4, 0xC3, 0x87, 0x46, 0x00, 0x80, 0x00, 0xE0, 0x92, 0x46, 0xFE, 0x5E,
        0x00, 0x0F, 0x6B, 0x47, 0x00, 0x80, 0x00, 0xA3, 0xAD, 0x46, 0x78, 0x5D,
        0xC4, 0xC3, 0x87, 0x46, 0x00, 0x80, 0x59, 0xF4, 0x92, 0x46, 0xFE, 0x5E,
        0xC4, 0xFF, 0xBF, 0x46, 0x00, 0x80, 0x5A, 0xF2, 0x92, 0x46, 0xFE, 0x5E,
        0xCA, 0x7C, 0xCE, 0x46, 0x00, 0x80, 0xBB, 0xB8, 0x94, 0x46, 0xA7, 0x61,
        0x6C, 0x7C, 0x79, 0x46, 0x00, 0x80, 0x57, 0x60, 0x9A, 0x46, 0xA4, 0x61,
        0x08, 0x17, 0x68, 0x47, 0x00, 0x80, 0x80, 0x1E, 0xAA, 0x46, 0x7A, 0x5D,
        0x00, 0x4F, 0x71, 0x47, 0x00, 0x80, 0x00, 0x3E, 0x94, 0x46, 0xB0, 0xDC, 0x00, 0x80, 0xB0, 0xDC, 0xB0,
        0x5C,
        0x00, 0x9A, 0xA8, 0x46, 0x00, 0x80, 0x00, 0xFA, 0x9B, 0x46, 0xF7, 0x61,
#ifndef VERSION_2001
        0x00, 0x8A, 0x63, 0x47, 0x00, 0x80, 0x00, 0xC0, 0x8F, 0x46, 0xD6, 0x6A, 0x33, 0x68,
#endif
};

Event_List D_01F271D0[] = {
#ifndef VERSION_2001
    { EV_FLAGS(476, 0, 0, 0, 0, 0), EV_COND(5, 0, 5, 23, 1, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 3, 476) },
#else
    { EV_FLAGS(476, 0, 0, 0, 0, 0), EV_COND(5, 0, 5, 20, 1, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 3, 476) },
#endif
    { EV_FLAGS(476, 1, 0, 0, 0, 0), EV_COND(2, 0, 5, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 50, 0) },
    { EV_FLAGS(476, 0, 0, 0, 0, 0), EV_COND(2, 0, 5, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 1, 0) },
    { EV_FLAGS(476, 0, 0, 0, 0, 0), EV_COND(2, 14, 1, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 48, 0) },
    { EV_FLAGS(476, 1, 0, 0, 0, 0), EV_COND(2, 14, 1, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 49, 0) },
    { 0, EV_COND(4, 26, 11, 0, 0, 0), EV_RESULT(4, 40, 2, 41, 0), 0 },
#ifndef VERSION_2001
    { EV_FLAGS(473, 0, 0, 0, 0, 0), EV_COND(10, 52, 1, 48, 1, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 1, 473) },
    { EV_FLAGS(473, 0, 0, 0, 0, 0), EV_COND(2, 52, 1, 0, 0, 1), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(8, 0, 2204) },
    { 0, EV_COND(2, 64, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(10, 0, 2202) },
    { 0, EV_COND(2, 76, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(20, 255, 2200) },
    { EV_FLAGS(474, 0, 0, 0, 0, 0), EV_COND(10, 88, 1, 43, 1, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 2, 474) },
    { EV_FLAGS(474, 0, 0, 0, 0, 0), EV_COND(2, 88, 1, 0, 0, 0), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(19, 0, 2206) },
    { EV_FLAGS(474, 1, 0, 476, 0, 0), EV_COND(2, 88, 1, 0, 0, 0), EV_RESULT(4, 100, 2, 0, 0), EV_DONE(19, 0, 2205) },
    { EV_FLAGS(474, 1, 0, 476, 0, 0), EV_COND(2, 100, 2, 0, 0, 0), EV_RESULT(4, 88, 1, 0, 1), EV_DONE(19, 0, 2205) },
    { EV_FLAGS(476, 1, 0, 0, 0, 0), EV_COND(2, 100, 2, 0, 0, 0), EV_RESULT(4, 112, 1, 46, 0), EV_DONE(19, 0, 2323) },
    { 0, EV_COND(2, 124, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(19, 255, 2207) },
    { 0, EV_COND(2, 136, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(20, 255, 2208) },
    { 0, EV_COND(2, 148, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(20, 255, 2209) },
#else
    { EV_FLAGS(473, 0, 0, 0, 0, 0), EV_COND(10, 52, 1, 45, 1, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 1, 473) },
    { EV_FLAGS(473, 0, 0, 0, 0, 0), EV_COND(2, 52, 1, 0, 0, 1), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(8, 0, 2087) },
    { 0, EV_COND(2, 64, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(10, 0, 2085) },
    { 0, EV_COND(2, 76, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(20, 255, 2083) },
    { EV_FLAGS(474, 0, 0, 0, 0, 0), EV_COND(10, 88, 1, 40, 1, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 2, 474) },
    { EV_FLAGS(474, 0, 0, 0, 0, 0), EV_COND(2, 88, 1, 0, 0, 0), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(19, 0, 2089) },
    { EV_FLAGS(474, 1, 0, 476, 0, 0), EV_COND(2, 88, 1, 0, 0, 0), EV_RESULT(4, 100, 2, 0, 0), EV_DONE(19, 0, 2088) },
    { EV_FLAGS(474, 1, 0, 476, 0, 0), EV_COND(2, 100, 2, 0, 0, 0), EV_RESULT(4, 88, 1, 0, 1), EV_DONE(19, 0, 2088) },
    { EV_FLAGS(476, 1, 0, 0, 0, 0), EV_COND(2, 100, 2, 0, 0, 0), EV_RESULT(4, 112, 1, 46, 0), EV_DONE(19, 0, 2206) },
    { 0, EV_COND(2, 124, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(19, 255, 2090) },
    { 0, EV_COND(2, 136, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(20, 255, 2091) },
    { 0, EV_COND(2, 148, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(20, 255, 2092) },
#endif
    { 0, EV_COND(2, 160, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(19, 255, 0) },
    { 0, EV_COND(2, 172, 6, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 51, 0) },
    { 0, EV_COND(2, 190, 2, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 52, 0) },
#ifndef VERSION_2001
    { EV_FLAGS(726, 1, 0, 476, 0, 0), EV_COND(6, 202, 11, 78, 1, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 5, 0) },
#endif
    { 0 },
};

s8 D_01F27340[160] = {
    1, 1, 0, 0, 4, 0, 0, 0, 11, 0, 0, 0, 0, 0, 0, 0, 0, 48, 121, 70, -51, 76, -83, -60, 0, 40, -99, 70, 0, 0, -128,
    63, 0, 48, 121, 70, 51, 51, -29, 66, 0, 40, -99, 70, 0, 0, -128, 63, 0, -90, -125, 70, 51, 51, -29, 66, 0, 40,
    -99, 70, 0, 0, -128, 63, 0, -90, -125, 70, -51, 76, -83, -60, 0, 40, -99, 70, 0, 0, -128, 63, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, -128, 63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, -128, 63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, -128, 63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    -128, 63,
};

void *D_01F273E0[8] = {
    0, (void *)func_01F25500, (void *)func_01F25670, (void *)func_01F256C0, (void *)func_01F25D60,
    V2001((void *)func_01F25D70, 0), 0, 0,
};
Stage_Draw D_01F27400 = { (void *)func_01F26D60, 0, (void *)func_01F26C40, 0 };

Model_List D_01F27420[] = {
    { 1042, 0, 0, 0, { 59825.0f, 0.0f, 22225.75f, 0.0f }, { -0.0f, -0.0f, 0.0f, 0.0f } },
    { 1368, 0, 0, 476, { 59945.0f, -422.5f, 18684.5f, 0.0f }, { -0.0f, -0.0f, 0.0f, 0.0f } },
    { 0, 0, 0, 0, { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f } },
};
Stage_Data D_01F274B0 = { (void *)D_01F271D0, (void *)D_01F270F0, (void *)D_01F273E0, 0, (void *)D_01F27420, 0, 0, (void *)func_01F26910, (void *)func_01F26990, 12, 1, (void *)D_01F27000, (void *)func_01F26C20, (void *)&D_01F27400, 0, 0, 0 };
f32 D_01F27500[3] = { 16400.0f, -500.0f, 20000.0f };
f32 D_01F27510[3] = { 17925.5f, -500.0f, 18800.0f };
s16 D_01F27520[8] = { 1122, 10220, 0, 0, 0, 0, 0, 0 };

s16 D_01F27530[40] = {
    1037, 2517, 10009, 10085, 1038, 2518, 10010, 10086, 1039, 2519, 10011, 10087, 1040, 2520, 10012, 10088, 1041,
    2521, 10013, 10089, 1042, 2522, 10014, 10090, 1043, 2523, 10015, 10091, 1044, 2524, 10016, 10092, 1045, 2525,
    10017, 10093, 1046, 2526, 10018, 10094,
};

s16 D_01F27580[18] = {
    45, 195, 258, 375, 375, 459, 459, 501, 501, 636, 636, 723, 723, 807, 807, 948, -1, -1,
};

s16 D_01F275B0[56] = {
    1775, 1841, 1841, 1916, 1916, 1985, 1985, 2036, 2375, 2438, 2438, 2534, 2630, 2657, 2657, 2720, 2720, 2792, 2792,
    2999, 2999, 3050, 3050, 3155, 3473, 3509, 3509, 3587, 3587, 3692, 3692, 3779, 3779, 3995, 4112, 4340, 4619, 4733,
    4826, 5012, 5486, 5630, 6065, 6161, 6161, 6290, 6290, 6362, 6362, 6422, 6422, 6500, 6515, 6605, 6605, 6680,
};
s16 D_01F27620[14] = { 6680, 6743, 6743, 6887, 6887, 7010, 7010, 7079, 7079, 7184, 7184, 7244, -1, -1 };
Demo_Info D_01F27640 = { 81, (void *)D_0127AA80, (void *)D_01F27520, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f };
Demo_Info D_01F27670 = { 82, (void *)D_0127EA80, (void *)D_01F27530, (void *)D_01F275B0, 14, 0, V2001(60085, 60078), 125.0f, 0.0f, 0.0f };

Stage_File D_01F276A0[3] = {
    { 259, { &F_data_chr_jms_hhh_jms_notex_mdl, &F_data_demo_vtr_hhh_jms_anm, &F_data_chr_jms_hhh_jms_kg1,
      &F_data_demo_vtr_hhh_jms_cls } },
    { 1074, { &F_data_chr_item_i_video_mdl, &F_data_demo_vtr_i_video_anm, 0, 0 } }, { 0, { 0, 0, 0, 0 } },
};

Stage_File D_01F276E0[5] = {
    { 259, { &F_data_chr_jms_hhh_jms_notex_mdl, &F_data_demo_room312_hhh_jms_anm, &F_data_chr_jms_hhh_jms_kg1,
      &F_data_demo_room312_hhh_jms_cls } },
    { 260, { &F_data_chr_lau_lau_mdl, &F_data_demo_room312_lau_anm, &F_data_chr_lau_lau_kg1,
      &F_data_demo_room312_lau_cls } },
    { 1027, { &F_data_chr_item_i_radio_mdl, &F_data_demo_room312_i_radio_anm, 0, 0 } },
    { 1042, { &F_data_chr_item_b_d02_mdl, &F_data_demo_room312_b_d02_anm, 0, 0 } }, { 0, { 0, 0, 0, 0 } },
};
f32 D_01F27750[3] = { 59825.0f, 0.0f, 22225.75f };
f32 D_01F27760[2] = { -0.0f, -0.0f };
f32 D_01F27770[3] = { 59945.0f, -422.5f, 18684.5f };
f32 D_01F27780[2] = { -0.0f, -0.0f };
f32 D_01F27790[3] = { 59596.75f, -26.75f, 18650.0f };
f32 D_01F277A0[3] = { 59947.35f, 0.0f, 19132.5f };

#ifndef VERSION_2001
typedef struct { f32 time; s8 tex; s8 kind; s16 message; } Page;
Page D_01F277B0[35] = {
    { 4.0f, 3, 0, 0 }, { 2.5f, 10, 0, 53 }, { 2.5f, 11, 0, 54 }, { 3.0f, 4, 0, 0 }, { 4.0f, 12, 0, 55 },
    { 2.5f, 13, 0, 56 }, { 3.0f, 4, 0, 0 }, { 2.5f, 14, 0, 57 }, { 2.0f, 15, 0, 58 }, { 3.5f, 18, 0, 59 },
    { 2.0f, 5, 0, 0 }, { 1.5f, 16, 0, 60 }, { 0.4f, 5, 0, 0 }, { 0.4f, 17, 0, 0 }, { 0.4f, 5, 0, 0 },
    { 0.4f, 17, 0, 0 }, { 0.4f, 5, 0, 0 }, { 0.4f, 17, 0, 0 }, { 0.4f, 5, 0, 0 }, { 0.4f, 17, 0, 0 },
    { 0.4f, 5, 0, 0 }, { 0.4f, 17, 0, 0 }, { 3.5f, 6, 0, 0 }, { 3.5f, 7, 0, 0 }, { 4.0f, 8, 1, 0 }, { 1.0f, 8, 2, 0 },
    { 4.0f, 8, 0, 0 }, { 3.0f, 19, 0, 0 }, { 3.0f, 20, 0, 0 }, { 3.0f, 21, 0, 0 }, { 3.0f, 22, 0, 0 },
    { 3.0f, 23, 0, 0 }, { 3.0f, 24, 0, 0 }, { 3.0f, 25, 0, 0 }, { -1.0f, 25, 0, 0 },
};
#endif

#ifndef VERSION_2001
char *D_01F278CC[1] = { 0 };
#endif

#ifndef VERSION_2001
char *D_01F278D0[28] = {
    (void *)&F_data_pic_ufo_ufomado01_tex, (void *)&F_data_pic_ufo_ufomado02_tex,
    (void *)&F_data_pic_ufo_ufomado03_tex, (void *)&F_data_pic_ufo_hj01_tex, (void *)&F_data_pic_ufo_hj02_tex,
    (void *)&F_data_pic_ufo_hj03_tex, (void *)&F_data_pic_ufo_hj04_tex, (void *)&F_data_pic_ufo_hj05_tex,
    (void *)&F_data_pic_ufo_hj06_tex, (void *)&F_data_pic_ufo_hj07_tex, (void *)&F_data_pic_ufo_words01_tex,
    (void *)&F_data_pic_ufo_words02_tex, (void *)&F_data_pic_ufo_words03_tex, (void *)&F_data_pic_ufo_words04_tex,
    (void *)&F_data_pic_ufo_words05_tex, (void *)&F_data_pic_ufo_words06_tex, (void *)&F_data_pic_ufo_words07_tex,
    (void *)&F_data_pic_ufo_hj032_tex, (void *)&F_data_pic_ufo_words062_tex, (void *)&F_data_pic_ufo_staff01_tex,
    (void *)&F_data_pic_ufo_staff02_tex, (void *)&F_data_pic_ufo_staff03_tex, (void *)&F_data_pic_ufo_staff04_tex,
    (void *)&F_data_pic_ufo_staff05_tex, (void *)&F_data_pic_ufo_staff06_tex, (void *)&F_data_pic_ufo_staff07_tex, 0,
    0,
};
#endif

f32 D_01F27940[3] = { 17600.0f, -500.0f, 18800.0f };

f32 D_01F27950[64] = {
    61428.004f, -1563.0f, 18339.5f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 255.0f,
    58571.996f, -1563.0f, 18339.5f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 255.0f,
    61428.004f, -150.0f, 18332.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 255.0f,
    58559.496f, -150.0f, 18332.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 255.0f,
};

/* Types of these: from the code that uses them. */
#if !defined(VERSION_2001)
Q_WORDDATA D_01F27410 = { 0 };
#endif
