/* Data of the overlay GY/HBB.BIN. */
#include "version.h"
#include "anime_info.h"
#include "demo.h"
#include "hit_plane.h"
#include "stage_data.h"
#include "file_entry.h"
typedef float f32; typedef short s16; typedef int s32; typedef unsigned short u16; typedef unsigned char u8;

extern FileEntry F_data_chr_jms_hhh_jms_kg1;
extern FileEntry F_data_chr_jms_hhh_jms_notex_mdl;
extern FileEntry F_data_chr_jms_hhl_jms_notex_mdl;
extern FileEntry F_data_chr_mar_hhh_mar_kg1;
extern FileEntry F_data_chr_mar_hhh_mar_mdl;
extern FileEntry F_data_chr_mar_lll_mar_anm;
extern FileEntry F_data_chr_mar_lll_mar_mdl;
extern FileEntry F_data_demo_kakushi_hhl_jms_anm;
extern FileEntry F_data_demo_kakushi_hhl_jms_cls;
extern FileEntry F_data_demo_mar_saikai_hhh_jms_anm;
extern FileEntry F_data_demo_mar_saikai_hhh_jms_cls;
extern FileEntry F_data_demo_mar_saikai_hhh_mar_anm;
extern FileEntry F_data_demo_mar_saikai_hhh_mar_cls;
extern FileEntry F_data_demo_quizu_hhh_mar_anm;
extern u8 D_0127AA80[];
void func_01F25500();
void func_01F25820();
void func_01F25AD0();
void func_01F25B00();
void func_01F25B50();
void func_01F26D10();
void func_01F26EA0();
void func_01F26EE0();
void func_01F26F50();

