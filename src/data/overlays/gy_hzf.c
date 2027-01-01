/* Data of the overlay GY/HZF.BIN. */
#include "version.h"
#include "anime_info.h"
#include "demo.h"
#include "stage_data.h"
#include "file_entry.h"
typedef float f32; typedef short s16; typedef int s32; typedef unsigned char u8;

extern FileEntry F_data_chr_item_i_j_light_mdl;
extern FileEntry F_data_chr_item_i_keyelevator_mdl;
extern FileEntry F_data_chr_item_i_mdrug_mdl;
extern FileEntry F_data_chr_item_i_mtablet_mdl;
extern FileEntry F_data_chr_item_i_needle_mdl;
extern FileEntry F_data_chr_jms_hhh_jms_kg1;
extern FileEntry F_data_chr_jms_hhh_jms_notex_mdl;
extern FileEntry F_data_chr_mar_hhh_mar_kg1;
extern FileEntry F_data_chr_mar_hhh_mar_mdl;
extern FileEntry F_data_demo_mar_hagureru_hhh_jms_anm;
extern FileEntry F_data_demo_mar_hagureru_hhh_jms_cls;
extern FileEntry F_data_demo_mar_hagureru_hhh_mar_anm;
extern FileEntry F_data_demo_mar_hagureru_hhh_mar_cls;
extern FileEntry F_data_demo_mar_hagureru_i_j_light_anm;
extern FileEntry F_data_demo_mar_hagureru_i_mdrug_anm;
extern FileEntry F_data_demo_mar_hagureru_i_mtablet_anm;
extern FileEntry F_data_demo_tsuri_hhh_jms_anm;
extern FileEntry F_data_demo_tsuri_hhh_jms_cls;
extern FileEntry F_data_demo_tsuri_i_keyelevator_anm;
extern FileEntry F_data_demo_tsuri_i_needle_anm;
extern u8 D_0127AA80[];
void func_01F25500();
void func_01F25790();
void func_01F259E0();
void func_01F25A10();
void func_01F25EF0();
void func_01F26040();
void func_01F26190();
void func_01F26470();
void func_01F26610();
void func_01F27F40();
void func_01F27F70();
void func_01F28650();
void func_01F287C0();
void func_01F28810();
void func_01F289E0();
void func_01F289F0();
void func_01F28B60();

