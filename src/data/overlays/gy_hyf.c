/* Data of the overlay GY/HYF.BIN. */
#include "version.h"
#include "anime_info.h"
#include "demo.h"
#include "stage_data.h"
#include "file_entry.h"
typedef float f32; typedef short s16;

extern FileEntry F_data_chr_item_i_bear_mdl;
extern FileEntry F_data_chr_item_i_hari_mdl;
extern FileEntry F_data_chr_jms_hhh_jms_kg1;
extern FileEntry F_data_chr_jms_hhh_jms_mdl;
extern FileEntry F_data_chr_mar_hhh_mar_kg1;
extern FileEntry F_data_chr_mar_hhh_mar_mdl;
extern FileEntry F_data_demo_teddy_a_hhh_jms_anm;
extern FileEntry F_data_demo_teddy_a_i_bear_anm;
extern FileEntry F_data_demo_teddy_a_i_hari_anm;
extern FileEntry F_data_demo_teddy_b_hhh_jms_anm;
extern FileEntry F_data_demo_teddy_b_hhh_mar_anm;
extern FileEntry F_data_demo_teddy_b_i_bear_anm;
extern FileEntry F_data_demo_teddy_b_i_hari_anm;
void func_01F25500();
void func_01F25530();
void func_01F25900();
void func_01F25AC0();
void func_01F25DD0();
void func_01F25E20();
void func_01F25F20();
void func_01F25F60();

