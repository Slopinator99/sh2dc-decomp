/* Data of the overlay GY/HXW.BIN. */
#include "version.h"
#include "anime_info.h"
#include "demo.h"
#include "stage_data.h"
#include "file_entry.h"
typedef float f32; typedef short s16; typedef int s32; typedef unsigned char u8;

extern FileEntry F_data_chr_ike_ike_kg1;
extern FileEntry F_data_chr_ike_ike_mdl;
extern FileEntry F_data_chr_item_b_d01_mdl;
extern FileEntry F_data_chr_item_i_flight_mdl;
extern FileEntry F_data_chr_item_i_j_light_mdl;
extern FileEntry F_data_chr_item_i_keyspe_mdl;
extern FileEntry F_data_chr_jms_hhh_jms_kg1;
extern FileEntry F_data_chr_jms_hhh_jms_notex_mdl;
extern FileEntry F_data_chr_lau_lau_kg1;
extern FileEntry F_data_chr_lau_lau_mdl;
extern FileEntry F_data_demo_lau_damasu2_b_d01_anm;
extern FileEntry F_data_demo_lau_damasu2_hhh_jms_anm;
extern FileEntry F_data_demo_lau_damasu2_hhh_jms_cls;
extern FileEntry F_data_demo_lau_damasu2_i_j_light_anm;
extern FileEntry F_data_demo_lau_damasu2_ike_anm;
extern FileEntry F_data_demo_lau_damasu_m_b_d01_anm;
extern FileEntry F_data_demo_lau_damasu_m_hhh_jms_anm;
extern FileEntry F_data_demo_lau_damasu_m_hhh_jms_cls;
extern FileEntry F_data_demo_lau_damasu_m_i_flight_anm;
extern FileEntry F_data_demo_lau_damasu_m_i_keyspe_anm;
extern FileEntry F_data_demo_lau_damasu_m_lau_anm;
extern FileEntry F_data_demo_lau_damasu_m_lau_cls;
extern u8 D_0127AA80[];
void func_01F25500();
void func_01F25640();
void func_01F258D0();
void func_01F25AE0();
void func_01F25D00();
void func_01F26860();
void func_01F26910();
void func_01F269A0();
void func_01F26FF0();

AnimeInfo D_01F27080[18] = {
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
    { 20038, 15, PAL(1024, 1228), 1254, 1268, 0 },
    { 20039, 24, PAL(2048, 2457), 1269, 1292, 1 },
    { 20040, 30, PAL(1024, 1228), 1293, 1322, 0 },
    { 20041, 30, PAL(1024, 1228), 1323, 1352, 0 },
    { 20033, 15, PAL(1024, 1228), 1353, 1367, 0 },
    { 20034, 15, PAL(1024, 1228), 1368, 1382, 0 },
    { 20035, 30, PAL(512, 614), 1383, 1412, 0 },
    { 20036, 30, PAL(512, 614), 1413, 1442, 0 },
};