AnimeInfo D_01F28B80[17] = {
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
unsigned char D_01F28C60[] = {
        0xB9, 0x61, 0xC4, 0x47, 0x00, 0x80, 0x55, 0xFE, 0x92, 0x46, 0xDD, 0x5A,
        0x00, 0x64, 0x7A, 0x47, 0x00, 0x80, 0x00, 0xD0, 0x68, 0x47, 0xD0, 0x5F,
        0x00, 0x18, 0xC4, 0x47, 0x00, 0x80, 0xFF, 0x88, 0x68, 0x47, 0xD0, 0x5F,
        0x80, 0x43, 0xC3, 0x47, 0x00, 0x80, 0x00, 0x40, 0x67, 0x47, 0xD0, 0x63,
        0x00, 0x84, 0x99, 0x46, 0x00, 0x80, 0x8D, 0x9B, 0x69, 0x47, 0x87, 0x5D,
        0x80, 0x2E, 0x08, 0x48, 0x00, 0x80, 0x00, 0xC0, 0xC1, 0x47, 0x40, 0x5E,
        0x40, 0x5A, 0x08, 0x48, 0x00, 0x80, 0x00, 0xDF, 0xC0, 0x47, 0xE1, 0x5D, 0xA8, 0x5C,
        /* 139928.2, -0.0, 58896.5 */ 0x0D, 0xA6, 0x08, 0x48, 0x00, 0x80, 0x81, 0x10, 0x66, 0x47,
        0x00, 0xEA, 0x08, 0x48, 0x00, 0x80, 0x00, 0x9E, 0x68, 0x47, 0x40, 0x5A,
        0x0F, 0x52, 0xC3, 0x47, 0x00, 0x80, 0x26, 0xF8, 0x63, 0x47, 0x3E, 0x5A, 0x06, 0xC8, 0xFE, 0x59, 0x7F,
        0xDA,
        /* 0.0, -0.0, -0.0 */ 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00, 0x80,
        0x1A, 0x40, 0x9C, 0x46, 0x00, 0x80, 0xF3, 0x7E, 0xC4, 0x47, 0x40, 0x5E,
        0x00, 0x31, 0x5D, 0x47, 0x00, 0x80, 0x43, 0x58, 0x86, 0x46, 0x08, 0x5F,
        0x00, 0xD1, 0x6C, 0xC7, 0xD0, 0xEB, 0x00, 0xE0, 0xC4, 0xC7, 0x08, 0x5F,
        0x00, 0x10, 0xA4, 0x46, 0x00, 0x80, 0xFA, 0x1C, 0xC2, 0x47, 0x40, 0x5E,
        0x00, 0x19, 0x61, 0x47, 0x00, 0x80, 0x00, 0xE0, 0x92, 0x46, 0x08, 0x5F,
        0x1A, 0xA0, 0xA5, 0x46, 0x00, 0x80, 0xF3, 0x7E, 0xC4, 0x47, 0x40, 0x5E,
        0x1A, 0x60, 0x9F, 0x46, 0x00, 0x80, 0xF3, 0x7E, 0xC4, 0x47, 0x40, 0x5E,
        0x1A, 0x20, 0x99, 0x46, 0x00, 0x80, 0xF3, 0x7E, 0xC4, 0x47, 0x40, 0x5E,
        0x00, 0xB0, 0x9A, 0x46, 0x00, 0x80, 0x66, 0x31, 0x68, 0x47, 0x40, 0x5E,
        0x1A, 0xE0, 0x92, 0x46, 0x00, 0x80, 0xF3, 0x7E, 0xC4, 0x47, 0x40, 0x5E,
        0x00, 0xB0, 0x65, 0x47, 0x00, 0x80, 0x00, 0x60, 0x86, 0x46, 0x40, 0x5E,
        0x00, 0x80, 0x6D, 0x47, 0x00, 0x80, 0x00, 0xC0, 0x8F, 0x46, 0xD0, 0x63,
        0x00, 0x30, 0x72, 0x47, 0x00, 0x80, 0x00, 0xC0, 0x73, 0x46, 0x40, 0x5E,
        0x00, 0x30, 0x72, 0x47, 0x00, 0x80, 0x00, 0x80, 0x54, 0x46, 0xB0, 0x64, 0x40, 0x62,
        0x00, 0x10, 0x56, 0x47, 0x00, 0x80, 0x00, 0x90, 0x7B, 0x46, 0x40, 0x62,
        0x00, 0x98, 0x85, 0x47, 0x00, 0x80, 0x00, 0x80, 0x6D, 0x47, 0x40, 0x62,
        0x00, 0x60, 0x86, 0x47, 0x00, 0x80, 0x00, 0x98, 0x69, 0x47, 0x40, 0x62,
        0x00, 0x08, 0x84, 0x47, 0x00, 0x80, 0x00, 0x40, 0x67, 0x47, 0x40, 0x62,
        0x00, 0xB0, 0x65, 0x47, 0x00, 0x80, 0xFD, 0x33, 0x6E, 0x47, 0xE0, 0x5E,
        0x00, 0x20, 0x7D, 0x47, 0x00, 0x80, 0x00, 0x80, 0x6D, 0x47, 0x40, 0x5E,
        0x00, 0x10, 0x6F, 0x47, 0x00, 0x80, 0x00, 0x80, 0x6D, 0x47, 0x40, 0x5E,
        0x9E, 0x85, 0x08, 0x48, 0x00, 0x80, 0xC0, 0xC9, 0x62, 0x47, 0x3F, 0x5E,
        0x82, 0x26, 0x82, 0x47, 0x00, 0x80, 0x00, 0x80, 0x6D, 0x47, 0x08, 0x63,
        0x00, 0xE2, 0x81, 0x47, 0x00, 0x80, 0x00, 0xD0, 0x68, 0x47, 0xD0, 0x5F,
        0x00, 0x14, 0x7F, 0x47, 0x00, 0x80, 0x00, 0xD0, 0x68, 0x47, 0xD0, 0x5F,
        0x00, 0xB4, 0x75, 0x47, 0x00, 0x80, 0x00, 0xD0, 0x68, 0x47, 0xD0, 0x5F,
        0x00, 0x04, 0x71, 0x47, 0x00, 0x80, 0x00, 0xD0, 0x68, 0x47, 0xD0, 0x5F,
        0x00, 0x54, 0x6C, 0x47, 0x00, 0x80, 0x00, 0xD0, 0x68, 0x47, 0xD0, 0x5F,
        0x00, 0xA4, 0x67, 0x47, 0x00, 0x80, 0x00, 0xD0, 0x68, 0x47, 0xD0, 0x5F,
        0x00, 0xF4, 0x62, 0x47, 0x00, 0x80, 0x00, 0xD0, 0x68, 0x47, 0xD0, 0x5F,
        0x00, 0x44, 0x5E, 0x47, 0x00, 0x80, 0x00, 0xD0, 0x68, 0x47, 0xD0, 0x5F,
        0x00, 0xA0, 0x57, 0x47, 0x00, 0x80, 0x00, 0xD0, 0x68, 0x47, 0xB0, 0x64, 0xB0, 0x64,
        0x00, 0xE4, 0x54, 0x47, 0x00, 0x80, 0x00, 0xD0, 0x68, 0x47, 0xD0, 0x5F,
        0x00, 0x18, 0xC4, 0x47, 0x00, 0x80, 0x0B, 0x92, 0x98, 0x46, 0xD0, 0x5F,
        0x00, 0x34, 0x50, 0x47, 0x00, 0x80, 0x00, 0xD0, 0x68, 0x47, 0xD0, 0x5F,
        0x00, 0x84, 0x4B, 0x47, 0x00, 0x80, 0x00, 0xD0, 0x68, 0x47, 0xD0, 0x5F,
        0x00, 0xD4, 0x46, 0x47, 0x00, 0x80, 0x00, 0xD0, 0x68, 0x47, 0xD0, 0x5F,
        0x00, 0x1C, 0x09, 0x48, 0x00, 0x80, 0x80, 0x64, 0xC2, 0x47, 0xD0, 0x5F,
        0x00, 0xB0, 0x65, 0x47, 0x00, 0x80, 0x00, 0xA0, 0x70, 0x47, 0xD0, 0x63,
        0x00, 0x7C, 0xC4, 0xC7, 0x00, 0x80, 0x00, 0x28, 0xA0, 0xC6, 0xB0, 0x64,
};

Event_List D_01F28ED0[] = {
#ifndef VERSION_2001
    { 0, EV_COND(2, 0, 4, 0, 0, 0), EV_RESULT(10, 0, 0, 0, 0), EV_DONE(0, 11, 1840) },
    { EV_FLAGS(186, 0, 1, 0, 0, 0), EV_COND(2, 12, 1, 0, 0, 0), EV_RESULT(5, 24, 2, 0, 0), EV_DONE(4, 1, 1809) },
#else
    { 0, EV_COND(2, 0, 4, 0, 0, 0), EV_RESULT(10, 0, 0, 0, 0), EV_DONE(0, 11, 1723) },
    { EV_FLAGS(186, 0, 1, 0, 0, 0), EV_COND(2, 12, 1, 0, 0, 0), EV_RESULT(5, 24, 2, 0, 0), EV_DONE(4, 1, 1692) },
#endif
    { 0, EV_COND(2, 36, 3, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 2, 0) },
    { 0, EV_COND(2, 48, 3, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 4, 192) },
    { 0, EV_COND(2, 60, 3, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 12, 191) },
    { EV_FLAGS(171, 1, 0, 0, 0, 0), EV_COND(2, 72, 5, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 10, 0) },
    { EV_FLAGS(171, 0, 0, 0, 0, 0), EV_COND(2, 72, 5, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 9, 0) },
#ifndef VERSION_2001
    { EV_FLAGS(194, 0, 1, 0, 0, 0), EV_COND(5, 72, 5, 35, 1, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 9, 0) },
    { EV_FLAGS(196, 0, 1, 0, 0, 0), EV_COND(5, 72, 5, 36, 1, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 9, 0) },
    { EV_FLAGS(194, 0, 1, 196, 0, 1), EV_COND(5, 72, 5, 86, 1, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 9, 0) },
    { 0, EV_COND(5, 86, 0, 87, 1, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 8, 172) },
    { 0, EV_COND(5, 86, 0, 54, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 6, 0) },
    { 0, EV_COND(5, 86, 0, 53, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 5, 0) },
#else
    { EV_FLAGS(194, 0, 1, 0, 0, 0), EV_COND(5, 72, 5, 32, 1, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 9, 0) },
    { EV_FLAGS(196, 0, 1, 0, 0, 0), EV_COND(5, 72, 5, 33, 1, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 9, 0) },
    { EV_FLAGS(194, 0, 1, 196, 0, 1), EV_COND(5, 72, 5, 75, 1, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 9, 0) },
    { 0, EV_COND(5, 86, 0, 76, 1, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 8, 172) },
    { 0, EV_COND(5, 86, 0, 51, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 6, 0) },
    { 0, EV_COND(5, 86, 0, 50, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 5, 0) },
#endif
    { 0, EV_COND(2, 86, 0, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 7, 0) },
    { 0, EV_COND(2, 96, 2, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 10, 0) },
    { EV_FLAGS(189, 0, 0, 0, 0, 0), EV_COND(2, 108, 6, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 3, 189) },
    { EV_FLAGS(205, 1, 0, 206, 0, 0), EV_COND(1, 126, 0, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 14, 206) },
    { 0, EV_COND(2, 136, 2, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 2, 0) },
#ifndef VERSION_2001
    { 0, EV_COND(2, 148, 2, 0, 0, 0), EV_RESULT(4, 160, 1, 21, 0), EV_DONE(4, 0, 1796) },
    { EV_FLAGS(190, 1, 0, 0, 0, 0), EV_COND(2, 172, 1, 0, 0, 0), EV_RESULT(4, 184, 2, 0, 0), EV_DONE(1, 0, 1797) },
    { EV_FLAGS(190, 1, 0, 0, 0, 0), EV_COND(2, 184, 2, 0, 0, 0), EV_RESULT(4, 172, 1, 0, 0), EV_DONE(1, 0, 1797) },
#else
    { 0, EV_COND(2, 148, 2, 0, 0, 0), EV_RESULT(4, 160, 1, 21, 0), EV_DONE(4, 0, 1679) },
    { EV_FLAGS(190, 1, 0, 0, 0, 0), EV_COND(2, 172, 1, 0, 0, 0), EV_RESULT(4, 184, 2, 0, 0), EV_DONE(1, 0, 1680) },
    { EV_FLAGS(190, 1, 0, 0, 0, 0), EV_COND(2, 184, 2, 0, 0, 0), EV_RESULT(4, 172, 1, 0, 0), EV_DONE(1, 0, 1680) },
#endif
    { 0, EV_COND(2, 172, 1, 0, 0, 0), EV_RESULT(7, 0, 0, 0, 0), EV_DONE(1, 255, 190) },
#ifndef VERSION_2001
    { 0, EV_COND(2, 172, 1, 0, 0, 0), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(1, 0, 1798) },
    { 0, EV_COND(2, 184, 2, 0, 0, 0), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(1, 0, 1798) },
    { 0, EV_COND(2, 196, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1828) },
    { 0, EV_COND(2, 208, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1829) },
    { 0, EV_COND(2, 220, 2, 0, 0, 0), EV_RESULT(4, 232, 1, 0, 0), EV_DONE(4, 0, 1830) },
    { 0, EV_COND(2, 232, 1, 0, 0, 0), EV_RESULT(4, 220, 2, 0, 0), EV_DONE(4, 0, 1830) },
    { 0, EV_COND(2, 244, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1831) },
    { 0, EV_COND(2, 256, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1799) },
    { 0, EV_COND(2, 268, 3, 0, 0, 1), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(10, 20, 1800) },
    { 0, EV_COND(2, 280, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1802) },
    { EV_FLAGS(1801, 0, 0, 0, 0, 0), EV_COND(4, 292, 11, 0, 0, 0), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1801) },
    { EV_FLAGS(181, 0, 0, 0, 0, 0), EV_COND(2, 306, 1, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 11, 1804) },
    { EV_FLAGS(181, 0, 0, 0, 0, 0), EV_COND(2, 306, 1, 0, 0, 0), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(7, 0, 1804) },
    { EV_FLAGS(181, 1, 0, 0, 0, 0), EV_COND(2, 306, 1, 0, 0, 0), EV_RESULT(4, 318, 2, 0, 0), EV_DONE(7, 0, 1803) },
    { EV_FLAGS(181, 1, 0, 0, 0, 0), EV_COND(2, 318, 2, 0, 0, 0), EV_RESULT(4, 306, 1, 0, 0), EV_DONE(7, 0, 1803) },
    { 0, EV_COND(2, 330, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1805) },
    { 0, EV_COND(2, 342, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1806) },
    { 0, EV_COND(2, 354, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1822) },
    { 0, EV_COND(2, 366, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1823) },
    { 0, EV_COND(2, 378, 2, 0, 0, 0), EV_RESULT(4, 390, 1, 0, 0), EV_DONE(1, 0, 1824) },
    { 0, EV_COND(2, 390, 1, 0, 0, 0), EV_RESULT(4, 378, 2, 0, 1), EV_DONE(1, 0, 1824) },
    { 0, EV_COND(2, 402, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1825) },
    { 0, EV_COND(2, 414, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1807) },
    { 0, EV_COND(2, 426, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1808) },
#else
    { 0, EV_COND(2, 172, 1, 0, 0, 0), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(1, 0, 1681) },
    { 0, EV_COND(2, 184, 2, 0, 0, 0), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(1, 0, 1681) },
    { 0, EV_COND(2, 196, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1711) },
    { 0, EV_COND(2, 208, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1712) },
    { 0, EV_COND(2, 220, 2, 0, 0, 0), EV_RESULT(4, 232, 1, 0, 0), EV_DONE(4, 0, 1713) },
    { 0, EV_COND(2, 232, 1, 0, 0, 0), EV_RESULT(4, 220, 2, 0, 0), EV_DONE(4, 0, 1713) },
    { 0, EV_COND(2, 244, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1714) },
    { 0, EV_COND(2, 256, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1682) },
    { 0, EV_COND(2, 268, 3, 0, 0, 1), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(10, 20, 1683) },
    { 0, EV_COND(2, 280, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1685) },
    { EV_FLAGS(1684, 0, 0, 0, 0, 0), EV_COND(4, 292, 11, 0, 0, 0), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1684) },
    { EV_FLAGS(181, 0, 0, 0, 0, 0), EV_COND(2, 306, 1, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 11, 1687) },
    { EV_FLAGS(181, 0, 0, 0, 0, 0), EV_COND(2, 306, 1, 0, 0, 0), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(7, 0, 1687) },
    { EV_FLAGS(181, 1, 0, 0, 0, 0), EV_COND(2, 306, 1, 0, 0, 0), EV_RESULT(4, 318, 2, 0, 0), EV_DONE(7, 0, 1686) },
    { EV_FLAGS(181, 1, 0, 0, 0, 0), EV_COND(2, 318, 2, 0, 0, 0), EV_RESULT(4, 306, 1, 0, 0), EV_DONE(7, 0, 1686) },
    { 0, EV_COND(2, 330, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1688) },
    { 0, EV_COND(2, 342, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1689) },
    { 0, EV_COND(2, 354, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1705) },
    { 0, EV_COND(2, 366, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1706) },
    { 0, EV_COND(2, 378, 2, 0, 0, 0), EV_RESULT(4, 390, 1, 0, 0), EV_DONE(1, 0, 1707) },
    { 0, EV_COND(2, 390, 1, 0, 0, 0), EV_RESULT(4, 378, 2, 0, 1), EV_DONE(1, 0, 1707) },
    { 0, EV_COND(2, 402, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1708) },
    { 0, EV_COND(2, 414, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1690) },
    { 0, EV_COND(2, 426, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1691) },
