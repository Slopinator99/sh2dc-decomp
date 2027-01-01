/* Data of the overlay GX/AOT.BIN. */
#include "version.h"
#include "anime_info.h"
#include "demo.h"
#include "stage_data.h"
#include "file_entry.h"
typedef int s32; typedef unsigned char u8;

extern FileEntry F_data_chr_jms_hhh_jms_kg1;
extern FileEntry F_data_chr_jms_hhh_jms_mdl;
extern FileEntry F_data_demo_tobira_c_hhh_jms_anm;
extern FileEntry F_data_demo_tobira_hhh_jms_anm;
extern u8 D_0127AA80[];
extern u8 D_01282A80[];
void func_01F25500();
void func_01F25530();
void func_01F259B0();
void func_01F259E0();
void func_01F25C90();
void func_01F25E30();
void func_01F25E60();

AnimeInfo D_01F25F00[20] = {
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
unsigned char D_01F26000[] = {
        /* 0.0, -0.0, -0.0 */ 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00, 0x80,
        0x00, 0xEC, 0xAE, 0x46, 0x00, 0x80, 0x00, 0xC0, 0xA8, 0xC6, 0x40, 0x62,
        0x8D, 0xFF, 0xE9, 0xC7, 0x00, 0x80, 0xFB, 0xDC, 0x35, 0x46, 0x5D, 0x5F,
        0x0C, 0x0B, 0xC9, 0xC7, 0x00, 0x80, 0x00, 0x30, 0x0E, 0x46, 0xEE, 0x60,
        0xC0, 0xF6, 0xA9, 0x47, 0x1A, 0x7A, 0xB6, 0x62, 0x8A, 0xC7, 0x4C, 0x5C, 0x79, 0xD7, 0xBF, 0x4F, 0x52,
        0xE1, 0xA1, 0xDB, 0x63, 0xE0, 0x00, 0x00, 0x00, 0x80,
        0x0E, 0xAF, 0xD1, 0xC7, 0x00, 0x80, 0x3B, 0x39, 0x7C, 0x45, 0xE3, 0x62,
        0x7A, 0x2C, 0xCD, 0xC7, 0x00, 0x80, 0x47, 0x2D, 0xBB, 0x45, 0x0C, 0x63,
        0x00, 0xD5, 0xC4, 0xC7, 0x00, 0x80, 0x00, 0x7C, 0xB5, 0xC6, 0x14, 0x66,
        0x7A, 0x4C, 0x9E, 0xC7, 0x00, 0x80, 0x47, 0x2D, 0xBB, 0x45, 0x0C, 0x63,
        0x80, 0x21, 0x9D, 0xC7, 0x00, 0x80, 0xFE, 0xFD, 0x76, 0xC7, 0x0B, 0x63,
        0x1F, 0xFD, 0xB9, 0x47, 0xC4, 0xD4, 0x89, 0x1B, 0xA2, 0xC7, 0xD9, 0x5F,
        0x66, 0x7A, 0xC0, 0xC7, 0x00, 0x80, 0x02, 0x40, 0x83, 0xC6, 0xD9, 0x5F,
        0xA3, 0x4F, 0xC3, 0x47, 0xC4, 0xD4, 0x0B, 0xEF, 0x96, 0xC7, 0xD9, 0x5F,
        0xF3, 0xFC, 0x45, 0xC7, 0x00, 0x80, 0xD7, 0x9D, 0x6C, 0xC7, 0xD9, 0x5F,
        0x00, 0xF7, 0xA3, 0xC7, 0x1A, 0x7A, 0x00, 0x40, 0x83, 0x45, 0x6C, 0x63,
};

Event_List D_01F260C0[] = {
    { EV_FLAGS(99, 1, 0, 98, 0, 1), EV_COND(1, 0, 0, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 4, 97) },
#ifndef VERSION_2001
    { EV_FLAGS(99, 1, 1, 98, 1, 1), EV_COND(1, 0, 0, 0, 0, 0), EV_RESULT(4, 10, 4, 11, 0), EV_DONE(0, 0, 1610) },
#else
    { EV_FLAGS(99, 1, 1, 98, 1, 1), EV_COND(1, 0, 0, 0, 0, 0), EV_RESULT(4, 10, 4, 11, 0), EV_DONE(0, 0, 1493) },
#endif
    { EV_FLAGS(101, 1, 0, 100, 0, 1), EV_COND(1, 0, 0, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 5, 0) },
#ifndef VERSION_2001
    { EV_FLAGS(101, 1, 1, 100, 1, 1), EV_COND(1, 0, 0, 0, 0, 0), EV_RESULT(4, 22, 3, 7, 0), EV_DONE(6, 0, 1610) },
#else
    { EV_FLAGS(101, 1, 1, 100, 1, 1), EV_COND(1, 0, 0, 0, 0, 0), EV_RESULT(4, 22, 3, 7, 0), EV_DONE(6, 0, 1493) },
#endif
    { EV_FLAGS(118, 1, 0, 0, 0, 0), EV_COND(2, 34, 2, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 3, 0) },
    { EV_FLAGS(95, 1, 0, 0, 0, 0), EV_COND(2, 34, 2, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 2, 118) },
    { EV_FLAGS(95, 0, 0, 0, 0, 0), EV_COND(2, 34, 2, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 3, 0) },
    { EV_FLAGS(117, 0, 0, 0, 0, 0), EV_COND(2, 46, 8, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 1, 117) },
    { 0, EV_COND(2, 72, 1, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 8, 0) },
#ifndef VERSION_2001
    { 0, EV_COND(2, 84, 2, 0, 0, 0), EV_RESULT(4, 96, 1, 12, 1), EV_DONE(7, 0, 1565) },
    { EV_FLAGS(61, 1, 0, 0, 0, 0), EV_COND(2, 108, 2, 0, 0, 0), EV_RESULT(4, 120, 1, 12, 1), EV_DONE(7, 0, 1563) },
    { 0, EV_COND(2, 108, 2, 0, 0, 0), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(7, 0, 1564) },
    { 0, EV_COND(2, 132, 1, 0, 0, 0), EV_RESULT(4, 144, 2, 12, 0), EV_DONE(1, 0, 1578) },
    { 0, EV_COND(2, 156, 4, 0, 0, 0), EV_RESULT(4, 168, 3, 6, 1), EV_DONE(4, 0, 1575) },
#else
    { 0, EV_COND(2, 84, 2, 0, 0, 0), EV_RESULT(4, 96, 1, 12, 1), EV_DONE(7, 0, 1448) },
    { EV_FLAGS(61, 1, 0, 0, 0, 0), EV_COND(2, 108, 2, 0, 0, 0), EV_RESULT(4, 120, 1, 12, 1), EV_DONE(7, 0, 1446) },
    { 0, EV_COND(2, 108, 2, 0, 0, 0), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(7, 0, 1447) },
    { 0, EV_COND(2, 132, 1, 0, 0, 0), EV_RESULT(4, 144, 2, 12, 0), EV_DONE(1, 0, 1461) },
    { 0, EV_COND(2, 156, 4, 0, 0, 0), EV_RESULT(4, 168, 3, 6, 1), EV_DONE(4, 0, 1458) },
#endif
    { 0, EV_COND(2, 180, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(14, 255, 0) },
    { 0 },
};

void *D_01F261C0[8] = {
    0, (void *)func_01F25500, (void *)func_01F25530, (void *)func_01F259B0, (void *)func_01F259E0,
    (void *)func_01F25C90, 0, 0,
};

Model_List D_01F261E0[] = {
    { 1377, 0, 0, 0, { 86999.375f, 591.0353f, -71274.836f, 0.0f }, { 0.000007f, 0.410013f, -0.000002f, 0.0f } },
    { 1823, 0, 118, 0, { -103369.96f, -494.99976f, 9170.001f, 0.0f }, { 1.960796f, -0.0f, 0.0f, 0.0f } },
    { 1821, 0, 117, 0, { 87014.99f, 324.99997f, -71260.016f, 0.0f }, { 1.570796f, -0.0f, 0.0f, 0.0f } },
    { 0, 0, 0, 0, { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f } },
};

Enemy_List D_01F262A0[] = {
    { 512, 85, 84000, -72500, 0, 0, 0, 1152 },
    { 512, 86, 85000, -71000, 0, 0, 0, 1152 },
    { 512, 87, 86800, -71700, 0, 0, 0, 1152 },
    { 0 },
};
Stage_Data D_01F262F0 = { (void *)D_01F260C0, (void *)D_01F26000, (void *)D_01F261C0, 0, (void *)D_01F261E0, (void *)D_01F262A0, (void *)func_01F25E30, 0, (void *)func_01F25E60, 2, 0, (void *)D_01F25F00, 0, 0, 0, 0, 0 };
s32 D_01F26338 = -692;
s32 D_01F26340 = 1444;
s32 D_01F26348[1] = { 1047 };
s32 D_01F26350[1] = { 1048 };
Demo_Info D_01F26360 = { 16, (void *)D_0127AA80, (void *)D_01F26348, 0, 0, 0, V2001(60110, 60102), 0.0f, 0.0f, 0.0f };
Demo_Info D_01F26390 = { 16, (void *)D_01282A80, (void *)D_01F26350, 0, 0, 0, V2001(60111, 60103), 0.0f, 0.0f, 0.0f };

Stage_File D_01F263C0[2] = {
    { 259, { &F_data_chr_jms_hhh_jms_mdl, &F_data_demo_tobira_hhh_jms_anm, &F_data_chr_jms_hhh_jms_kg1, 0 } },
    { 0, { 0, 0, 0, 0 } },
};
s32 D_01F263E8[1] = { 1049 };
Demo_Info D_01F263F0 = { 16, (void *)D_0127AA80, (void *)D_01F263E8, 0, 0, 0, V2001(60112, 60104), 18.0f, 0.0f, 0.0f };

Stage_File D_01F26420[4] = {
    { 259, { &F_data_chr_jms_hhh_jms_mdl, &F_data_demo_tobira_c_hhh_jms_anm, &F_data_chr_jms_hhh_jms_kg1, 0 } },
    { 0, { 0, 0, 0, 0 } }, { 0, { 0, 0, 0, 0 } }, { 0, { 0, 0, 0, 0 } },
};
