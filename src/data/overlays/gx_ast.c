/* Data of the overlay GX/AST.BIN. */
#include "version.h"
#include "anime_info.h"
#include "demo.h"
#include "hit_plane.h"
#include "stage_data.h"
#include "file_entry.h"
typedef float f32; typedef short s16; typedef int s32; typedef unsigned char u8;

extern FileEntry F_data_chr_jms_hhh_jms_kg1;
extern FileEntry F_data_chr_jms_hhl_jms_mdl;
extern FileEntry F_data_chr_red_red_anm;
extern FileEntry F_data_chr_red_red_kg1;
extern FileEntry F_data_chr_red_red_mdl;
extern FileEntry F_data_chr_scu_scu_anm;
extern FileEntry F_data_chr_scu_scu_kg1;
extern FileEntry F_data_chr_scu_scu_mdl;
extern FileEntry F_data_demo_ap_boss_hhl_jms_anm;
extern FileEntry F_data_demo_ap_boss_hhl_jms_cls;
extern u8 D_0127AA80[];
void func_01F25500();
void func_01F25780();
void func_01F257D0();
void func_01F25800();
void func_01F25830();
void func_01F25860();
void func_01F25C50();
void func_01F25C90();
void func_01F25ED0();
void func_01F25F00();
void func_01F26180();

AnimeInfo D_01F26200[24] = {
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
    { 20029, 15, PAL(1024, 1228), 1464, 1478, 0 },
    { 20030, 24, PAL(2048, 2457), 1479, 1502, 1 },
    { 20031, 30, PAL(1024, 1228), 1503, 1532, 0 },
    { 20032, 30, PAL(1024, 1228), 1533, 1562, 0 },
    { 20037, 15, PAL(1024, 1228), 1563, 1577, 0 },
};