#endif
    { EV_FLAGS(186, 1, 0, 0, 0, 0), EV_COND(2, 12, 1, 0, 0, 0), EV_RESULT(4, 24, 2, 0, 0), EV_DONE(4, 0, 0) },
    { EV_FLAGS(186, 1, 0, 0, 0, 0), EV_COND(2, 24, 2, 0, 0, 0), EV_RESULT(4, 12, 1, 0, 1), EV_DONE(4, 0, 0) },
#ifndef VERSION_2001
    { 0, EV_COND(2, 438, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1811) },
    { 0, EV_COND(2, 450, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1812) },
    { 0, EV_COND(2, 462, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1813) },
    { 0, EV_COND(2, 474, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1814) },
    { 0, EV_COND(2, 486, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1815) },
    { 0, EV_COND(2, 498, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1816) },
    { EV_FLAGS(1817, 0, 0, 0, 0, 0), EV_COND(4, 510, 11, 0, 0, 0), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1817) },
    { 0, EV_COND(2, 524, 1, 0, 0, 0), EV_RESULT(4, 536, 2, 0, 0), EV_DONE(4, 0, 1818) },
    { 0, EV_COND(2, 536, 2, 0, 0, 0), EV_RESULT(4, 524, 1, 0, 1), EV_DONE(4, 0, 1818) },
    { 0, EV_COND(2, 548, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1819) },
    { 0, EV_COND(2, 560, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1820) },
    { 0, EV_COND(2, 572, 1, 0, 0, 0), EV_RESULT(4, 584, 2, 0, 0), EV_DONE(4, 0, 1821) },
    { 0, EV_COND(2, 584, 2, 0, 0, 0), EV_RESULT(4, 572, 1, 0, 1), EV_DONE(4, 0, 1821) },
    { EV_FLAGS(173, 1, 0, 19, 0, 1), EV_COND(2, 596, 2, 0, 0, 0), EV_RESULT(4, 608, 1, 21, 0), EV_DONE(10, 0, 1826) },
    { EV_FLAGS(175, 0, 1, 0, 0, 0), EV_COND(10, 596, 2, 37, 1, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 13, 173) },
    { 0, EV_COND(2, 596, 2, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 13, 1827) },
