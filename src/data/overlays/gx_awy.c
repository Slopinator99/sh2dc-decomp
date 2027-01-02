/* Data of the overlay GX/AWY.BIN. */
#include "types.h"
#include "version.h"
#include "anime_info.h"
#include "demo.h"
#include "stage_data.h"
#include "file_entry.h"

extern FileEntry F_data_chr_item_i_purse_mdl;
extern FileEntry F_data_chr_jms_hhh_jms_kg1;
extern FileEntry F_data_chr_jms_hhl_jms_mdl;
extern FileEntry F_data_demo_kitanai_hhl_jms_anm;
extern FileEntry F_data_demo_kitanai_i_purse_anm;
extern u8 D_0127AA80[];
void func_01F25530();
void func_01F25720();
void func_01F25900();
void func_01F25950();
void func_01F25980();
void func_01F259D0();
void func_01F25D50();
void func_01F261D0();
void func_01F26D20();
void func_01F26D90();

AnimeInfo D_01F27180[20] = {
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
unsigned char D_01F27280[] = {
        0x00, 0xEC, 0xAE, 0x46, 0x00, 0x80, 0x00, 0xC0, 0xA8, 0xC6, 0x40, 0x62,
        0x7A, 0xE5, 0x9C, 0x47, 0x84, 0xE7, 0x20, 0x67, 0xA3, 0xC7,
        /* 18500.0, -0.0, -22100.0 */ 0x00, 0x88, 0x90, 0x46, 0x00, 0x80, 0x00, 0xA8, 0xAC, 0xC6,
        0xDC, 0x68, 0x8E, 0x46, 0x00, 0x80, 0xFC, 0xFF, 0xAD, 0xC6, 0x00, 0x00, 0xCB, 0x59, 0x7F, 0x52, 0x8D,
        0x5B, 0x01, 0x59, 0x8D, 0x5B, 0x6D, 0x5A, 0xCB, 0x59, 0x6D, 0x5A, 0x00, 0x80,
        0x33, 0x00, 0xA3, 0x46, 0x00, 0x80, 0x23, 0x18, 0x9A, 0xC6, 0x9E, 0x59, 0xD9, 0x58,
        0x80, 0x80, 0xC2, 0x47, 0x00, 0x80, 0xC8, 0xA9, 0x3E, 0xC6, 0xD0, 0x5F,
        0x1A, 0x50, 0xAD, 0x46, 0x00, 0x80, 0x54, 0x41, 0xC2, 0xC7, 0xD0, 0x5F,
        0x2C, 0xA0, 0x99, 0x46, 0x00, 0x80, 0xB5, 0xC7, 0xBF, 0xC7, 0x2B, 0xD2, 0x49, 0xDC,
        0x00, 0x80, 0x99, 0x46, 0x00, 0x80, 0x00, 0x75, 0xBC, 0xC7, 0xFF, 0x5A,
        0xD9, 0xA5, 0x9D, 0x46, 0x00, 0x80, 0x8E, 0x75, 0xBC, 0xC7, 0x6D, 0x5E,
        0xED, 0xD2, 0xA1, 0x46, 0x00, 0x80, 0x08, 0x10, 0xBE, 0xC7, 0x99, 0x5E,
        0x9A, 0x9F, 0x8C, 0x46, 0x00, 0x80, 0x00, 0x0C, 0xC6, 0xC7, 0x1A, 0x6C, 0x78, 0x69,
        0x00, 0xA0, 0x8C, 0x46, 0x00, 0x80, 0x00, 0x5D, 0xC0, 0xC7, 0x4B, 0x69, 0xD0, 0x67,
        0xEC, 0xD8, 0x93, 0x46, 0x00, 0x80, 0x4A, 0x09, 0xC6, 0xC7, 0xDB, 0x5F,
        0xFE, 0xE3, 0x98, 0x46, 0x00, 0x80, 0x1A, 0x09, 0xC6, 0xC7, 0x2D, 0x5F,
        0x8D, 0xE3, 0xC4, 0x47, 0x00, 0x80, 0xCA, 0x89, 0xC4, 0xC5, 0x5D, 0x5F,
        0x72, 0x30, 0xC0, 0x47, 0xA4, 0xE6, 0xDE, 0xE5, 0xC0, 0xC7, 0x5D, 0x5F,
        0x80, 0x80, 0xC2, 0x47, 0x00, 0x80, 0xE3, 0x14, 0xBD, 0xC6, 0xD0, 0x5F,
        0x80, 0x80, 0xC2, 0x47, 0x00, 0x80, 0xE5, 0x14, 0xEF, 0xC6, 0xD0, 0x5F,
        0x7D, 0xE7, 0xC4, 0x47, 0x00, 0x80, 0xF4, 0xF2, 0xD9, 0xC6, 0xD0, 0x5F,
        0x4A, 0xB4, 0x89, 0x46, 0x00, 0x80, 0xFE, 0xBC, 0x8D, 0xC6, 0xD0, 0x5F,
        0x00, 0x80, 0x89, 0x46, 0x00, 0x80, 0x00, 0x40, 0x9C, 0xC6, 0x1A, 0x6C, 0xB0, 0x68,
        0x7D, 0xE7, 0xC4, 0x47, 0x00, 0x80, 0xF5, 0x72, 0xB4, 0xC6, 0xD0, 0x5F,
        0x7D, 0xE7, 0xC4, 0x47, 0x00, 0x80, 0xF5, 0xF2, 0x8E, 0xC6, 0xD0, 0x5F,
        0x02, 0x88, 0xC2, 0x47, 0x00, 0x80, 0x05, 0x88, 0x5B, 0xC6, 0xB0, 0x64, 0x40, 0x66,
        0x7D, 0xE7, 0xC4, 0x47, 0x00, 0x80, 0xB7, 0x66, 0x14, 0xC6, 0xD0, 0x5F,
        0x80, 0x80, 0xC2, 0x47, 0x00, 0x80, 0x8E, 0x53, 0xB5, 0xC5, 0xD0, 0x5F,
        0x5A, 0x8D, 0xC2, 0x47, 0x00, 0x80, 0x31, 0x82, 0x8D, 0xC6, 0xDF, 0x5F,
        0x40, 0x46, 0x0A, 0x48, 0xA4, 0xE6, 0xF8, 0xDC, 0x94, 0xC6, 0xDF, 0x5F,
        0x00, 0x01, 0x92, 0x46, 0x00, 0x80, 0xC0, 0x95, 0xC0, 0xC7, 0x00, 0x00, 0xF8, 0xDD, 0x7E, 0xE0, 0xF8,
        0xDD,
        0x00, 0xCC, 0x8D, 0x46, 0x00, 0x80, 0x00, 0x81, 0xBF, 0xC7, 0x4C, 0x60,
        0x00, 0xE8, 0x99, 0x46, 0x00, 0x80, 0x00, 0x49, 0xC0, 0xC7, 0x40, 0x5E,
        0x00, 0x40, 0x9C, 0x46, 0x00, 0x80, 0x00, 0x94, 0x8E, 0xC6, 0x40, 0x5E, 0x14, 0x61,
        0xC1, 0x3F, 0xAA, 0x46, 0x00, 0x80, 0x31, 0xAB, 0x9C, 0xC6, 0x00, 0x00, 0x5F, 0xE4, 0x67, 0xE2, 0x5F,
        0xE4, 0x67, 0xE2, 0x00, 0x80,
};

Event_List D_01F27450[] = {
    { 0, EV_COND(2, 0, 4, 0, 0, 0), EV_RESULT(4, 12, 0, 13, 1), EV_DONE(0, 0, 101) },
    { EV_FLAGS(102, 1, 0, 0, 0, 0), EV_COND(2, 22, 0, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 6, 0) },
    { EV_FLAGS(102, 1, 0, 0, 0, 0), EV_COND(2, 32, 9, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 5, 0) },
    { EV_FLAGS(102, 0, 0, 0, 0, 0), EV_COND(2, 32, 9, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 5, 0) },
    { EV_FLAGS(108, 0, 0, 0, 0, 0), EV_COND(2, 62, 5, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 7, 607) },
#ifndef VERSION_2001
    { 0, EV_COND(10, 76, 3, 31, 1, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 2, 113) },
    { EV_FLAGS(113, 1, 0, 0, 0, 0), EV_COND(2, 76, 3, 0, 0, 0), EV_RESULT(4, 88, 4, 0, 0), EV_DONE(1, 0, 1697) },
    { EV_FLAGS(113, 1, 0, 0, 0, 0), EV_COND(2, 88, 4, 0, 0, 0), EV_RESULT(4, 76, 3, 0, 1), EV_DONE(1, 0, 1697) },
#else
    { 0, EV_COND(10, 76, 3, 28, 1, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 2, 113) },
    { EV_FLAGS(113, 1, 0, 0, 0, 0), EV_COND(2, 76, 3, 0, 0, 0), EV_RESULT(4, 88, 4, 0, 0), EV_DONE(1, 0, 1580) },
    { EV_FLAGS(113, 1, 0, 0, 0, 0), EV_COND(2, 88, 4, 0, 0, 0), EV_RESULT(4, 76, 3, 0, 1), EV_DONE(1, 0, 1580) },
#endif
    { 0, EV_COND(2, 76, 3, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 1, 111) },
#ifndef VERSION_2001
    { 0, EV_COND(2, 76, 3, 0, 0, 0), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(1, 0, 1698) },
#else
    { 0, EV_COND(2, 76, 3, 0, 0, 0), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(1, 0, 1581) },
#endif
    { EV_FLAGS(114, 0, 0, 0, 0, 0), EV_COND(2, 100, 5, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 3, 114) },
#ifndef VERSION_2001
    { 0, EV_COND(2, 114, 2, 0, 0, 0), EV_RESULT(10, 0, 0, 0, 0), EV_DONE(0, 8, 1708) },
#else
    { 0, EV_COND(2, 114, 2, 0, 0, 0), EV_RESULT(10, 0, 0, 0, 0), EV_DONE(0, 8, 1591) },
#endif
    { 0, EV_COND(2, 126, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 0) },
    { 0, EV_COND(2, 138, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 0) },
#ifndef VERSION_2001
    { EV_FLAGS(1707, 0, 0, 0, 0, 0), EV_COND(4, 150, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1707) },
    { EV_FLAGS(1706, 0, 0, 0, 0, 0), EV_COND(4, 164, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1706) },
#else
    { EV_FLAGS(1590, 0, 0, 0, 0, 0), EV_COND(4, 150, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1590) },
    { EV_FLAGS(1589, 0, 0, 0, 0, 0), EV_COND(4, 164, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1589) },
#endif
    { 0, EV_COND(2, 178, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 254, 0) },
    { 0, EV_COND(2, 190, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 254, 0) },
#ifndef VERSION_2001
    { 0, EV_COND(10, 202, 4, 32, 1, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 4, 115) },
    { EV_FLAGS(115, 1, 0, 0, 0, 0), EV_COND(2, 202, 4, 0, 0, 0), EV_RESULT(4, 214, 3, 12, 0), EV_DONE(4, 0, 1699) },
    { 0, EV_COND(2, 202, 4, 0, 0, 0), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(4, 0, 1700) },
    { 0, EV_COND(2, 226, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 254, 1689) },
    { 0, EV_COND(2, 238, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1690) },
    { 0, EV_COND(2, 250, 4, 0, 0, 0), EV_RESULT(4, 262, 3, 0, 0), EV_DONE(1, 0, 1691) },
    { 0, EV_COND(2, 262, 3, 0, 0, 0), EV_RESULT(4, 250, 4, 0, 1), EV_DONE(1, 0, 1691) },
    { EV_FLAGS(1705, 0, 0, 0, 0, 0), EV_COND(4, 274, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1705) },
    { 0, EV_COND(2, 288, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1692) },
    { 0, EV_COND(2, 300, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1693) },
    { EV_FLAGS(1694, 0, 0, 0, 0, 0), EV_COND(4, 312, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1694) },
    { 0, EV_COND(2, 326, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1695) },
    { 0, EV_COND(2, 338, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1696) },
    { 0, EV_COND(2, 350, 3, 0, 0, 0), EV_RESULT(4, 362, 4, 12, 0), EV_DONE(4, 0, 1701) },
#else
    { 0, EV_COND(10, 202, 4, 29, 1, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 4, 115) },
    { EV_FLAGS(115, 1, 0, 0, 0, 0), EV_COND(2, 202, 4, 0, 0, 0), EV_RESULT(4, 214, 3, 12, 0), EV_DONE(4, 0, 1582) },
    { 0, EV_COND(2, 202, 4, 0, 0, 0), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(4, 0, 1583) },
    { 0, EV_COND(2, 226, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 254, 1572) },
    { 0, EV_COND(2, 238, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1573) },
    { 0, EV_COND(2, 250, 4, 0, 0, 0), EV_RESULT(4, 262, 3, 0, 0), EV_DONE(1, 0, 1574) },
    { 0, EV_COND(2, 262, 3, 0, 0, 0), EV_RESULT(4, 250, 4, 0, 1), EV_DONE(1, 0, 1574) },
    { EV_FLAGS(1588, 0, 0, 0, 0, 0), EV_COND(4, 274, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1588) },
    { 0, EV_COND(2, 288, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1575) },
    { 0, EV_COND(2, 300, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1576) },
    { EV_FLAGS(1577, 0, 0, 0, 0, 0), EV_COND(4, 312, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1577) },
    { 0, EV_COND(2, 326, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1578) },
    { 0, EV_COND(2, 338, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1579) },
    { 0, EV_COND(2, 350, 3, 0, 0, 0), EV_RESULT(4, 362, 4, 12, 0), EV_DONE(4, 0, 1584) },
#endif
    { 0, EV_COND(2, 374, 6, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 13, 0) },
    { 0, EV_COND(2, 392, 1, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 14, 0) },
    { 0, EV_COND(2, 404, 1, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 15, 0) },
    { 0, EV_COND(2, 416, 11, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 11, 0) },
    { 0, EV_COND(2, 430, 7, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 12, 0) },
    { 0 },
};

Item_List D_01F276B0[] = {
#ifndef VERSION_2001
    { 21052.99f, -19645.0f, 0xdd40, 0x38e4, ITEM(1, 0, 2, 747) },
    { 20922.0f, -19718.0f, 0xdd40, 0x3bc2, ITEM(1, 0, 2, 749) },
    { 21003.99f, -19674.0f, 0xdd40, 0x383d, ITEM(1, 0, 2, 751) },
    { 20967.99f, -19724.0f, 0xdd40, 0x8000, ITEM(1, 0, 2, 753) },
    { 17902.0f, -20178.99f, 0xdfd8, 0x8000, ITEM(4, 0, 0, 1399) },
    { 18516.5f, -96834.01f, 0xdc7c, 0x8000, ITEM(1, 0, 0, 875) },
    { 0 },
#else
    { 21052.99f, -19645.0f, 0xdd40, 0x38e4, ITEM(1, 0, 2, 670) },
    { 20922.0f, -19718.0f, 0xdd40, 0x3bc2, ITEM(1, 0, 2, 672) },
    { 21003.99f, -19674.0f, 0xdd40, 0x383d, ITEM(1, 0, 2, 674) },
    { 20967.99f, -19724.0f, 0xdd40, 0x8000, ITEM(1, 0, 2, 676) },
    { 17902.0f, -20178.99f, 0xdfd8, 0x8000, ITEM(4, 0, 0, 1322) },
    { 18516.5f, -96834.01f, 0xdc7c, 0x8000, ITEM(1, 0, 0, 798) },
    { 0.0f, 0.0f, 0, 0, ITEM(7, 0, 0, 0) },
#endif
};

void *D_01F27720[8] = {
    0, (void *)func_01F25720, (void *)func_01F25900, (void *)func_01F25950, (void *)func_01F25980,
    (void *)func_01F259D0, (void *)func_01F25D50, (void *)func_01F261D0,
};

Model_List D_01F27740[] = {
    { 1840, 0, 114, 0, { 19400.0f, -260.47495f, -98336.04f, 0.0f }, { -1.570796f, 0.0f, -0.650159f, 0.0f } },
    { 0, 0, 0, 0, { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f } },
};

Enemy_List D_01F277A0[] = {
    { 512, 75, 100200, -31300, 0, 0, 0, 0 },
    { 513, 76, 100000, -25700, 0, 0, 0, 3 },
    { 513, 77, 100000, -7300, 0, 6433, 0, 1 },
    { 513, 78, 100500, -8300, 0, -6433, 0, 3 },
    { 0 },
};
Stage_Draw D_01F27810 = { 0, 0, 0, (void *)func_01F25530 };
Stage_Data D_01F27830 = { (void *)D_01F27450, (void *)D_01F27280, (void *)D_01F27720, (void *)D_01F276B0, (void *)D_01F27740, (void *)D_01F277A0, 0, (void *)func_01F26D20, (void *)func_01F26D90, 9, 1, (void *)D_01F27180, 0, (void *)&D_01F27810, 0, 0, 0 };
f32 D_01F27880 = 99584.99f;
f32 D_01F27884[3] = { -500.0f, -12452.445f, 1.0f };
f32 D_01F27890[3] = { 99585.0f, -500.0f, -12452.445f };
f32 D_01F278A0[3] = { 100807.1f, -500.0f, -6053.4854f };
s16 D_01F278B0[8] = { 1170, 10096, 0, 0, 0, 0, 0, 0 };
Demo_Info D_01F278C0 = { 17, (void *)D_0127AA80, (void *)D_01F278B0, 0, 0, 0, V2001(60062, 60055), 44.0f, 0.0f, 0.0f };

Stage_File D_01F278F0[3] = {
    { 258, { &F_data_chr_jms_hhl_jms_mdl, &F_data_demo_kitanai_hhl_jms_anm, &F_data_chr_jms_hhh_jms_kg1, 0 } },
    { 1046, { &F_data_chr_item_i_purse_mdl, &F_data_demo_kitanai_i_purse_anm, 0, 0 } }, { 0, { 0, 0, 0, 0 } },
};
f32 D_01F27930[3] = { 20878.2f, -410.0f, -19711.13f };
f32 D_01F27940[3] = { 100807.1f, -500.0f, -6053.485f };

/* Types of these: from the code that uses them. */
s32 D_01F27820 = 0;
