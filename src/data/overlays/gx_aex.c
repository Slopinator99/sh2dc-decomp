/* Data of the overlay GX/AEX.BIN. */
#include "version.h"
#include "anime_info.h"
#include "demo.h"
#include "hit_plane.h"
#include "stage_data.h"
#include "file_entry.h"
typedef float f32; typedef short s16; typedef int s32; typedef unsigned char u8;

extern FileEntry F_data_chr_edi_hhh_edi_kg1;
extern FileEntry F_data_chr_edi_hhh_edi_mdl;
extern FileEntry F_data_chr_jms_hhh_jms_kg1;
extern FileEntry F_data_chr_jms_hhh_jms_notex_mdl;
extern FileEntry F_data_demo_gero_edi_hhh_edi_anm;
extern FileEntry F_data_demo_gero_edi_hhh_edi_cls;
extern FileEntry F_data_demo_gero_edi_hhh_jms_anm;
extern FileEntry F_data_demo_gero_edi_hhh_jms_cls;
extern u8 D_0127AA80[];
void func_01F25500();
void func_01F25780();
void func_01F25960();
void func_01F25C30();
void func_01F25C70();
void func_01F25D70();
void func_01F25DF0();
void func_01F25E50();

AnimeInfo D_01F25E80[20] = {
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
unsigned char D_01F25F80[] = {
        0x08, 0xCE, 0x9A, 0xC6, 0x00, 0x80, 0x80, 0xC8, 0xC5, 0x47, 0x8F, 0x5E,
        0xF7, 0x69, 0x9A, 0x46, 0x00, 0x80, 0x80, 0xD7, 0xC5, 0x47, 0x8F, 0x5E,
        0x00, 0xB6, 0x99, 0x46, 0x00, 0x80, 0x80, 0x5D, 0xC7, 0x47, 0x40, 0x62,
        0xD8, 0xF5, 0x40, 0xC7, 0x00, 0x80, 0xE1, 0x71, 0x81, 0xC7, 0xD0, 0x5F,
        0xFB, 0x25, 0xAF, 0xC6, 0x00, 0x80, 0xD3, 0x64, 0xC0, 0x47, 0xF9, 0x5F,
        0x00, 0xBF, 0xA8, 0xC6, 0x00, 0x80, 0xBA, 0x10, 0xC1, 0x47, 0xA4, 0x6A, 0xB0, 0x68,
        0x03, 0xF6, 0x9A, 0xC6, 0x00, 0x80, 0xC0, 0x07, 0xC1, 0x47, 0x8F, 0x5E,
        0x0F, 0x5B, 0xAB, 0xC6, 0x00, 0x80, 0x00, 0x7A, 0x6E, 0xC7, 0x00, 0x00, 0xC4, 0x59, 0xBC, 0x59, 0xC4,
        0x59,
        0x00, 0xA8, 0x45, 0xC7, 0x00, 0x80, 0x00, 0xE9, 0x68, 0xC7, 0xB0, 0x64, 0x40, 0x66,
        0xD8, 0xF5, 0x40, 0xC7, 0x00, 0x80, 0xC0, 0xAA, 0x4D, 0xC7, 0xD0, 0x5F,
        0xD8, 0xF5, 0x40, 0xC7, 0x00, 0x80, 0xC2, 0xAA, 0x34, 0xC7, 0xCF, 0x5F,
        0x00, 0x50, 0xB2, 0xC6, 0x00, 0x80, 0x66, 0x36, 0x70, 0xC7, 0xF9, 0x5F,
        0x00, 0xE0, 0xAB, 0xC6, 0x00, 0x80, 0x00, 0xDE, 0x6E, 0xC7, 0x6C, 0x6B, 0xB0, 0x68,
        0xE3, 0x63, 0x42, 0xC7, 0x00, 0x80, 0xFF, 0xEF, 0x2B, 0xC7, 0x5D, 0xDF, 0x40, 0x9E,
        0xCD, 0x36, 0x6C, 0xC7, 0x33, 0x3F, 0x81, 0xFD, 0xAB, 0xC6, 0x13, 0x60,
        0xF3, 0xFC, 0x45, 0xC7, 0x00, 0x80, 0xD7, 0x9D, 0x6C, 0xC7, 0xD9, 0x5F,
        0xA3, 0x4F, 0xC3, 0x47, 0xC4, 0xD4, 0x0B, 0xEF, 0x96, 0xC7, 0xD9, 0x5F,
        0x00, 0xF6, 0x2E, 0xC7, 0x00, 0x80, 0x27, 0x94, 0x6E, 0xC7, 0xD9, 0x5F,
        0x00, 0xE7, 0xAB, 0xC6, 0x00, 0x80, 0xFC, 0x46, 0x71, 0xC7, 0x93, 0x5F,
        0x00, 0x88, 0xA9, 0xC6, 0x00, 0x80, 0x80, 0x63, 0xC6, 0x47, 0x78, 0xDD, 0x14, 0x59, 0x78, 0xE1, 0xB0,
        0x58,
        0x00, 0x08, 0xAE, 0x46, 0x00, 0x80, 0x80, 0x6A, 0xC9, 0x47, 0x41, 0x65,
        0x00, 0x07, 0xAE, 0x46, 0x00, 0x80, 0x80, 0xCD, 0xC5, 0x47, 0x9A, 0x62,
        0x00, 0x87, 0xA1, 0x46, 0x00, 0x80, 0x40, 0xCD, 0xC5, 0x47, 0xE0, 0x65,
        0x5F, 0x89, 0xAB, 0xC6, 0x00, 0x80, 0x35, 0xA6, 0x6D, 0xC7, 0xD8, 0x64,
        0xFB, 0xDD, 0xAD, 0xC6, 0x00, 0x80, 0x7E, 0x7D, 0x69, 0xC7, 0x5C, 0x5C,
};

Event_List D_01F260C0[] = {
    { EV_FLAGS(85, 0, 0, 0, 0, 0), EV_COND(2, 0, 2, 0, 0, 0), EV_RESULT(5, 12, 1, 0, 0), EV_DONE(1, 1, 85) },
    { EV_FLAGS(86, 0, 0, 85, 1, 0), EV_COND(1, 12, 1, 0, 0, 0), EV_RESULT(4, 0, 2, 0, 0), EV_DONE(1, 0, 86) },
    { 0, EV_COND(2, 0, 2, 0, 0, 0), EV_RESULT(4, 12, 1, 0, 0), EV_DONE(1, 0, 0) },
    { 0, EV_COND(2, 12, 1, 0, 0, 0), EV_RESULT(4, 0, 2, 0, 0), EV_DONE(1, 0, 0) },
    { EV_FLAGS(85, 1, 0, 88, 0, 0), EV_COND(2, 24, 3, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 2, 0) },
#ifndef VERSION_2001
    { 0, EV_COND(2, 36, 4, 0, 0, 0), EV_RESULT(4, 48, 3, 0, 0), EV_DONE(1, 0, 1566) },
    { 0, EV_COND(2, 48, 3, 0, 0, 0), EV_RESULT(4, 36, 4, 0, 1), EV_DONE(1, 0, 1566) },
    { EV_FLAGS(1580, 0, 0, 0, 0, 0), EV_COND(4, 60, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1580) },
    { EV_FLAGS(1581, 0, 0, 0, 0, 0), EV_COND(4, 60, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1581) },
#else
    { 0, EV_COND(2, 36, 4, 0, 0, 0), EV_RESULT(4, 48, 3, 0, 0), EV_DONE(1, 0, 1449) },
    { 0, EV_COND(2, 48, 3, 0, 0, 0), EV_RESULT(4, 36, 4, 0, 1), EV_DONE(1, 0, 1449) },
    { EV_FLAGS(1463, 0, 0, 0, 0, 0), EV_COND(4, 60, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1463) },
    { EV_FLAGS(1464, 0, 0, 0, 0, 0), EV_COND(4, 60, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1464) },
#endif
    { 0, EV_COND(2, 74, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 0) },
    { 0, EV_COND(2, 86, 6, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 3, 84) },
#ifndef VERSION_2001
    { EV_FLAGS(1567, 0, 0, 0, 0, 0), EV_COND(4, 104, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1567) },
    { 0, EV_COND(2, 118, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 254, 1568) },
    { 0, EV_COND(2, 130, 4, 0, 0, 0), EV_RESULT(4, 142, 3, 0, 0), EV_DONE(1, 0, 1569) },
    { 0, EV_COND(2, 142, 3, 0, 0, 0), EV_RESULT(4, 130, 4, 0, 1), EV_DONE(1, 0, 1569) },
    { EV_FLAGS(1582, 0, 0, 0, 0, 0), EV_COND(4, 154, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1582) },
    { EV_FLAGS(1583, 0, 0, 0, 0, 0), EV_COND(4, 154, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1583) },
    { EV_FLAGS(60, 1, 0, 0, 0, 0), EV_COND(2, 168, 5, 0, 0, 0), EV_RESULT(4, 182, 1, 12, 0), EV_DONE(4, 0, 1573) },
#else
    { EV_FLAGS(1450, 0, 0, 0, 0, 0), EV_COND(4, 104, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1450) },
    { 0, EV_COND(2, 118, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 254, 1451) },
    { 0, EV_COND(2, 130, 4, 0, 0, 0), EV_RESULT(4, 142, 3, 0, 0), EV_DONE(1, 0, 1452) },
    { 0, EV_COND(2, 142, 3, 0, 0, 0), EV_RESULT(4, 130, 4, 0, 1), EV_DONE(1, 0, 1452) },
    { EV_FLAGS(1465, 0, 0, 0, 0, 0), EV_COND(4, 154, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1465) },
    { EV_FLAGS(1466, 0, 0, 0, 0, 0), EV_COND(4, 154, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1466) },
    { EV_FLAGS(60, 1, 0, 0, 0, 0), EV_COND(2, 168, 5, 0, 0, 0), EV_RESULT(4, 182, 1, 12, 0), EV_DONE(4, 0, 1456) },
#endif
    { 0, EV_COND(2, 168, 5, 0, 0, 1), EV_RESULT(7, 0, 0, 0, 0), EV_DONE(4, 255, 60) },
    { 0, EV_COND(2, 194, 3, 0, 0, 0), EV_RESULT(4, 206, 4, 13, 0), EV_DONE(4, 0, 0) },
#ifndef VERSION_2001
    { 0, EV_COND(2, 218, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1577) },
#else
    { 0, EV_COND(2, 218, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1460) },
#endif
    { 0, EV_COND(2, 230, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 0) },
    { 0, EV_COND(2, 242, 6, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 34, 0) },
    { 0, EV_COND(2, 260, 2, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 35, 0) },
    { 0, EV_COND(2, 272, 4, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 35, 0) },
    { 0, EV_COND(2, 284, 1, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 35, 0) },
    { 0, EV_COND(2, 296, 1, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 36, 0) },
    { 0, EV_COND(2, 308, 2, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 37, 0) },
    { 0 },
};

Item_List D_01F26290[] = {
#ifndef VERSION_2001
    { -18818.0f, -60080.0f, 0xdc9c, 0x8000, ITEM(1, 0, 0, 745) },
    { -17900.49f, 99100.48f, 0xca7a, 0xb947, ITEM(1, 0, 0, 843) },
    { 0 },
#else
    { -18818.0f, -60080.0f, 0xdc9c, 0x8000, ITEM(1, 0, 0, 668) },
    { -17900.49f, 99100.48f, 0xca7a, 0xb947, ITEM(1, 0, 0, 766) },
    { 0.0f, 0.0f, 0, 0, ITEM(7, 0, 0, 0) },
#endif
};

HitPlane D_01F262C0[4] = {
    { 1, 1, 0, 4, 12, 0, { { 19528.0f, -1200.0f, 101820.0f, 1.0f }, { 19528.0f, 0.0f, 101820.0f, 1.0f }, {
      19528.0f, 0.0f, 101445.0f, 1.0f }, { 19528.0f, -1200.0f, 101445.0f, 1.0f } } },
    { 1, 1, 0, 4, 12, 0, { { 19528.0f, -1200.0f, 101820.0f, 1.0f }, { 19651.0f, -1200.0f, 101820.0f, 1.0f }, {
      19651.0f, 0.0f, 101820.0f, 1.0f }, { 19528.0f, 0.0f, 101820.0f, 1.0f } } },
    { 1, 1, 0, 4, 12, 0, { { 19528.0f, 0.0f, 101445.0f, 1.0f }, { 19650.0f, 0.0f, 101445.0f, 1.0f }, { 19650.0f,
      -1200.0f, 101445.0f, 1.0f }, { 19528.0f, -1200.0f, 101445.0f, 1.0f } } },
    { 0, 0, 0, 0, 0, 0, { { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f }, {
      0.0f, 0.0f, 0.0f, 1.0f } } },
};
void *D_01F26400[4] = { 0, (void *)func_01F25500, (void *)func_01F25780, (void *)func_01F25960 };

Model_List D_01F26410[] = {
    { 1371, 0, 0, 0, { -22212.006f, 0.0f, 102151.49f, 0.0f }, { -0.0f, -0.0f, 0.0f, 0.0f } },
    { 0, 0, 0, 0, { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f } },
};

Enemy_List D_01F26470[] = {
    { 512, 51, -50000, -67000, 0, 0, 0, 0 },
    { 512, 52, -50000, -63000, 0, 0, 0, 1 },
    { 512, 53, -46500, -60800, 0, 6433, 0, 3 },
    { 512, 54, -50000, -47000, 0, 12867, 0, 3 },
    { 512, 55, -18300, -60800, 0, 1429, 0, 0 },
    { 512, 56, -21800, -58600, 0, 0, 0, 3 },
    { 0 },
};
Stage_Data D_01F26500 = { (void *)D_01F260C0, (void *)D_01F25F80, (void *)D_01F26400, (void *)D_01F26290, (void *)D_01F26410, (void *)D_01F26470, 0, (void *)func_01F25C70, (void *)func_01F25DF0, 9, 1, (void *)D_01F25E80, (void *)func_01F25E50, 0, (void *)func_01F25C30, (void *)func_01F25D70, 0 };
s32 D_01F26550 = 0x469760DD;
f32 D_01F26554 = 357.8001f;
f32 D_01F26558 = 101908.87f;
f32 D_01F26560[3] = { -0.0f, 0.0f, -0.0f };
s16 D_01F26570[6] = { 1050, 4503, 1051, 4504, 1052, 4505 };

s16 D_01F26580[54] = {
    213, 294, 294, 330, 330, 438, 438, 522, 522, 639, 639, 738, 738, 858, 858, 1044, 1044, 1194, 1194, 1320, 1338,
    1374, 1374, 1458, 1515, 1617, 1650, 1770, 1794, 1848, 1866, 1983, 1983, 2109, 2259, 2469, 2511, 2619, 2643, 2718,
    2718, 2784, 2817, 2934, 2934, 3003, 3051, 3126, 3174, 3219, 3219, 3408, -1, -1,
};
Demo_Info D_01F265F0 = { 13, (void *)D_0127AA80, (void *)D_01F26570, (void *)D_01F26580, 2, 0, V2001(60032, 60028), 39.0f, 0.0f, 0.0f };
s16 D_01F26618[4] = { 1053, 4506, 0, 0 };
s16 D_01F26620[4] = { 1054, 4507, 0, 0 };
s16 D_01F26628[6] = { 29, 104, 104, 164, -1, -1 };
s16 D_01F26640[10] = { 41, 80, 92, 290, 290, 365, 365, 440, -1, -1 };
Demo_Info D_01F26660 = { 13, 0, (void *)D_01F26618, (void *)D_01F26628, 28, 0, V2001(60034, 60030), 29.0f, 0.0f, 0.0f };
Demo_Info D_01F26690 = { 13, 0, (void *)D_01F26620, (void *)D_01F26640, 30, 0, V2001(60033, 60029), 35.0f, 0.0f, 0.0f };

Stage_File D_01F266C0[3] = {
    { 259, { &F_data_chr_jms_hhh_jms_notex_mdl, &F_data_demo_gero_edi_hhh_jms_anm, &F_data_chr_jms_hhh_jms_kg1,
      &F_data_demo_gero_edi_hhh_jms_cls } },
    { 264, { &F_data_chr_edi_hhh_edi_mdl, &F_data_demo_gero_edi_hhh_edi_anm, &F_data_chr_edi_hhh_edi_kg1,
      &F_data_demo_gero_edi_hhh_edi_cls } },
    { 0, { 0, 0, 0, 0 } },
};
f32 D_01F26700[2] = { 0.0f, 3.1415927f };
f32 D_01F26710[3] = { -20250.0f, -250.0f, 101550.0f };