#else
    { 0, EV_COND(2, 438, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1694) },
    { 0, EV_COND(2, 450, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1695) },
    { 0, EV_COND(2, 462, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1696) },
    { 0, EV_COND(2, 474, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1697) },
    { 0, EV_COND(2, 486, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1698) },
    { 0, EV_COND(2, 498, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1699) },
    { EV_FLAGS(1700, 0, 0, 0, 0, 0), EV_COND(4, 510, 11, 0, 0, 0), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1700) },
    { 0, EV_COND(2, 524, 1, 0, 0, 0), EV_RESULT(4, 536, 2, 0, 0), EV_DONE(4, 0, 1701) },
    { 0, EV_COND(2, 536, 2, 0, 0, 0), EV_RESULT(4, 524, 1, 0, 1), EV_DONE(4, 0, 1701) },
    { 0, EV_COND(2, 548, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1702) },
    { 0, EV_COND(2, 560, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1703) },
    { 0, EV_COND(2, 572, 1, 0, 0, 0), EV_RESULT(4, 584, 2, 0, 0), EV_DONE(4, 0, 1704) },
    { 0, EV_COND(2, 584, 2, 0, 0, 0), EV_RESULT(4, 572, 1, 0, 1), EV_DONE(4, 0, 1704) },
    { EV_FLAGS(173, 1, 0, 19, 0, 1), EV_COND(2, 596, 2, 0, 0, 0), EV_RESULT(4, 608, 1, 21, 0), EV_DONE(10, 0, 1709) },
    { EV_FLAGS(175, 0, 1, 0, 0, 0), EV_COND(10, 596, 2, 34, 1, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 13, 173) },
    { 0, EV_COND(2, 596, 2, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 13, 1710) },