/* places of the events: x, y, z, sizes */
unsigned char D_01F27170[] = {
        0x00, 0xE0, 0xC4, 0xC7, 0x00, 0x80, 0x80, 0xB4, 0x93, 0xC8, 0x40, 0x5A,
        /* 0.0, -0.0, -0.0 */ 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00, 0x80,
        0x80, 0x28, 0x09, 0xC8, 0x00, 0x80, 0x00, 0xC0, 0xA8, 0xC6, 0x08, 0x63,
        0x00, 0x60, 0x6A, 0xC7, 0x00, 0x80, 0x02, 0x95, 0x92, 0xC8, 0x40, 0x5E,
        0x00, 0x8D, 0xBD, 0xC7, 0x00, 0x80, 0x7F, 0xAD, 0x7E, 0xC8, 0x4C, 0x60,
        0x00, 0x4F, 0x08, 0xC8, 0x00, 0x80, 0x3E, 0x51, 0x7E, 0xC8, 0x8F, 0x62,
        0x00, 0x3D, 0xC2, 0xC7, 0x00, 0x80, 0x7F, 0xAD, 0x7E, 0xC8, 0x4C, 0x60,
        0x00, 0x4F, 0x08, 0xC8, 0x00, 0x80, 0x3E, 0x41, 0x57, 0xC8, 0x8F, 0x62,
        0x00, 0xED, 0xC6, 0xC7, 0x00, 0x80, 0x7F, 0xAD, 0x7E, 0xC8, 0x4C, 0x60,
        0x00, 0x9D, 0xCB, 0xC7, 0x00, 0x80, 0x7F, 0xAD, 0x7E, 0xC8, 0x4C, 0x60,
        0xC0, 0x6C, 0xCD, 0xC7, 0x00, 0x80, 0x9F, 0xB6, 0x7D, 0xC8, 0x36, 0x62,
        0x39, 0xCB, 0xC1, 0xC7, 0x00, 0x80, 0xB0, 0xF2, 0x93, 0xC8, 0x36, 0x62,
        0x00, 0x20, 0xCB, 0xC7, 0x00, 0x80, 0x00, 0xBC, 0x7C, 0xC8, 0xD0, 0x63,
        0x00, 0x60, 0x9F, 0xC6, 0x00, 0x80, 0x80, 0xBA, 0x92, 0xC8, 0x40, 0x62,
        0x81, 0x22, 0xCB, 0xC7, 0x00, 0x80, 0x20, 0x55, 0x7D, 0xC8, 0xA4, 0x5E,
        0x00, 0xC7, 0xBF, 0xC7, 0x00, 0x80, 0x81, 0x86, 0x7D, 0xC8, 0x8F, 0x5E,
        0x00, 0x29, 0xBC, 0xC7, 0x00, 0x80, 0xE0, 0x86, 0x7D, 0xC8, 0x08, 0x63,
        0x00, 0x60, 0xB8, 0xC7, 0x00, 0x80, 0x00, 0x84, 0x7D, 0xC8, 0x40, 0x62,
        0x80, 0x90, 0xB7, 0xC7, 0x00, 0x80, 0x00, 0x7E, 0x7E, 0xC8, 0x40, 0x62,
        0x00, 0xF0, 0xB9, 0xC7, 0x00, 0x80, 0x00, 0x2D, 0x7F, 0xC8, 0x40, 0x62,
        0x00, 0x88, 0xC2, 0xC7, 0x00, 0x80, 0x00, 0x7C, 0x92, 0xC8, 0x40, 0x62,
        0x00, 0xA2, 0x85, 0xC7, 0x40, 0xD2, 0x90, 0xAF, 0x92, 0xC8, 0x90, 0x62,
        0x00, 0xEC, 0xC2, 0xC7, 0x00, 0x80, 0x00, 0x0C, 0x94, 0xC8, 0x40, 0x5E,
        0x00, 0xE0, 0xC4, 0xC7, 0x00, 0x80, 0x00, 0x0C, 0x94, 0xC8, 0x40, 0x66, 0xB0, 0x64,
#ifndef VERSION_2001
        0x00, 0x28, 0x87, 0xC7, 0x00, 0x80, 0x00, 0xAE, 0x92, 0xC8, 0xB0, 0x68, 0xB0, 0x68,
#endif
};