/* places of the events: x, y, z, sizes */
unsigned char D_01F26330[] = {
        0x72, 0x30, 0xC0, 0x47, 0xA4, 0xE6, 0xDE, 0xE5, 0xC0, 0xC7, 0x5D, 0x5F,
        0x8D, 0xE3, 0xC4, 0x47, 0x00, 0x80, 0xCA, 0x89, 0xC4, 0xC5, 0x5D, 0x5F,
        0x00, 0x94, 0xC0, 0xC7, 0x00, 0x80, 0x00, 0xC0, 0xA8, 0xC6, 0x40, 0x5A,
        /* -78771.5, -0.0, -45308.24 */ 0xC0, 0xD9, 0x99, 0xC7, 0x00, 0x80, 0x3D, 0xFC, 0x30, 0xC7,
        /* -78753.05, -0.0, -45332.93 */ 0x87, 0xD0, 0x99, 0xC7, 0x00, 0x80, 0xEF, 0x14, 0x31, 0xC7,
        /* -78801.7, -0.0, -45369.21 */ 0xDA, 0xE8, 0x99, 0xC7, 0x00, 0x80, 0x36, 0x39, 0x31, 0xC7,
        /* -78820.9, -0.0, -45345.11 */ 0x73, 0xF2, 0x99, 0xC7, 0x00, 0x80, 0x1C, 0x21, 0x31, 0xC7,
        /* 0.0, -0.0, -0.0 */ 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00, 0x80,
        0x3A, 0x77, 0xC1, 0x47, 0x00, 0x80, 0x19, 0x89, 0xC0, 0xC7, 0xCB, 0x5F,
        0x00, 0xC4, 0x86, 0x46, 0x00, 0x80, 0x00, 0xF6, 0xD1, 0x46, 0xBB, 0x5F,
        0x00, 0x57, 0xC6, 0xC7, 0x00, 0x80, 0x00, 0xA8, 0xAC, 0xC6, 0x40, 0x5E,
        0xBC, 0x45, 0x0A, 0x48, 0xC2, 0xE6, 0x1C, 0x63, 0x9A, 0xC6, 0xA4, 0xB2, 0x00, 0x5D,
        0xBC, 0x45, 0x0A, 0x48, 0xC2, 0xE6, 0x1C, 0x63, 0x9A, 0xC6, 0x83, 0xD8, 0x18, 0x5A, 0xA4, 0xB2, 0x00,
        0x5D,
        0x79, 0xB7, 0x9A, 0xC7, 0x00, 0x80, 0x74, 0x84, 0x5C, 0xC7, 0xD0, 0x5F,
        0x79, 0xB7, 0x9A, 0xC7, 0x00, 0x80, 0x79, 0xF4, 0x41, 0xC7, 0xCF, 0x5F,
        0x39, 0x6C, 0x99, 0xC7, 0x00, 0x80, 0x02, 0x1D, 0x30, 0xC7, 0xD0, 0x5F,
        0x66, 0x7A, 0xC0, 0xC7, 0x00, 0x80, 0x02, 0x40, 0x83, 0xC6, 0xD9, 0x5F,
        0x1F, 0xFD, 0xB9, 0x47, 0xC4, 0xD4, 0x89, 0x1B, 0xA2, 0xC7, 0xD9, 0x5F,
        0x00, 0xD5, 0xC4, 0xC7, 0x00, 0x80, 0x00, 0x7C, 0xB5, 0xC6, 0x14, 0x66,
        0x7A, 0x2C, 0xCD, 0xC7, 0x00, 0x80, 0x47, 0x2D, 0xBB, 0x45, 0x0C, 0x63,
        0x80, 0x21, 0x9D, 0xC7, 0x00, 0x80, 0xFE, 0xFD, 0x76, 0xC7, 0x0B, 0x63,
        0x7A, 0x4C, 0x9E, 0xC7, 0x00, 0x80, 0x47, 0x2D, 0xBB, 0x45, 0x0C, 0x63,
        0x00, 0x7B, 0xC0, 0xC7, 0x08, 0xE7, 0x06, 0xB4, 0x8C, 0xC6, 0xC5, 0x5F,
        0x80, 0x0D, 0xCC, 0xC7, 0x00, 0x80, 0x00, 0xE8, 0x28, 0x46, 0x4C, 0x60,
        0x00, 0x7B, 0xC0, 0xC7, 0x08, 0xEB, 0x06, 0xB4, 0x8C, 0xC6, 0xC5, 0x5F,
        0x02, 0x36, 0x58, 0x47, 0x00, 0x80, 0x00, 0xE8, 0x28, 0x46, 0xD0, 0x5F,
        0x80, 0x5E, 0x99, 0xC7, 0x07, 0xE7, 0x02, 0x9A, 0x62, 0xC7, 0x4C, 0x60,
        0x80, 0x5E, 0x99, 0xC7, 0x08, 0xEB, 0x02, 0x9A, 0x62, 0xC7, 0x4C, 0x60,
        0xFE, 0x32, 0x9A, 0x47, 0x00, 0x80, 0x00, 0xE8, 0x28, 0x46, 0xD0, 0x5F,
        0xCD, 0x36, 0x6C, 0xC7, 0x33, 0x3F, 0x81, 0xFD, 0xAB, 0xC6, 0x13, 0x60,
        0xE3, 0x63, 0x42, 0xC7, 0x00, 0x80, 0xFF, 0xEF, 0x2B, 0xC7, 0x5D, 0xDF, 0x40, 0x9E,
        0xCD, 0x36, 0x6C, 0xC7, 0x3E, 0xE6, 0x81, 0xFD, 0xAB, 0xC6, 0x13, 0x60,
        0x66, 0xAC, 0xC1, 0xC7, 0x00, 0x80, 0x78, 0xF8, 0x07, 0x47, 0x5D, 0x5F,
        0xCD, 0x36, 0x6C, 0xC7, 0x3F, 0xEA, 0x81, 0xFD, 0xAB, 0xC6, 0x13, 0x60,
        0x31, 0xDF, 0x6C, 0x47, 0x00, 0x80, 0x7A, 0xF8, 0x07, 0x47, 0x5D, 0x5F,
        0x40, 0x46, 0x0A, 0x48, 0x00, 0x80, 0x05, 0xAE, 0xA0, 0xC6, 0xDF, 0x5F,
        0xFD, 0x8C, 0xC2, 0x47, 0x00, 0x80, 0xFB, 0xBE, 0x6D, 0xC7, 0xDF, 0x5F,
        0x40, 0x46, 0x0A, 0x48, 0xA4, 0xE6, 0xF8, 0xDC, 0x94, 0xC6, 0xDF, 0x5F,
        0x5A, 0x8D, 0xC2, 0x47, 0x00, 0x80, 0x31, 0x82, 0x8D, 0xC6, 0xDF, 0x5F,
        0x40, 0x50, 0x08, 0x48, 0x07, 0xE9, 0x0A, 0xE9, 0x93, 0xC6, 0x12, 0x5F,
        0x03, 0x28, 0x07, 0x48, 0x00, 0x80, 0x27, 0x6D, 0x9D, 0xC6, 0xCB, 0x5F,
};