#endif
    { 0 },
};

Item_List D_01F292E0[] = {
#ifndef VERSION_2001
    { 63000.0f, 18000.0f, 0, 0xb9da, ITEM(5, 0, 0, 1053) },
    { 100425.0f, 18450.0f, 0xdb1e, 0x8000, ITEM(4, 0, 0, 1059) },
    { 0 },
#else
    { 63000.0f, 18000.0f, 0, 0xb9da, ITEM(5, 0, 0, 976) },
    { 100425.0f, 18450.0f, 0xdb1e, 0x8000, ITEM(4, 0, 0, 982) },
    { 0.0f, 0.0f, 0, 0, ITEM(7, 0, 0, 0) },
#endif
};

void *D_01F29310[16] = {
    0, (void *)func_01F25500, (void *)func_01F25790, (void *)func_01F259E0, (void *)func_01F25A10,
    (void *)func_01F26040, (void *)func_01F25EF0, (void *)func_01F26190, (void *)func_01F26470, (void *)func_01F26610,
    (void *)func_01F27F40, (void *)func_01F27F70, (void *)func_01F28650, (void *)func_01F287C0, (void *)func_01F28810,
    0,
};

Model_List D_01F29350[] = {
    { 1318, 0, 0, 0, { 140000.0f, 0.0f, 100000.0f, 0.0f }, { -0.0f, -0.0f, 0.0f, 0.0f } },
    { 1319, 0, 195, 0, { 140000.0f, 0.0f, 100000.0f, 0.0f }, { -0.0f, -0.0f, 0.0f, 0.0f } },
    { 1802, 0, 172, 0, { 139875.48f, 56.0629f, 58876.75f, 0.0f }, { 0.87774f, 0.409495f, -0.366433f, 0.0f } },
    { 1833, 0, 189, 0, { 100144.8f, -327.00946f, 58290.832f, 0.0f }, { 1.570796f, -0.0f, -0.724f, 0.0f } },
    { 0, 0, 0, 0, { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f } },
};