Event_List D_01F272A0[] = {
#ifndef VERSION_2001
    { 0, EV_COND(2, 0, 3, 0, 0, 1), EV_RESULT(10, 0, 0, 0, 0), EV_DONE(0, 12, 1895) },
#else
    { 0, EV_COND(2, 0, 3, 0, 0, 1), EV_RESULT(10, 0, 0, 0, 0), EV_DONE(0, 12, 1778) },
#endif
    { EV_FLAGS(207, 1, 0, 208, 0, 0), EV_COND(1, 12, 0, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 1, 208) },
    { EV_FLAGS(208, 1, 0, 209, 0, 0), EV_COND(1, 12, 0, 0, 0, 0), EV_RESULT(5, 22, 1, 0, 0), EV_DONE(0, 2, 209) },
    { EV_FLAGS(210, 1, 0, 211, 0, 0), EV_COND(1, 12, 0, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 3, 211) },
    { EV_FLAGS(211, 1, 0, 212, 0, 0), EV_COND(1, 12, 0, 0, 0, 0), EV_RESULT(5, 34, 4, 0, 0), EV_DONE(0, 4, 212) },
#ifndef VERSION_2001
    { 0, EV_COND(2, 46, 1, 0, 0, 0), EV_RESULT(4, 58, 2, 0, 0), EV_DONE(4, 0, 1879) },
    { 0, EV_COND(2, 58, 2, 0, 0, 0), EV_RESULT(4, 46, 1, 0, 1), EV_DONE(4, 0, 1879) },
    { 0, EV_COND(2, 70, 1, 0, 0, 0), EV_RESULT(4, 82, 2, 0, 0), EV_DONE(4, 0, 1880) },
    { 0, EV_COND(2, 82, 2, 0, 0, 0), EV_RESULT(4, 70, 1, 0, 1), EV_DONE(4, 0, 1880) },
    { 0, EV_COND(2, 94, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1881) },
    { 0, EV_COND(2, 106, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1882) },
    { 0, EV_COND(2, 118, 3, 0, 0, 0), EV_RESULT(4, 130, 4, 0, 1), EV_DONE(7, 0, 1883) },
    { 0, EV_COND(2, 130, 4, 0, 0, 0), EV_RESULT(4, 118, 3, 0, 1), EV_DONE(7, 0, 1883) },
    { EV_FLAGS(17, 0, 1, 0, 0, 0), EV_COND(2, 142, 2, 0, 0, 0), EV_RESULT(4, 154, 1, 26, 0), EV_DONE(10, 0, 1884) },
    { 0, EV_COND(2, 166, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1885) },
    { 0, EV_COND(2, 178, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1886) },
    { 0, EV_COND(2, 190, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1887) },
    { 0, EV_COND(2, 202, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1871) },
    { 0, EV_COND(2, 214, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1888) },
    { 0, EV_COND(2, 226, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1889) },
    { 0, EV_COND(2, 238, 2, 0, 0, 0), EV_RESULT(4, 250, 1, 0, 0), EV_DONE(7, 0, 1890) },
    { 0, EV_COND(2, 250, 1, 0, 0, 0), EV_RESULT(4, 238, 2, 0, 0), EV_DONE(7, 0, 1890) },
    { 0, EV_COND(2, 262, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1891) },
    { EV_FLAGS(1892, 0, 0, 0, 0, 0), EV_COND(4, 274, 11, 0, 0, 0), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1892) },
    { EV_FLAGS(725, 0, 0, 0, 0, 0), EV_COND(6, 288, 11, 78, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 5, 725) },
#else
    { 0, EV_COND(2, 46, 1, 0, 0, 0), EV_RESULT(4, 58, 2, 0, 0), EV_DONE(4, 0, 1762) },
    { 0, EV_COND(2, 58, 2, 0, 0, 0), EV_RESULT(4, 46, 1, 0, 1), EV_DONE(4, 0, 1762) },
    { 0, EV_COND(2, 70, 1, 0, 0, 0), EV_RESULT(4, 82, 2, 0, 0), EV_DONE(4, 0, 1763) },
    { 0, EV_COND(2, 82, 2, 0, 0, 0), EV_RESULT(4, 70, 1, 0, 1), EV_DONE(4, 0, 1763) },
    { 0, EV_COND(2, 94, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1764) },
    { 0, EV_COND(2, 106, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1765) },
    { 0, EV_COND(2, 118, 3, 0, 0, 0), EV_RESULT(4, 130, 4, 0, 1), EV_DONE(7, 0, 1766) },
    { 0, EV_COND(2, 130, 4, 0, 0, 0), EV_RESULT(4, 118, 3, 0, 1), EV_DONE(7, 0, 1766) },
    { EV_FLAGS(17, 0, 1, 0, 0, 0), EV_COND(2, 142, 2, 0, 0, 0), EV_RESULT(4, 154, 1, 26, 0), EV_DONE(10, 0, 1767) },
    { 0, EV_COND(2, 166, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1768) },
    { 0, EV_COND(2, 178, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1769) },
    { 0, EV_COND(2, 190, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1770) },
    { 0, EV_COND(2, 202, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1754) },
    { 0, EV_COND(2, 214, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1771) },
    { 0, EV_COND(2, 226, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1772) },
    { 0, EV_COND(2, 238, 2, 0, 0, 0), EV_RESULT(4, 250, 1, 0, 0), EV_DONE(7, 0, 1773) },
    { 0, EV_COND(2, 250, 1, 0, 0, 0), EV_RESULT(4, 238, 2, 0, 0), EV_DONE(7, 0, 1773) },
    { 0, EV_COND(2, 262, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1774) },
    { EV_FLAGS(1775, 0, 0, 0, 0, 0), EV_COND(4, 274, 11, 0, 0, 0), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1775) },