Event_List D_01F26520[] = {
#ifndef VERSION_2001
    { EV_FLAGS(146, 1, 0, 0, 0, 0), EV_COND(2, 0, 3, 0, 0, 0), EV_RESULT(4, 12, 4, 11, 1), EV_DONE(4, 0, 1699) },
#else
    { EV_FLAGS(146, 1, 0, 0, 0, 0), EV_COND(2, 0, 3, 0, 0, 0), EV_RESULT(4, 12, 4, 11, 1), EV_DONE(4, 0, 1582) },
#endif
    { EV_FLAGS(146, 0, 0, 0, 0, 0), EV_COND(2, 0, 3, 0, 0, 0), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(4, 0, 0) },
#ifndef VERSION_2001
    { 0, EV_COND(2, 24, 4, 0, 0, 0), EV_RESULT(10, 0, 0, 0, 0), EV_DONE(0, 5, 1584) },
#else
    { 0, EV_COND(2, 24, 4, 0, 0, 0), EV_RESULT(10, 0, 0, 0, 0), EV_DONE(0, 5, 1467) },
#endif
    { EV_FLAGS(94, 0, 0, 0, 0, 0), EV_COND(2, 36, 0, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 4, 94) },
    { EV_FLAGS(94, 0, 0, 0, 0, 0), EV_COND(2, 46, 0, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 4, 94) },
    { EV_FLAGS(94, 0, 0, 0, 0, 0), EV_COND(2, 56, 0, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 4, 94) },
    { EV_FLAGS(94, 0, 0, 0, 0, 0), EV_COND(2, 66, 0, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 4, 94) },
#ifndef VERSION_2001
    { EV_FLAGS(143, 0, 0, 1699, 1, 0), EV_COND(1, 76, 0, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 5, 143) },
#else
    { EV_FLAGS(143, 0, 0, 1582, 1, 0), EV_COND(1, 76, 0, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 5, 143) },
#endif
    { EV_FLAGS(144, 1, 0, 145, 0, 0), EV_COND(1, 76, 0, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 6, 145) },
    { EV_FLAGS(146, 1, 0, 147, 0, 0), EV_COND(1, 76, 0, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 7, 0) },
    { 0, EV_COND(2, 86, 2, 0, 0, 0), EV_RESULT(4, 98, 1, 14, 0), EV_DONE(4, 0, 0) },
    { EV_FLAGS(25, 0, 0, 0, 0, 0), EV_COND(2, 110, 3, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 2, 25) },
    { EV_FLAGS(26, 0, 0, 0, 0, 0), EV_COND(2, 122, 5, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 3, 26) },
    { EV_FLAGS(26, 0, 0, 0, 0, 0), EV_COND(2, 136, 6, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 3, 26) },
#ifndef VERSION_2001
    { 0, EV_COND(2, 154, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1570) },
    { 0, EV_COND(2, 166, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1571) },
    { 0, EV_COND(2, 178, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1572) },
    { EV_FLAGS(90, 1, 0, 0, 0, 0), EV_COND(2, 190, 2, 0, 0, 0), EV_RESULT(4, 202, 1, 13, 0), EV_DONE(4, 0, 1578) },
    { 0, EV_COND(10, 190, 2, 29, 1, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 1, 90) },
    { 0, EV_COND(2, 190, 2, 0, 0, 0), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(4, 0, 1579) },
#else
    { 0, EV_COND(2, 154, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1453) },
    { 0, EV_COND(2, 166, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1454) },
    { 0, EV_COND(2, 178, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1455) },
    { EV_FLAGS(90, 1, 0, 0, 0, 0), EV_COND(2, 190, 2, 0, 0, 0), EV_RESULT(4, 202, 1, 13, 0), EV_DONE(4, 0, 1461) },
    { 0, EV_COND(10, 190, 2, 26, 1, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 1, 90) },
    { 0, EV_COND(2, 190, 2, 0, 0, 0), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(4, 0, 1462) },
#endif
    { 0, EV_COND(2, 214, 1, 0, 0, 0), EV_RESULT(4, 226, 2, 13, 0), EV_DONE(7, 0, 0) },
#ifndef VERSION_2001
    { EV_FLAGS(61, 1, 0, 0, 0, 0), EV_COND(2, 238, 1, 0, 0, 0), EV_RESULT(4, 250, 2, 13, 0), EV_DONE(7, 0, 1563) },
#else
    { EV_FLAGS(61, 1, 0, 0, 0, 0), EV_COND(2, 238, 1, 0, 0, 0), EV_RESULT(4, 250, 2, 13, 0), EV_DONE(7, 0, 1446) },
#endif
    { 0, EV_COND(2, 238, 1, 0, 0, 1), EV_RESULT(7, 0, 0, 0, 0), EV_DONE(7, 255, 61) },
#ifndef VERSION_2001
    { 0, EV_COND(2, 262, 2, 0, 0, 0), EV_RESULT(4, 274, 1, 7, 1), EV_DONE(4, 0, 1608) },
    { 0, EV_COND(2, 286, 2, 0, 0, 0), EV_RESULT(4, 298, 1, 8, 0), EV_DONE(4, 0, 1646) },
    { 0, EV_COND(2, 310, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 254, 1609) },
    { 0, EV_COND(2, 322, 2, 0, 0, 0), EV_RESULT(4, 334, 1, 9, 1), EV_DONE(4, 0, 1647) },
    { EV_FLAGS(60, 1, 0, 0, 0, 0), EV_COND(2, 346, 1, 0, 0, 0), EV_RESULT(4, 358, 5, 6, 1), EV_DONE(4, 0, 1573) },
    { 0, EV_COND(2, 346, 1, 0, 0, 0), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(4, 0, 1574) },
    { 0, EV_COND(2, 372, 1, 0, 0, 0), EV_RESULT(4, 384, 2, 7, 0), EV_DONE(4, 0, 1607) },
    { 0, EV_COND(2, 396, 1, 0, 0, 0), EV_RESULT(4, 408, 2, 9, 0), EV_DONE(4, 0, 1645) },
    { 0, EV_COND(2, 420, 4, 0, 0, 0), EV_RESULT(4, 432, 3, 10, 0), EV_DONE(4, 0, 1674) },
    { 0, EV_COND(2, 444, 4, 0, 0, 0), EV_RESULT(4, 456, 3, 11, 1), EV_DONE(4, 0, 1701) },
    { 0, EV_COND(2, 468, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(8, 255, 1703) },
    { 0, EV_COND(2, 480, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 254, 1677) },
#else
    { 0, EV_COND(2, 262, 2, 0, 0, 0), EV_RESULT(4, 274, 1, 7, 1), EV_DONE(4, 0, 1491) },
    { 0, EV_COND(2, 286, 2, 0, 0, 0), EV_RESULT(4, 298, 1, 8, 0), EV_DONE(4, 0, 1529) },
    { 0, EV_COND(2, 310, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 254, 1492) },
    { 0, EV_COND(2, 322, 2, 0, 0, 0), EV_RESULT(4, 334, 1, 9, 1), EV_DONE(4, 0, 1530) },
    { EV_FLAGS(60, 1, 0, 0, 0, 0), EV_COND(2, 346, 1, 0, 0, 0), EV_RESULT(4, 358, 5, 6, 1), EV_DONE(4, 0, 1456) },
    { 0, EV_COND(2, 346, 1, 0, 0, 0), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(4, 0, 1457) },
    { 0, EV_COND(2, 372, 1, 0, 0, 0), EV_RESULT(4, 384, 2, 7, 0), EV_DONE(4, 0, 1490) },
    { 0, EV_COND(2, 396, 1, 0, 0, 0), EV_RESULT(4, 408, 2, 9, 0), EV_DONE(4, 0, 1528) },
    { 0, EV_COND(2, 420, 4, 0, 0, 0), EV_RESULT(4, 432, 3, 10, 0), EV_DONE(4, 0, 1557) },
    { 0, EV_COND(2, 444, 4, 0, 0, 0), EV_RESULT(4, 456, 3, 11, 1), EV_DONE(4, 0, 1584) },
    { 0, EV_COND(2, 468, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(8, 255, 1586) },
    { 0, EV_COND(2, 480, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 254, 1560) },
#endif
    { 0 },
};

Item_List D_01F26760[] = {
#ifndef VERSION_2001
    { -60082.9f, -21225.91f, 0xeb17, 0x3c5c, ITEM(1, 0, 0, 873) },
    { -100185.01f, -20166.86f, 0xdbf1, 0x8000, ITEM(4, 0, 0, 1023) },
    { 0 },
#else
    { -60082.9f, -21225.91f, 0xeb17, 0x3c5c, ITEM(1, 0, 0, 796) },
    { -100185.01f, -20166.86f, 0xdbf1, 0x8000, ITEM(4, 0, 0, 946) },
    { 0.0f, 0.0f, 0, 0, ITEM(7, 0, 0, 0) },
#endif
};

HitPlane D_01F26790[2] = {
    { 1, 1, 0, 4, 12, 0, { { 99850.0f, -2605.2f, -99415.0f, 1.0f }, { 99850.0f, -1322.0f, -99415.0f, 1.0f }, {
      99850.0f, -1322.0f, -98579.5f, 1.0f }, { 99850.0f, -2605.2f, -98579.5f, 1.0f } } },
    { 0, 0, 0, 0, 0, 0, { { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f }, {
      0.0f, 0.0f, 0.0f, 1.0f } } },
};

typedef float V4[4];
V4 D_01F26830 = { 0.3f, 0.3f, 0.3f, 0.0f };
V4 D_01F26840 = { 1.0f, 1.0f, 1.0f, 0.0f };
V4 D_01F26850 = { 0.0f, 0.0f, 1.0f, 0.0f };
V4 D_01F26860 = { 0.0f, 0.0f, 0.0f, 0.0f };
V4 D_01F26870 = { 0.0f, 0.0f, 0.0f, 0.0f };
V4 D_01F26880 = { 1.0f, 0.0f, 0.0f, 0.0f };
V4 D_01F26890 = { 1.0f, 0.0f, 0.0f, 0.0f };

void *D_01F268A0[8] = {
    0, (void *)func_01F25780, (void *)func_01F257D0, (void *)func_01F25800, (void *)func_01F25830,
    (void *)func_01F25860, (void *)func_01F25C50, (void *)func_01F25C90,
};

Model_List D_01F268C0[] = {
    { 1837, 0, 94, 0, { -78787.0f, -29.999998f, -45339.023f, 0.0f }, { -3.141592f, -0.929592f, -3.141592f, 0.0f } },
    { 0, 0, 0, 0, { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f } },
};
Stage_Draw D_01F26920 = { 0, (void *)func_01F25500, 0, 0 };

Enemy_List D_01F26940[] = {
    { 512, 9, 100800, -101000, -1700, -6433, 13, 320 },
    { 0 },
};
Stage_Data D_01F26970 = { (void *)D_01F26520, (void *)D_01F26330, (void *)D_01F268A0, (void *)D_01F26760, (void *)D_01F268C0, (void *)D_01F26940, 0, (void *)func_01F25ED0, (void *)func_01F25F00, 9, 1, (void *)D_01F26200, (void *)func_01F26180, (void *)&D_01F26920, 0, 0, 0 };
f32 D_01F269C0[3] = { -98800.0f, -500.0f, -16800.0f };
s16 D_01F269D0[3] = { 1171, 6306, 6009 };
Demo_Info D_01F269E0 = { 19, (void *)D_0127AA80, (void *)D_01F269D0, 0, 0, 0, V2001(60008, 60005), 0.0f, 0.0f, 0.0f };

Stage_File D_01F26A10[4] = {
    { 258, { &F_data_chr_jms_hhl_jms_mdl, &F_data_demo_ap_boss_hhl_jms_anm, &F_data_chr_jms_hhh_jms_kg1,
      &F_data_demo_ap_boss_hhl_jms_cls } },
    { 520, { &F_data_chr_red_red_mdl, &F_data_chr_red_red_anm, &F_data_chr_red_red_kg1, 0 } },
    { 512, { &F_data_chr_scu_scu_mdl, &F_data_chr_scu_scu_anm, &F_data_chr_scu_scu_kg1, 0 } }, { 0, { 0, 0, 0, 0 } },
};
f32 D_01F26A60[3] = { 99846.15f, -2202.74f, -100531.95f };
f32 D_01F26A70[2] = { 0.0f, -1.37444f };
f32 D_01F26A80[3] = { 100242.95f, -1731.02f, -100380.95f };
s32 D_01F26A90 = 0;
f32 D_01F26AA0[3] = { 0.3f, 0.9055f, 0.3f };
f32 D_01F26AB0[3] = { 2.2f, 2.2f, 2.4f };
f32 D_01F26AC0[3] = { 99438.0f, -3961.0f, -100124.0f };
f32 D_01F26AD0[3] = { 99438.375f, -3960.13f, -100123.69f };
f32 D_01F26AF0 = 0.19635f;
f32 D_01F26B00[3] = { 98804.95f, -450.0f, -98578.195f };
f32 D_01F26B10[3] = { 98804.95f, -450.0f, -98578.195f };