Enemy_List D_01F29440[] = {
    { 519, 104, 55500, 16700, 0, 0, 0, 3 },
    { 519, 105, 62000, 17800, 0, -6433, 0, 1 },
    { 519, 106, 62600, 14000, 0, 6433, 0, 0 },
    { 513, 107, 52100, 60500, 0, 4289, 0, 0 },
    { 513, 108, 57100, 60500, 0, 6433, 0, 1 },
    { 519, 109, 55700, 60300, 0, 6433, 0, 0 },
    { 519, 110, 62300, 60100, 0, 6433, 0, 3 },
    { 0 },
};
Stage_Data D_01F294E0 = { (void *)D_01F28ED0, (void *)D_01F28C60, (void *)D_01F29310, (void *)D_01F292E0, (void *)D_01F29350, (void *)D_01F29440, 0, (void *)func_01F289F0, (void *)func_01F28B60, 10, 1, (void *)D_01F28B80, 0, 0, (void *)func_01F289E0, 0, 0 };
f32 D_01F29530[7] = { 99742.56f, 203.28256f, 58623.12f, 0.0f, -0.0017f, -0.001689f, -0.003157f };
s16 D_01F29550[12] = { 1062, 3012, 10105, 10122, 10124, 10120, 1063, 3013, 10106, 10123, 10125, 10121 };
s16 D_01F29570[16] = { 386, 563, 563, 656, 800, 929, 929, 1025, 1118, 1229, 1256, 1376, 1376, 1466, -1, -1 };
Demo_Info D_01F29590 = { 34, (void *)D_0127AA80, (void *)D_01F29550, (void *)D_01F29570, 21, 0, V2001(60077, 60070), 20.0f, 0.0f, 0.0f };