AnimeInfo D_01F26080[17] = {
    { 20001, 20, PAL(1024, 1228), 1024, 1043, 0, 9 },
    { 20007, 30, PAL(512, 614), 1044, 1073, 0 },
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
unsigned char D_01F26160[] = {
        0x80, 0x72, 0x9E, 0xC6, 0x00, 0x80, 0x00, 0x02, 0x69, 0x47, 0x1A, 0x5C,
        0x00, 0xE8, 0x99, 0xC6, 0x00, 0x80, 0x00, 0x02, 0x69, 0x47, 0xB0, 0x58,
        0x4A, 0x98, 0x9D, 0xC6, 0x00, 0x80, 0x78, 0x83, 0x99, 0x46, 0xB0, 0x5C,
        0x00, 0x9E, 0x68, 0xC7, 0x00, 0x80, 0x00, 0x16, 0x6E, 0x47, 0x78, 0x5D,
        0x76, 0xDE, 0x07, 0xC8, 0x00, 0x80, 0xCC, 0x36, 0x62, 0x47, 0x28, 0x53, 0xA9, 0x59,
        0x00, 0x90, 0xC9, 0xC7, 0x00, 0x80, 0x71, 0x1E, 0x99, 0x46, 0xB0, 0x60,
        0x00, 0x90, 0xC9, 0xC7, 0x00, 0x80, 0x00, 0xC0, 0xA8, 0x46, 0x40, 0x5E,
        0x00, 0xE0, 0x92, 0xC6, 0x00, 0x80, 0x00, 0x98, 0x69, 0x47, 0x40, 0x5E,
        0x00, 0x38, 0xC7, 0xC7, 0x00, 0x80, 0x00, 0x60, 0x9F, 0x46, 0x40, 0x5E,
        0x00, 0xA0, 0xA5, 0xC6, 0x00, 0x80, 0x00, 0xD0, 0x9D, 0x46, 0x40, 0x5E,
        0x00, 0x38, 0xC7, 0xC7, 0x00, 0x80, 0x00, 0x70, 0x94, 0x46, 0x40, 0x5E,
        0x00, 0xC0, 0xC1, 0xC7, 0x00, 0x80, 0x00, 0xC0, 0x8F, 0x46, 0xD0, 0x63,
        0x00, 0x68, 0xBF, 0xC7, 0x00, 0x80, 0x00, 0x60, 0x51, 0x46, 0x40, 0x62,
        0x00, 0x68, 0xBF, 0xC7, 0x00, 0x80, 0x00, 0xC0, 0x73, 0x46, 0x40, 0x5E,
        0x00, 0xA8, 0xC5, 0xC7, 0x00, 0x80, 0x00, 0x60, 0x86, 0x46, 0x40, 0x5E,
        0x00, 0x78, 0xCD, 0xC7, 0x00, 0x80, 0x00, 0x90, 0x7B, 0x46, 0x40, 0x62,
        0x00, 0x90, 0x49, 0xC7, 0x00, 0x80, 0x00, 0xE0, 0xC4, 0x47, 0x40, 0x62,
        0xA7, 0xE7, 0xC9, 0xC7, 0x00, 0x80, 0x00, 0x60, 0x86, 0x46, 0x08, 0x5F,
        0x00, 0xD1, 0x6C, 0xC7, 0xD0, 0xE7, 0x00, 0xE0, 0xC4, 0xC7, 0x08, 0x5F,
        0xFF, 0x09, 0x48, 0xC7, 0x00, 0x80, 0x00, 0xEC, 0xC2, 0x47, 0x40, 0x62,
        0x00, 0x40, 0x4E, 0xC7, 0x00, 0x80, 0x00, 0xC0, 0xC1, 0x47, 0x40, 0x66, 0xB0, 0x64,
        0x00, 0x48, 0x55, 0xC7, 0x00, 0x80, 0x00, 0x88, 0xC2, 0x47, 0x40, 0x62,
        0x00, 0x38, 0x60, 0xC7, 0x00, 0x80, 0x00, 0x88, 0xC2, 0x47, 0x40, 0x62,
        0x00, 0x54, 0x08, 0xC8, 0x00, 0x80, 0x8D, 0x7F, 0x68, 0x47, 0x40, 0x62,
        0x00, 0x28, 0x6B, 0xC7, 0x00, 0x80, 0x00, 0x88, 0xC2, 0x47, 0x40, 0x62,
        0xF3, 0xC0, 0x68, 0xC7, 0x00, 0x80, 0x0B, 0xF6, 0x98, 0x46, 0x7C, 0x62,
        0x00, 0x18, 0x76, 0xC7, 0x00, 0x80, 0x00, 0x88, 0xC2, 0x47, 0x40, 0x62,
        0x00, 0x84, 0x80, 0xC7, 0x00, 0x80, 0x00, 0x88, 0xC2, 0x47, 0x40, 0x62,
        0x00, 0xFC, 0x85, 0xC7, 0x00, 0x80, 0x00, 0x88, 0xC2, 0x47, 0x40, 0x62,
        0x00, 0x54, 0x08, 0xC8, 0x00, 0x80, 0x0B, 0xF6, 0x98, 0x46, 0x40, 0x62,
        0x00, 0x10, 0x6F, 0xC7, 0x00, 0x80, 0x00, 0x44, 0xC5, 0x47, 0x40, 0x5E,
        0x00, 0xA0, 0x57, 0xC7, 0x00, 0x80, 0x00, 0xE0, 0xC4, 0x47, 0x40, 0x5E,
        0x00, 0x73, 0x50, 0xC7, 0x00, 0x80, 0x00, 0xE0, 0xC4, 0x47, 0x08, 0x63,
        0x00, 0xF0, 0x6B, 0xC7, 0x00, 0x80, 0x00, 0xE8, 0x64, 0x47, 0x40, 0x62,
        0x00, 0x10, 0x6F, 0xC7, 0x00, 0x80, 0x00, 0x70, 0xC6, 0x47, 0xD0, 0x63,
        0x00, 0x7C, 0xC4, 0xC7, 0x00, 0x80, 0x00, 0x28, 0xA0, 0xC6, 0xB0, 0x64,
        0x00, 0xF0, 0x6B, 0xC7, 0x00, 0x80, 0x00, 0x86, 0x6C, 0x47, 0xB0, 0x64, 0x4C, 0x60,
        0x00, 0xFC, 0x69, 0xC7, 0x00, 0x80, 0x00, 0xC4, 0x6A, 0x47, 0x78, 0x61, 0xD0, 0x5F,
        0x00, 0x08, 0x68, 0xC7, 0x00, 0x80, 0xCD, 0xEB, 0x64, 0x47, 0x40, 0x62,
        0x00, 0x93, 0x6E, 0xC7, 0x00, 0x80, 0x00, 0xE1, 0x96, 0x46, 0x4C, 0xDC, 0x7E, 0xDC,
        0x80, 0x1B, 0x87, 0xC7, 0x00, 0x80, 0x00, 0xF9, 0xC4, 0x47, 0x4C, 0x60,
        0x00, 0xA8, 0xC5, 0xC7, 0x00, 0x80, 0x00, 0x64, 0x7A, 0x46, 0x40, 0x5E,
        0x00, 0x71, 0x9C, 0xC6, 0x00, 0x80, 0x00, 0xEE, 0x9E, 0x46, 0x78, 0x59,
        0x00, 0x9A, 0x95, 0xC6, 0x00, 0x80, 0x00, 0x2F, 0x9D, 0x46, 0x78, 0x59,
        0x00, 0x38, 0x95, 0xC6, 0x00, 0x80, 0x00, 0xFC, 0x9E, 0x46, 0xB0, 0x5C,
        0x00, 0x8A, 0x98, 0xC6, 0x00, 0x80, 0x00, 0x84, 0x99, 0x46, 0x38, 0x58,
        0x7E, 0xA2, 0xA3, 0xC6, 0x00, 0x80, 0x73, 0xA7, 0x6B, 0x47, 0xBB, 0xDB, 0x50, 0xD4,
        0xFD, 0x9D, 0xA4, 0xC6, 0x00, 0x80, 0x00, 0x84, 0x99, 0x46, 0x08, 0x63, 0x20, 0xB1,
        0x00, 0x90, 0x97, 0xC6, 0x00, 0x80, 0x00, 0xFC, 0x9E, 0x46, 0xDC, 0x65,
        0x00, 0x38, 0x95, 0xC6, 0x00, 0x80, 0x00, 0xBE, 0x6B, 0x47, 0x1A, 0x68,
        0x00, 0xA0, 0xA5, 0xC6, 0x00, 0x80, 0x00, 0x02, 0x69, 0x47, 0xB0, 0x60,
};

Event_List D_01F263E0[] = {
    { EV_FLAGS(185, 0, 0, 0, 0, 0), EV_COND(2, 0, 1, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 6, 185) },
    { EV_FLAGS(185, 1, 0, 0, 0, 0), EV_COND(2, 0, 1, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 1, 0) },
    { EV_FLAGS(170, 0, 0, 0, 0, 0), EV_COND(2, 12, 1, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 4, 170) },
    { EV_FLAGS(170, 1, 0, 0, 0, 0), EV_COND(2, 12, 1, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 3, 0) },
    { EV_FLAGS(184, 0, 0, 0, 0, 0), EV_COND(2, 24, 1, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 3, 184) },
    { EV_FLAGS(184, 1, 0, 0, 0, 0), EV_COND(2, 24, 1, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 5, 0) },
    { 0, EV_COND(2, 36, 2, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 2, 0) },
    { EV_FLAGS(182, 0, 0, 0, 0, 0), EV_COND(2, 48, 5, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 1, 182) },
#ifndef VERSION_2001
    { 0, EV_COND(2, 62, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(15, 254, 1770) },
    { 0, EV_COND(2, 74, 3, 0, 0, 0), EV_RESULT(4, 86, 4, 0, 0), EV_DONE(1, 0, 1771) },
    { 0, EV_COND(2, 86, 4, 0, 0, 0), EV_RESULT(4, 74, 3, 0, 1), EV_DONE(1, 0, 1771) },
    { 0, EV_COND(2, 98, 4, 0, 0, 0), EV_RESULT(4, 110, 3, 0, 0), EV_DONE(1, 0, 1772) },
    { 0, EV_COND(2, 110, 3, 0, 0, 0), EV_RESULT(4, 98, 4, 0, 1), EV_DONE(1, 0, 1772) },
    { 0, EV_COND(2, 122, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1773) },
    { 0, EV_COND(2, 134, 3, 0, 0, 1), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(10, 11, 1774) },
    { 0, EV_COND(2, 146, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1775) },
    { 0, EV_COND(2, 158, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1776) },
    { 0, EV_COND(2, 170, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1777) },
    { 0, EV_COND(2, 182, 1, 0, 0, 0), EV_RESULT(4, 194, 2, 0, 0), EV_DONE(7, 0, 1778) },
    { 0, EV_COND(2, 194, 2, 0, 0, 0), EV_RESULT(4, 182, 1, 0, 0), EV_DONE(7, 0, 1778) },
    { 0, EV_COND(2, 206, 2, 0, 0, 0), EV_RESULT(4, 218, 1, 21, 0), EV_DONE(4, 0, 1779) },
    { 0, EV_COND(2, 230, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1780) },
    { EV_FLAGS(1781, 0, 0, 0, 0, 0), EV_COND(4, 242, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1781) },
    { 0, EV_COND(2, 256, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1782) },
    { 0, EV_COND(2, 268, 1, 0, 0, 0), EV_RESULT(4, 280, 2, 0, 0), EV_DONE(4, 0, 1783) },
    { 0, EV_COND(2, 280, 2, 0, 0, 0), EV_RESULT(4, 268, 1, 0, 1), EV_DONE(4, 0, 1783) },
    { 0, EV_COND(2, 292, 1, 0, 0, 0), EV_RESULT(4, 304, 2, 0, 0), EV_DONE(4, 0, 1785) },
    { 0, EV_COND(2, 304, 2, 0, 0, 0), EV_RESULT(4, 292, 1, 0, 1), EV_DONE(4, 0, 1785) },
    { 0, EV_COND(2, 316, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1787) },
    { 0, EV_COND(2, 328, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1788) },
    { 0, EV_COND(2, 340, 1, 0, 0, 0), EV_RESULT(4, 352, 2, 0, 0), EV_DONE(4, 0, 1789) },
    { 0, EV_COND(2, 352, 2, 0, 0, 0), EV_RESULT(4, 340, 1, 0, 1), EV_DONE(4, 0, 1789) },
    { 0, EV_COND(2, 364, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1790) },
    { 0, EV_COND(2, 376, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1791) },
    { 0, EV_COND(2, 388, 2, 0, 0, 0), EV_RESULT(4, 400, 1, 0, 0), EV_DONE(7, 0, 1793) },
    { 0, EV_COND(2, 400, 1, 0, 0, 0), EV_RESULT(4, 388, 2, 0, 1), EV_DONE(7, 0, 1793) },
    { EV_FLAGS(173, 1, 0, 18, 0, 1), EV_COND(2, 412, 2, 0, 0, 0), EV_RESULT(4, 424, 1, 21, 0), EV_DONE(10, 0, 1794) },
    { EV_FLAGS(174, 0, 1, 0, 0, 0), EV_COND(10, 412, 2, 37, 1, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 5, 173) },
    { 0, EV_COND(2, 412, 2, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 10, 1795) },
#else
    { 0, EV_COND(2, 62, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(15, 254, 1653) },
    { 0, EV_COND(2, 74, 3, 0, 0, 0), EV_RESULT(4, 86, 4, 0, 0), EV_DONE(1, 0, 1654) },
    { 0, EV_COND(2, 86, 4, 0, 0, 0), EV_RESULT(4, 74, 3, 0, 1), EV_DONE(1, 0, 1654) },
    { 0, EV_COND(2, 98, 4, 0, 0, 0), EV_RESULT(4, 110, 3, 0, 0), EV_DONE(1, 0, 1655) },
    { 0, EV_COND(2, 110, 3, 0, 0, 0), EV_RESULT(4, 98, 4, 0, 1), EV_DONE(1, 0, 1655) },
    { 0, EV_COND(2, 122, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1656) },
    { 0, EV_COND(2, 134, 3, 0, 0, 1), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(10, 11, 1657) },
    { 0, EV_COND(2, 146, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1658) },
    { 0, EV_COND(2, 158, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1659) },
    { 0, EV_COND(2, 170, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1660) },
    { 0, EV_COND(2, 182, 1, 0, 0, 0), EV_RESULT(4, 194, 2, 0, 0), EV_DONE(7, 0, 1661) },
    { 0, EV_COND(2, 194, 2, 0, 0, 0), EV_RESULT(4, 182, 1, 0, 0), EV_DONE(7, 0, 1661) },
    { 0, EV_COND(2, 206, 2, 0, 0, 0), EV_RESULT(4, 218, 1, 21, 0), EV_DONE(4, 0, 1662) },
    { 0, EV_COND(2, 230, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1663) },
    { EV_FLAGS(1664, 0, 0, 0, 0, 0), EV_COND(4, 242, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1664) },
    { 0, EV_COND(2, 256, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1665) },
    { 0, EV_COND(2, 268, 1, 0, 0, 0), EV_RESULT(4, 280, 2, 0, 0), EV_DONE(4, 0, 1666) },
    { 0, EV_COND(2, 280, 2, 0, 0, 0), EV_RESULT(4, 268, 1, 0, 1), EV_DONE(4, 0, 1666) },
    { 0, EV_COND(2, 292, 1, 0, 0, 0), EV_RESULT(4, 304, 2, 0, 0), EV_DONE(4, 0, 1668) },
    { 0, EV_COND(2, 304, 2, 0, 0, 0), EV_RESULT(4, 292, 1, 0, 1), EV_DONE(4, 0, 1668) },
    { 0, EV_COND(2, 316, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1670) },
    { 0, EV_COND(2, 328, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1671) },
    { 0, EV_COND(2, 340, 1, 0, 0, 0), EV_RESULT(4, 352, 2, 0, 0), EV_DONE(4, 0, 1672) },
    { 0, EV_COND(2, 352, 2, 0, 0, 0), EV_RESULT(4, 340, 1, 0, 1), EV_DONE(4, 0, 1672) },
    { 0, EV_COND(2, 364, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1673) },
    { 0, EV_COND(2, 376, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1674) },
    { 0, EV_COND(2, 388, 2, 0, 0, 0), EV_RESULT(4, 400, 1, 0, 0), EV_DONE(7, 0, 1676) },
    { 0, EV_COND(2, 400, 1, 0, 0, 0), EV_RESULT(4, 388, 2, 0, 1), EV_DONE(7, 0, 1676) },
    { EV_FLAGS(173, 1, 0, 18, 0, 1), EV_COND(2, 412, 2, 0, 0, 0), EV_RESULT(4, 424, 1, 21, 0), EV_DONE(10, 0, 1677) },
    { EV_FLAGS(174, 0, 1, 0, 0, 0), EV_COND(10, 412, 2, 34, 1, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 5, 173) },
    { 0, EV_COND(2, 412, 2, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 10, 1678) },
#endif
    { 0, EV_COND(2, 436, 11, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 9, 0) },
    { 0, EV_COND(2, 450, 11, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 9, 0) },
    { 0, EV_COND(2, 464, 4, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 24, 0) },
    { 0, EV_COND(2, 476, 5, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 25, 0) },
    { 0, EV_COND(2, 490, 3, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 26, 0) },
    { 0, EV_COND(2, 502, 1, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 27, 0) },
    { 0, EV_COND(2, 514, 2, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 28, 0) },
    { 0, EV_COND(2, 526, 4, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 28, 0) },
    { 0, EV_COND(2, 538, 2, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 29, 0) },
    { 0, EV_COND(2, 550, 1, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 30, 0) },
    { 0, EV_COND(2, 562, 5, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 31, 0) },
    { 0, EV_COND(2, 576, 5, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), 0 },
    { 0, EV_COND(2, 590, 2, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), 0 },
    { 0, EV_COND(2, 602, 2, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), 0 },
    { 0, EV_COND(2, 614, 1, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), 0 },
    { 0 },
};

Item_List D_01F26750[] = {
#ifndef VERSION_2001
    { -60629.1f, 18246.4f, 0, 0x37ae, ITEM(1, 0, 0, 885) },
    { -60737.21f, 18301.98f, 0xca00, 0x8000, ITEM(4, 0, 0, 895) },
    { -60354.67f, 59426.47f, 0xdd2b, 0x8000, ITEM(5, 0, 0, 1407) },
    { -51977.5f, 99595.01f, 0xdcc4, 0x37ae, ITEM(1, 0, 0, 1029) },
    { -141193.2f, 18203.98f, 0xdd83, 0x8000, ITEM(4, 0, 0, 1031) },
    { -138890.38f, 17849.29f, 0xda8a, 0x8000, ITEM(2, 0, 0, 1035) },
    { -138987.12f, 57918.83f, 0xdd3c, 0xb75c, ITEM(2, 0, 0, 1373) },
    { 0 },
#else
    { -60629.1f, 18246.4f, 0, 0x37ae, ITEM(1, 0, 0, 808) },
    { -60737.21f, 18301.98f, 0xca00, 0x8000, ITEM(4, 0, 0, 818) },
    { -60354.67f, 59426.47f, 0xdd2b, 0x8000, ITEM(5, 0, 0, 1330) },
    { -51977.5f, 99595.01f, 0xdcc4, 0x37ae, ITEM(1, 0, 0, 952) },
    { -141193.2f, 18203.98f, 0xdd83, 0x8000, ITEM(4, 0, 0, 954) },
    { -138890.38f, 17849.29f, 0xda8a, 0x8000, ITEM(2, 0, 0, 958) },
    { -138987.12f, 57918.83f, 0xdd3c, 0xb75c, ITEM(2, 0, 0, 1296) },
    { 0.0f, 0.0f, 0, 0, ITEM(7, 0, 0, 0) },
#endif
};

void *D_01F267D0[8] = {
    0, (void *)func_01F25500, (void *)func_01F25530, (void *)func_01F25900, (void *)func_01F25AC0,
    (void *)func_01F25DD0, (void *)func_01F25E20, 0,
};

Model_List D_01F267F0[] = {
    { 1859, 0, 185, 0, { -20201.791f, -398.88474f, 59505.965f, 0.0f }, { 0.430658f, 0.057847f, -1.824115f, 0.0f } },
    { 1831, 0, 0, 0, { -19622.0f, -458.0f, 59571.992f, 0.0f }, { -0.0f, -0.0f, 0.0f, 0.0f } },
    { 1832, 0, 182, 0, { -139024.34f, -269.2116f, 58007.867f, 0.0f }, { 1.570818f, -0.000044f, 2.019731f, 0.0f } },
    { 0, 0, 0, 0, { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f } },
};

Enemy_List D_01F268B0[] = {
    { 519, 95, -102500, 18100, 0, 12867, 0, 0 },
    { 519, 96, -99200, 16600, 0, -6433, 0, 1 },
    { 513, 97, -97400, 15000, 0, 0, 0, 0 },
    { 519, 98, -67800, 100100, 0, 6433, 0, 0 },
    { 519, 99, -64800, 100300, 0, -6433, 0, 1 },
    { 519, 100, -55000, 100200, 0, -6433, 0, 3 },
    { 519, 101, -59100, 17900, 0, -6433, 0, 0 },
    { 519, 102, -140800, 18050, 0, 0, 0, 0 },
    { 519, 103, -139900, 17200, 0, 8578, 0, 3 },
    { 0 },
};
Stage_Data D_01F26980 = { (void *)D_01F263E0, (void *)D_01F26160, (void *)D_01F267D0, (void *)D_01F26750, (void *)D_01F267F0, (void *)D_01F268B0, 0, (void *)func_01F25F60, 0, 10, 1, (void *)D_01F26080, 0, 0, (void *)func_01F25F20, 0, 0 };
f32 D_01F269D0[3] = { -20043.45f, -649.517f, 19698.744f };
s16 D_01F269E0[3] = { 1112, 10029, 10213 };
s16 D_01F269E8[4] = { 1113, 3020, 10030, 10214 };
s16 D_01F269F0[12] = { 131, 158, 158, 197, 197, 245, 245, 296, 296, 341, -1, -1 };
Demo_Info D_01F26A10 = { 33, 0, (void *)D_01F269E0, 0, 0, 0, V2001(60089, 60081), 47.0f, 0.0f, 0.0f };
Demo_Info D_01F26A40 = { 33, 0, (void *)D_01F269E8, (void *)D_01F269F0, 18, 0, V2001(60088, 60080), 125.0f, 0.0f, 0.0f };
f32 D_01F26A70[3] = { -61284.996f, -609.54f, 101598.4f };

Stage_File D_01F26A80[4] = {
    { 259, { &F_data_chr_jms_hhh_jms_mdl, &F_data_demo_teddy_a_hhh_jms_anm, &F_data_chr_jms_hhh_jms_kg1, 0 } },
    { 1072, { &F_data_chr_item_i_hari_mdl, &F_data_demo_teddy_a_i_hari_anm, 0, 0 } },
    { 1029, { &F_data_chr_item_i_bear_mdl, &F_data_demo_teddy_a_i_bear_anm, 0, 0 } }, { 0, { 0, 0, 0, 0 } },
};

Stage_File D_01F26AD0[8] = {
    { 259, { &F_data_chr_jms_hhh_jms_mdl, &F_data_demo_teddy_b_hhh_jms_anm, &F_data_chr_jms_hhh_jms_kg1, 0 } },
    { 262, { &F_data_chr_mar_hhh_mar_mdl, &F_data_demo_teddy_b_hhh_mar_anm, &F_data_chr_mar_hhh_mar_kg1, 0 } },
    { 1072, { &F_data_chr_item_i_hari_mdl, &F_data_demo_teddy_b_i_hari_anm, 0, 0 } },
    { 1029, { &F_data_chr_item_i_bear_mdl, &F_data_demo_teddy_b_i_bear_anm, 0, 0 } }, { 0, { 0, 0, 0, 0 } },
    { 0, { 0, 0, 0, 0 } }, { 0, { 0, 0, 0, 0 } }, { 0, { 0, 0, 0, 0 } },
};