#endif
    { 0 },
};

Item_List D_01F27440[] = {
#ifndef VERSION_2001
    { -100345.42f, -303151.66f, 0xc9a5, 0xbb99, ITEM(2, 0, 0, 1061) },
    { -140237.17f, -221786.69f, 0xdd38, 0xbbd7, ITEM(5, 0, 0, 1039) },
    { -139616.95f, -262078.05f, 0xdcf3, 0x3c5c, ITEM(1, 0, 0, 1071) },
    { -140843.0f, -262224.88f, 0xdd03, 0x8000, ITEM(4, 0, 0, 1073) },
    { 0 },
#else
    { -100345.42f, -303151.66f, 0xc9a5, 0xbb99, ITEM(2, 0, 0, 984) },
    { -140237.17f, -221786.69f, 0xdd38, 0xbbd7, ITEM(5, 0, 0, 962) },
    { -139616.95f, -262078.05f, 0xdcf3, 0x3c5c, ITEM(1, 0, 0, 994) },
    { -140843.0f, -262224.88f, 0xdd03, 0x8000, ITEM(4, 0, 0, 996) },
    { 0.0f, 0.0f, 0, 0, ITEM(7, 0, 0, 0) },
#endif
};

void *D_01F27490[8] = {
    0, (void *)func_01F25500, (void *)func_01F25640, (void *)func_01F258D0, (void *)func_01F25AE0,
    V2001((void *)func_01F25D00, 0), 0, 0,
};

Enemy_List D_01F274B0[] = {
    { 523, 111, -139600, -261800, 0, -2144, 0, 1 },
    { 519, 112, -139100, -222600, 0, -4289, 0, 0 },
    { 523, 113, -140100, -222400, 0, 12867, 0, 3 },
    { 0 },
};
Stage_Data D_01F27500 = { (void *)D_01F272A0, (void *)D_01F27170, (void *)D_01F27490, (void *)D_01F27440, 0, (void *)D_01F274B0, 0, (void *)func_01F26860, (void *)func_01F269A0, 10, 1, (void *)D_01F27080, (void *)func_01F26FF0, 0, 0, (void *)func_01F26910, 0 };
s16 D_01F27550[10] = { 1114, 2537, 10039, 10098, 10113, 1115, 2538, 10040, 10099, 10114 };

s16 D_01F27570[22] = {
    78, 162, 162, 192, 192, 249, 249, 273, 273, 315, 315, 354, 354, 426, 426, 486, 804, 870, 870, 945, -1, -1,
};
Demo_Info D_01F275A0 = { 40, (void *)D_0127AA80, (void *)D_01F27550, (void *)D_01F27570, 0, 0, V2001(60067, 60060), 0.0f, 0.0f, 0.0f };