Stage_File D_01F295C0[5] = {
    { 259, { &F_data_chr_jms_hhh_jms_notex_mdl, &F_data_demo_mar_hagureru_hhh_jms_anm,
      &F_data_chr_jms_hhh_jms_kg1, &F_data_demo_mar_hagureru_hhh_jms_cls } },
    { 1048, { &F_data_chr_item_i_j_light_mdl, &F_data_demo_mar_hagureru_i_j_light_anm, 0, 0 } },
    { 1050, { &F_data_chr_item_i_mdrug_mdl, &F_data_demo_mar_hagureru_i_mdrug_anm, 0, 0 } },
    { 1051, { &F_data_chr_item_i_mtablet_mdl, &F_data_demo_mar_hagureru_i_mtablet_anm, 0, 0 } },
    { 0, { 0, 0, 0, 0 } },
};
f32 D_01F29630[3] = { 100265.0f, 0.0f, 58701.0f };
f32 D_01F29640 = -2.193622f;
s16 D_01F29648[4] = { 958, 3018, 0, 0 };
s16 D_01F29650[4] = { 959, 3019, 0, 0 };
s16 D_01F29658[4] = { 125, 326, -1, -1 };
s16 D_01F29660[8] = { 48, 216, 216, 387, 411, 495, -1, -1 };
Demo_Info D_01F29670 = { 34, 0, (void *)D_01F29648, (void *)D_01F29658, 28, 0, V2001(60079, 60072), 20.0f, 0.0f, 0.0f };
Demo_Info D_01F296A0 = { 34, 0, (void *)D_01F29650, (void *)D_01F29660, 29, 0, V2001(60078, 60071), 15.0f, 0.0f, 0.0f };
f32 D_01F296D0[3] = { 100230.5f, -0.0f, 58692.0f };

typedef struct { s16 x0, y0, x1, y1; } R4;
R4 D_01F296E0[1][4] = { { { 0, 0, 32, 64 }, { 160, 0, 192, 64 }, { 320, 0, 352, 64 }, { 0, 128, 16, 176 } } };

s16 D_01F29700[128] = {
    32, 0, 64, 64, 192, 0, 224, 48, 352, 0, 400, 64, 16, 128, 48, 176, 64, 0, 96, 64, 224, 0, 256, 48, 400, 0, 432,
    64, 48, 128, 80, 192, 96, 0, 128, 64, 256, 0, 288, 48, 432, 0, 464, 80, 80, 128, 112, 192, 128, 0, 160, 64, 288,
    0, 320, 64, 464, 0, 496, 64, 112, 128, 144, 192, 0, 64, 32, 128, 160, 64, 192, 128, 320, 64, 368, 112, 144, 128,
    176, 192, 32, 64, 64, 128, 192, 48, 240, 112, 368, 64, 400, 112, 176, 128, 208, 224, 64, 64, 96, 128, 240, 48,
    272, 112, 400, 80, 448, 144, 208, 128, 240, 192, 96, 64, 128, 128, 272, 64, 304, 128, 464, 64, 496, 128, 240, 128,
    272, 192,
};

typedef struct { s16 x, y; } P2;
P2 D_01F29800[1][4] = { { { -768, -1120 }, { -384, -832 }, { 64, -1152 }, { 656, -608 } } };

s16 D_01F29810[64] = {
    -896, -1072, -384, -736, 0, -1168, 577, -736, -896, -1056, -432, -672, 80, -1088, 560, -784, -880, -1088, -368,
    -672, 112, -1200, 560, -736, -800, -1168, -480, -944, 0, -1072, 576, -784, -800, -1184, -480, -880, 0, -864, 544,
    -624, -768, -1152, -464, -928, 128, -928, 609, -800, -864, -1120, -416, -944, -16, -1216, 560, -879, -816, -1216,
    -416, -976, 80, -1136, 528, -720,
};
s16 D_01F29890[3] = { 1073, 10126, 10127 };
Demo_Info D_01F298A0 = { 37, (void *)D_0127AA80, (void *)D_01F29890, 0, 0, 0, V2001(60113, 60105), 0.0f, 0.0f, 0.0f };