AnimeInfo D_01F27380[17] = {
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
unsigned char D_01F27460[] = {
        0x00, 0xEA, 0x6C, 0xC7, 0xD0, 0xEB, 0x00, 0xBF, 0x56, 0xC8, 0x40, 0x5A,
        0x9F, 0x32, 0xC4, 0xC7, 0xDE, 0xE9, 0x78, 0x46, 0x54, 0xC8,
        0x20, 0x05, 0xC4, 0xC7, 0xDE, 0xE9, 0x12, 0x4D, 0x54, 0xC8,
        0x4E, 0x0D, 0xC4, 0xC7, 0xDE, 0xE9, 0xC6, 0x5D, 0x54, 0xC8,
        0x65, 0x3B, 0xC4, 0xC7, 0xDE, 0xE9, 0x86, 0x58, 0x54, 0xC8,
        0x00, 0x40, 0x9C, 0x46, 0x00, 0x80, 0x00, 0x55, 0x57, 0xC8, 0x40, 0x5E,
        0x00, 0x06, 0x95, 0x46, 0x00, 0x80, 0x40, 0xEB, 0x92, 0xC8, 0xB8, 0x5A,
        0x00, 0xB0, 0x9A, 0x46, 0x00, 0x80, 0xC0, 0x80, 0x57, 0xC8, 0x4C, 0xDC, 0x00, 0x80, 0x4C, 0xDC, 0x78,
        0x59,
        0x5E, 0xA2, 0x9C, 0x46, 0x00, 0x80, 0x39, 0x7F, 0x57, 0xC8, 0xD0, 0x5F,
        0x59, 0x4E, 0xA0, 0x46, 0x00, 0x80, 0x39, 0x7F, 0x57, 0xC8, 0xD0, 0x5F,
        /* 19849.15, -0.0, -301743.3 */ 0x4F, 0x12, 0x9B, 0x46, 0x00, 0x80, 0xEA, 0x55, 0x93, 0xC8,
        0x00, 0x45, 0x67, 0xC7, 0xD0, 0x67, 0x26, 0xA6, 0x56, 0xC8, 0x44, 0x5E,
        0xFD, 0x2F, 0x93, 0x46, 0x00, 0x80, 0xDA, 0x6D, 0x57, 0xC8, 0x44, 0x5E,
        0x00, 0x6D, 0x6C, 0xC7, 0x00, 0x00, 0xE0, 0x9C, 0x57, 0xC8, 0x08, 0x5F,
        0x00, 0x6D, 0x6C, 0xC7, 0xD0, 0xE7, 0xE0, 0x9C, 0x57, 0xC8, 0x08, 0x5F,
        0x00, 0x6D, 0x6C, 0xC7, 0xD0, 0xEB, 0xE0, 0x9C, 0x57, 0xC8, 0x08, 0x5F,
        0x00, 0xE2, 0x81, 0x46, 0x00, 0x80, 0x00, 0xC8, 0x2F, 0xC8, 0x08, 0x5F,
        0x00, 0x6D, 0x6C, 0xC7, 0xDC, 0xED, 0xE0, 0x9C, 0x57, 0xC8, 0x08, 0x5F,
        0x00, 0xCD, 0xC3, 0xC7, 0xA4, 0x6A, 0x80, 0x59, 0x50, 0xC8, 0x40, 0x5E,
        0x04, 0x5E, 0x97, 0x46, 0x00, 0x80, 0xC2, 0xA4, 0x7E, 0xC8, 0x08, 0x5F,
        0xC0, 0xD9, 0xC4, 0xC7, 0x00, 0x80, 0xC0, 0x3B, 0x56, 0xC8, 0x08, 0x5F,
        0xC0, 0xD9, 0xC4, 0xC7, 0xD0, 0xE7, 0xC0, 0x3B, 0x56, 0xC8, 0x08, 0x5F,
        0xC0, 0xD9, 0xC4, 0xC7, 0xD0, 0xEB, 0xC0, 0x3B, 0x56, 0xC8, 0x08, 0x5F,
        0x00, 0xEB, 0x6B, 0x47, 0x00, 0x80, 0x20, 0x35, 0x2F, 0xC8, 0xA4, 0x5E,
        0x00, 0xF0, 0x6B, 0xC7, 0xD0, 0x67, 0x00, 0x3C, 0x57, 0xC8, 0xB0, 0x64, 0xB0, 0x64,
        0x00, 0xF0, 0xA0, 0xC6, 0x00, 0x80, 0x80, 0xBA, 0x92, 0xC8, 0x40, 0x5A,
        /* 0.0, -0.0, -0.0 */ 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00, 0x80,
        0x00, 0x20, 0xCB, 0xC7, 0x00, 0x80, 0x00, 0xBC, 0x7C, 0xC8, 0xD0, 0x63,
        0x00, 0xD0, 0x68, 0xC7, 0x00, 0x80, 0x00, 0x8C, 0x07, 0xC8, 0xD0, 0x63,
        0x00, 0xF0, 0x6B, 0x47, 0x00, 0x80, 0x00, 0x9C, 0x2E, 0xC8, 0xD0, 0x63,
};

Event_List D_01F275D0[] = {
#ifndef VERSION_2001
    { 0, EV_COND(2, 0, 3, 0, 0, 1), EV_RESULT(10, 0, 0, 0, 0), EV_DONE(0, 13, 1955) },
#else
    { 0, EV_COND(2, 0, 3, 0, 0, 1), EV_RESULT(10, 0, 0, 0, 0), EV_DONE(0, 13, 1838) },
#endif
    { 0, EV_COND(2, 12, 0, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 6, 242) },
    { 0, EV_COND(2, 22, 0, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 6, 242) },
    { 0, EV_COND(2, 32, 0, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 6, 242) },
    { 0, EV_COND(2, 42, 0, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 6, 242) },
    { EV_FLAGS(224, 0, 0, 223, 1, 0), EV_COND(2, 52, 2, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 1, 224) },
    { EV_FLAGS(224, 1, 0, 223, 1, 0), EV_COND(2, 52, 2, 0, 0, 1), EV_RESULT(4, 64, 3, 0, 0), EV_DONE(12, 0, 0) },
    { EV_FLAGS(223, 0, 0, 0, 0, 0), EV_COND(2, 76, 6, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 2, 0) },
    { EV_FLAGS(223, 0, 0, 0, 0, 0), EV_COND(2, 94, 2, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 1, 0) },
    { EV_FLAGS(223, 1, 0, 0, 0, 0), EV_COND(2, 106, 2, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 1, 0) },
    { EV_FLAGS(225, 0, 0, 0, 0, 0), EV_COND(2, 118, 0, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 3, 225) },
    { 0, EV_COND(2, 64, 3, 0, 0, 1), EV_RESULT(4, 52, 2, 0, 0), EV_DONE(12, 0, 0) },
#ifndef VERSION_2001
    { 0, EV_COND(10, 128, 4, 38, 1, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 4, 222) },
    { EV_FLAGS(222, 0, 0, 0, 0, 0), EV_COND(2, 128, 4, 0, 0, 0), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(1, 0, 1852) },
    { EV_FLAGS(222, 1, 0, 0, 0, 0), EV_COND(2, 128, 4, 0, 0, 0), EV_RESULT(4, 140, 3, 0, 0), EV_DONE(1, 0, 1851) },
    { EV_FLAGS(222, 1, 0, 0, 0, 0), EV_COND(2, 140, 3, 0, 0, 0), EV_RESULT(4, 128, 4, 0, 0), EV_DONE(1, 0, 1851) },
    { 0, EV_COND(2, 152, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1893) },
    { 0, EV_COND(2, 164, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1921) },
    { 0, EV_COND(2, 176, 1, 0, 0, 0), EV_RESULT(4, 188, 2, 25, 1), EV_DONE(1, 0, 1929) },
    { 0, EV_COND(2, 200, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1954) },
#else
    { 0, EV_COND(10, 128, 4, 35, 1, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 4, 222) },
    { EV_FLAGS(222, 0, 0, 0, 0, 0), EV_COND(2, 128, 4, 0, 0, 0), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(1, 0, 1735) },
    { EV_FLAGS(222, 1, 0, 0, 0, 0), EV_COND(2, 128, 4, 0, 0, 0), EV_RESULT(4, 140, 3, 0, 0), EV_DONE(1, 0, 1734) },
    { EV_FLAGS(222, 1, 0, 0, 0, 0), EV_COND(2, 140, 3, 0, 0, 0), EV_RESULT(4, 128, 4, 0, 0), EV_DONE(1, 0, 1734) },
    { 0, EV_COND(2, 152, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1776) },
    { 0, EV_COND(2, 164, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1804) },
    { 0, EV_COND(2, 176, 1, 0, 0, 0), EV_RESULT(4, 188, 2, 25, 1), EV_DONE(1, 0, 1812) },
    { 0, EV_COND(2, 200, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1837) },
#endif
    { 0, EV_COND(2, 212, 2, 0, 0, 0), EV_RESULT(4, 224, 1, 27, 0), EV_DONE(4, 0, 0) },
#ifndef VERSION_2001
    { 0, EV_COND(2, 236, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1894) },
    { 0, EV_COND(2, 248, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1922) },
    { 0, EV_COND(2, 260, 3, 0, 0, 0), EV_RESULT(4, 272, 4, 25, 0), EV_DONE(4, 0, 1947) },
    { EV_FLAGS(1854, 0, 0, 0, 0, 0), EV_COND(4, 284, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1854) },
#else
    { 0, EV_COND(2, 236, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1777) },
    { 0, EV_COND(2, 248, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1805) },
    { 0, EV_COND(2, 260, 3, 0, 0, 0), EV_RESULT(4, 272, 4, 25, 0), EV_DONE(4, 0, 1830) },
    { EV_FLAGS(1737, 0, 0, 0, 0, 0), EV_COND(4, 284, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1737) },
#endif
    { 0, EV_COND(2, 298, 1, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 5, 0) },
#ifndef VERSION_2001
    { EV_FLAGS(21, 1, 1, 0, 0, 0), EV_COND(1, 310, 0, 0, 0, 0), EV_RESULT(4, 320, 2, 22, 0), EV_DONE(11, 0, 1884) },
    { EV_FLAGS(22, 1, 1, 0, 0, 0), EV_COND(1, 310, 0, 0, 0, 0), EV_RESULT(4, 332, 2, 24, 0), EV_DONE(11, 0, 1906) },
    { EV_FLAGS(23, 1, 1, 0, 0, 0), EV_COND(1, 310, 0, 0, 0, 0), EV_RESULT(4, 344, 2, 25, 0), EV_DONE(11, 0, 1946) },
#else
    { EV_FLAGS(21, 1, 1, 0, 0, 0), EV_COND(1, 310, 0, 0, 0, 0), EV_RESULT(4, 320, 2, 22, 0), EV_DONE(11, 0, 1767) },
    { EV_FLAGS(22, 1, 1, 0, 0, 0), EV_COND(1, 310, 0, 0, 0, 0), EV_RESULT(4, 332, 2, 24, 0), EV_DONE(11, 0, 1789) },
    { EV_FLAGS(23, 1, 1, 0, 0, 0), EV_COND(1, 310, 0, 0, 0, 0), EV_RESULT(4, 344, 2, 25, 0), EV_DONE(11, 0, 1829) },
#endif
    { 0 },
};

Item_List D_01F277B0[] = {
#ifndef VERSION_2001
    { 20210.63f, -221275.0f, 0xc87e, 0xbbee, ITEM(2, 0, 0, 1385) },
    { 0 },
#else
    { 20210.63f, -221275.0f, 0xc87e, 0xbbee, ITEM(2, 0, 0, 1308) },
    { 0.0f, 0.0f, 0, 0, ITEM(7, 0, 0, 0) },
#endif
};

HitPlane D_01F277D0[4] = {
    { 1, 1, 0, 4, 8, 0, { { 19520.0f, 0.0f, -220520.0f, 1.0f }, { 19520.0f, -915.0f, -220520.0f, 1.0f }, {
      19520.0f, -915.0f, -220690.0f, 1.0f }, { 19520.0f, 0.0f, -220690.0f, 1.0f } } },
    { 1, 1, 0, 4, 8, 0, { { 19520.0f, 0.0f, -220690.0f, 1.0f }, { 19520.0f, -915.0f, -220690.0f, 1.0f }, {
      20080.0f, -915.0f, -220690.0f, 1.0f }, { 20080.0f, 0.0f, -220690.0f, 1.0f } } },
    { 1, 1, 0, 4, 8, 0, { { 20080.0f, 0.0f, -220690.0f, 1.0f }, { 20080.0f, -915.0f, -220690.0f, 1.0f }, {
      20080.0f, -915.0f, -220520.0f, 1.0f }, { 20080.0f, 0.0f, -220520.0f, 1.0f } } },
    { 0, 0, 0, 0, 0, 0, { { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f }, {
      0.0f, 0.0f, 0.0f, 1.0f } } },
};

HitPlane D_01F27910[4] = {
    { 1, 1, 0, 4, 8, 0, { { 19985.0f, 0.0f, -220520.0f, 1.0f }, { 19985.0f, -915.0f, -220520.0f, 1.0f }, {
      19985.0f, -915.0f, -220690.0f, 1.0f }, { 19985.0f, 0.0f, -220690.0f, 1.0f } } },
    { 1, 1, 0, 4, 8, 0, { { 19985.0f, 0.0f, -220690.0f, 1.0f }, { 19985.0f, -915.0f, -220690.0f, 1.0f }, {
      20545.0f, -915.0f, -220690.0f, 1.0f }, { 20545.0f, 0.0f, -220690.0f, 1.0f } } },
    { 1, 1, 0, 4, 8, 0, { { 20545.0f, 0.0f, -220690.0f, 1.0f }, { 20545.0f, -915.0f, -220690.0f, 1.0f }, {
      20545.0f, -915.0f, -220520.0f, 1.0f }, { 20545.0f, 0.0f, -220520.0f, 1.0f } } },
    { 0, 0, 0, 0, 0, 0, { { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f }, {
      0.0f, 0.0f, 0.0f, 1.0f } } },
};

void *D_01F27A50[8] = {
    0, (void *)func_01F25500, (void *)func_01F25820, (void *)func_01F25AD0, (void *)func_01F25B00,
    (void *)func_01F25B50, (void *)func_01F26D10, 0,
};

Model_List D_01F27A70[] = {
    { 1810, 0, 225, 0, { 19849.154f, -2.931442f, -301743.3f, 0.0f }, { -0.0f, -0.0f, 0.0f, 0.0f } },
    { 1063, 0, 223, 0, { 20020.938f, -0.0f, -220018.92f, 0.0f }, { 0.0f, -0.0f, -0.0f, 0.0f } },
    { 1063, 0, 0, 223, { 20490.928f, -0.0f, -220018.89f, 0.0f }, { 0.0f, -0.0f, -0.0f, 0.0f } },
    { 0, 0, 0, 0, { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f } },
};
Stage_Data D_01F27B30 = { (void *)D_01F275D0, (void *)D_01F27460, (void *)D_01F27A50, (void *)D_01F277B0, (void *)D_01F27A70, 0, 0, (void *)func_01F26EE0, (void *)func_01F26F50, 10, 1, (void *)D_01F27380, 0, 0, (void *)func_01F26EA0, 0, 0 };
f32 D_01F27B80[3] = { 20490.928f, -0.0f, -220018.89f };
f32 D_01F27B90[3] = { 0.0f, -0.0f, -0.0f };
s16 D_01F27BA0[3] = { 1116, 3021, 10215 };
s16 D_01F27BB0[12] = { 40, 166, 166, 247, 247, 391, 391, 463, 463, 574, -1, -1 };

s16 D_01F27BD0[42] = {
    0, 45, 45, 90, 90, 255, 255, 300, 348, 477, 501, 528, 528, 585, 585, 678, 678, 744, 744, 819, 819, 918, 918, 1035,
    1035, 1188, 1230, 1284, 1284, 1344, 1344, 1413, 1413, 1572, 1572, 1692, 1692, 1800, 1800, 1896, -1, -1,
};
Demo_Info D_01F27C30 = { 45, 0, (void *)D_01F27BA0, (void *)D_01F27BB0, 27, 0, V2001(60083, 60076), 40.0f, 0.0f, 0.0f };
f32 D_01F27C60[3] = { 19652.975f, 0.0f, -220846.75f };
f32 D_01F27C70[2] = { 0.0f, 2.1113927f };
f32 D_01F27C80[3] = { 18840.0f, -500.0f, -220800.0f };
f32 D_01F27C90[3] = { 19814.75f, 0.0f, -220911.1f };
s16 D_01F27CA0[8] = { 1177, 10216, 0, 0, 0, 0, 0, 0 };
Demo_Info D_01F27CB0 = { 44, (void *)D_0127AA80, (void *)D_01F27CA0, 0, 0, 0, V2001(60082, 60075), 18.0f, 0.0f, 0.0f };
f32 D_01F27CE0[3] = { -59205.0f, 1500.0f, -219600.0f };
s16 D_01F27CF0[4] = { 966, 3022, 0, 0 };
s16 D_01F27CF8[4] = { 165, 235, -1, -1 };
Demo_Info D_01F27D00 = { 46, (void *)D_0127AA80, (void *)D_01F27CF0, (void *)D_01F27CF8, 74, 0, 0, 0.0f, 0.0f, 0.0f };

typedef struct { u16 start, end; } Span;
Span D_01F27D30[44] = {
    { 218, 330 }, { 330, 523 }, { 523, 681 }, { 681, 829 }, { 829, 909 }, { 909, 1082 }, { 1082, 1178 },
    { 1178, 1306 }, { 1306, 1384 }, { 1384, 1474 }, { 1474, 1598 }, { 1598, 1713 }, { 1713, 1785 }, { 1785, 1927 },
    { 1927, 1998 }, { 1998, 2084 }, { 2084, 2184 }, { 2184, 2317 }, { 2317, 2441 }, { 2441, 2675 }, { 2675, 2930 },
    { 2930, 3015 }, { 3015, 3176 }, { 3176, 3329 }, { 3329, 3405 }, { 3405, 3484 }, { 3484, 3584 }, { 3584, 3670 },
    { 3670, 3794 }, { 3794, 3926 }, { 3926, 3995 }, { 3995, 4077 }, { 4077, 4209 }, { 4209, 4272 }, { 4272, 4334 },
    { 4334, 4411 }, { 4411, 4473 }, { 4473, 4550 }, { 4550, 4695 }, { 4695, 4836 }, { 4836, 5001 }, { 5001, 5100 },
    { 65535, 65535 }, { 0, 0 },
};

Stage_File D_01F27DE0[2] = {
    { 262, { &F_data_chr_mar_hhh_mar_mdl, &F_data_demo_quizu_hhh_mar_anm, &F_data_chr_mar_hhh_mar_kg1, 0 } },
    { 0, { 0, 0, 0, 0 } },
};
s16 D_01F27E10[5][2] = { { 57, -128 }, { 57, -75 }, { 57, -22 }, { 29, 128 }, { 85, 128 } };
s32 D_01F27E34[1] = { 160 };
s32 D_01F27E38[1] = { 64 };
s32 D_01F27E3C[13] = { 240, 0, 80, 64, 160, 0, 0, 64, 80, 64, 0, 128, 80 };
s32 D_01F27E74[7] = { -2704, 400, -1840, 400, -976, -48, 1456 };

Stage_File D_01F27E90[5] = {
    { 261, { &F_data_chr_mar_lll_mar_mdl, &F_data_chr_mar_lll_mar_anm, &F_data_chr_mar_hhh_mar_kg1, 0 } },
    { 259, { &F_data_chr_jms_hhh_jms_notex_mdl, &F_data_demo_mar_saikai_hhh_jms_anm, &F_data_chr_jms_hhh_jms_kg1,
      &F_data_demo_mar_saikai_hhh_jms_cls } },
    { 258, { &F_data_chr_jms_hhl_jms_notex_mdl, &F_data_demo_kakushi_hhl_jms_anm, &F_data_chr_jms_hhh_jms_kg1,
      &F_data_demo_kakushi_hhl_jms_cls } },
    { 262, { &F_data_chr_mar_hhh_mar_mdl, &F_data_demo_mar_saikai_hhh_mar_anm, &F_data_chr_mar_hhh_mar_kg1,
      &F_data_demo_mar_saikai_hhh_mar_cls } },
    { 0, { 0, 0, 0, 0 } },
};