Stage_File D_01F275D0[6] = {
    { 259, { &F_data_chr_jms_hhh_jms_notex_mdl, &F_data_demo_lau_damasu_m_hhh_jms_anm,
      &F_data_chr_jms_hhh_jms_kg1, &F_data_demo_lau_damasu_m_hhh_jms_cls } },
    { 260, { &F_data_chr_lau_lau_mdl, &F_data_demo_lau_damasu_m_lau_anm, &F_data_chr_lau_lau_kg1,
      &F_data_demo_lau_damasu_m_lau_cls } },
    { 1031, { &F_data_chr_item_i_flight_mdl, &F_data_demo_lau_damasu_m_i_flight_anm, 0, 0 } },
    { 1047, { &F_data_chr_item_i_keyspe_mdl, &F_data_demo_lau_damasu_m_i_keyspe_anm, 0, 0 } },
    { 1049, { &F_data_chr_item_b_d01_mdl, &F_data_demo_lau_damasu_m_b_d01_anm, 0, 0 } }, { 0, { 0, 0, 0, 0 } },
};

s16 D_01F27650[25] = {
    1064, 6502, 6507, 10100, 10115, 1065, 6503, 6508, 10101, 10116, 1066, 6504, 6509, 10102, 10117, 1067, 6505, 6510,
    10103, 10118, 1068, 6506, 6511, 10104, 10119,
};

s16 D_01F27690[34] = {
    50, 140, 323, 392, 392, 521, 644, 818, 920, 989, 989, 1040, 1040, 1187, 1187, 1370, 1406, 1496, 1559, 1607, 1607,
    1721, 1721, 1811, 1811, 1919, 1919, 2018, 2018, 2048, 2048, 2126, -1, -1,
};
Demo_Info D_01F276E0 = { 41, (void *)D_0127AA80, (void *)D_01F27650, (void *)D_01F27690, 10, 0, V2001(60068, 60061), 26.0f, 0.0f, 0.0f };

Stage_File D_01F27710[5] = {
    { 259, { &F_data_chr_jms_hhh_jms_notex_mdl, &F_data_demo_lau_damasu2_hhh_jms_anm, &F_data_chr_jms_hhh_jms_kg1,
      &F_data_demo_lau_damasu2_hhh_jms_cls } },
    { 515, { &F_data_chr_ike_ike_mdl, &F_data_demo_lau_damasu2_ike_anm, &F_data_chr_ike_ike_kg1, 0 } },
    { 1048, { &F_data_chr_item_i_j_light_mdl, &F_data_demo_lau_damasu2_i_j_light_anm, 0, 0 } },
    { 1049, { &F_data_chr_item_b_d01_mdl, &F_data_demo_lau_damasu2_b_d01_anm, 0, 0 } }, { 0, { 0, 0, 0, 0 } },
};
f32 D_01F27780[3] = { -140000.0f, -1650.0f, -19450.0f };
f32 D_01F27790[2] = { 0.0f, 3.1415927f };
f32 D_01F277A0[3] = { -140500.0f, -1600.0f, -21400.0f };
s32 D_01F277B0 = 0;
f32 D_01F277C0[4] = { -139600.0f, -3200.0f, -20400.0f, 1.0f };
s32 D_01F277D0 = 0;
f32 D_01F277E0[3] = { -140000.0f, -487.5f, -21600.0f };
f32 D_01F277F0[2] = { -0.0f, -0.0f };
Demo_Info D_01F27800 = { 42, 0, 0, 0, 0, 0, V2001(60035, 60031), 0.0f, 0.0f, 0.0f };
s32 D_01F27828[1] = { 971 };
Demo_Info D_01F27830 = { 43, (void *)D_0127AA80, (void *)D_01F27828, 0, 0, 0, V2001(60036, 60032), 0.0f, 0.0f, 0.0f };
f32 D_01F27860[3] = { -68146.0f, -0.0f, -299992.06f };

#ifndef VERSION_2001
f32 D_01F27870[16] = {
    0.0f, 0.0f, 0.5f, 0.5f, 0.5f, 0.0f, 1.0f, 0.5f, 0.0f, 0.5f, 0.5f, 1.0f, 0.5f, 0.5f, 1.0f, 1.0f,
};
#endif