Stage_File D_01F298D0[4] = {
    { 259, { &F_data_chr_jms_hhh_jms_notex_mdl, &F_data_demo_tsuri_hhh_jms_anm, &F_data_chr_jms_hhh_jms_kg1,
      &F_data_demo_tsuri_hhh_jms_cls } },
    { 1054, { &F_data_chr_item_i_keyelevator_mdl, &F_data_demo_tsuri_i_keyelevator_anm, 0, 0 } },
    { 1053, { &F_data_chr_item_i_needle_mdl, &F_data_demo_tsuri_i_needle_anm, 0, 0 } }, { 0, { 0, 0, 0, 0 } },
};

typedef struct { u8 x0, y0, x1, y1; } B4;
B4 D_01F29920[1] = { { 96, 0, 160, 48 } };
P2 D_01F29950[1][4] = { { { -2383, 329 }, { -2452, 672 }, { -2509, 994 }, { -2575, 1337 } } };

s16 D_01F29960[64] = {
    -2364, 337, -2440, 670, -2501, 998, -2564, 1342, -2389, 335, -2460, 670, -2514, 1011, -2578, 1334, -2382, 330,
    -2461, 667, -2513, 995, -2577, 1328, -2358, 330, -2433, 661, -2492, 984, -2561, 1328, -2382, 310, -2451, 641,
    -2512, 974, -2580, 1316, -2373, 299, -2443, 630, -2506, 957, -2576, 1298, -2377, 359, -2442, 688, -2508, 1022,
    -2577, 1360, -2377, 303, -2442, 626, -2512, 960, -2577, 1296,
};
R4 D_01F299E0[1] = { { 352, 0, 384, 96 } };

s16 D_01F299E8[36] = {
    384, 0, 464, 224, 0, 208, 224, 352, 464, 0, 512, 320, 224, 176, 256, 272, 0, 352, 272, 448, 0, 448, 96, 512, 96,
    480, 160, 512, 272, 224, 432, 512, 432, 320, 496, 384,
};

typedef struct { s16 x, y, z; } P3;
P3 D_01F29A30[1] = { { -2537, -180, 0 } };

s16 D_01F29A36[26] = {
    -620, -2769, 0, -2039, 779, 0, 104, -3149, 0, -2651, -1109, 0, -4097, -2992, 0, -2138, 115, 0, -700, -124, 0, 738,
    -2936, 0, 3189, -1237,
};

typedef struct { u8 x0; u8 y0; u8 x1; u8 y1; } Line;
Line D_01F29A70[5] = {
    { 136, 28, 92, 44 }, { 140, 50, 96, 66 }, { 144, 70, 100, 86 }, { 148, 90, 104, 106 }, { 152, 122, 108, 128 },
};

typedef struct { s16 x; s16 y; } Spot;
Spot D_01F29A90[9] = {
    { 1034, 2009 }, { 1290, 1766 }, { 1546, 1497 }, { 1300, 2431 }, { 1556, 2163 }, { 1822, 1907 }, { 1566, 2854 },
    { 1832, 2598 }, { 2088, 2342 },
};

typedef struct { s32 x, z; } P;
P D_01F29AC0[1] = { { -23, -23 } };
s32 D_01F29AC8[16] = { -4, -23, 17, -22, -24, 12, -4, 13, 16, 13, -24, 48, -4, 49, 16, 49 };
f32 D_01F29B10[3] = { 58715.004f, -609.5f, 61598.402f };
s32 D_01F29B20[1] = { 972 };
Demo_Info D_01F29B30 = { 36, (void *)D_0127AA80, (void *)D_01F29B20, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f };
f32 D_01F29B60[3] = { 21156.65f, -0.0f, 99800.0f };

Stage_File D_01F29B70[7] = {
    { 262, { &F_data_chr_mar_hhh_mar_mdl, &F_data_demo_mar_hagureru_hhh_mar_anm, &F_data_chr_mar_hhh_mar_kg1,
      &F_data_demo_mar_hagureru_hhh_mar_cls } },
    { 0, { 0, 0, 0, 0 } }, { 0, { 0, 0, 0, 0 } }, { 0, { 0, 0, 0, 0 } }, { 0, { 0, 0, 0, 0 } }, { 0, { 0, 0, 0, 0 } },
    { 0, { 0, 0, 0, 0 } },
};
