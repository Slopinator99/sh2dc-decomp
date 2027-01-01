/* Data of the overlay GX/AEW.BIN. */
#include "version.h"
#include "anime_info.h"
#include "demo.h"
#include "stage_data.h"
#include "file_entry.h"
typedef float f32; typedef short s16; typedef unsigned char u8;

extern FileEntry F_data_chr_item_i_keycou_mdl;
extern FileEntry F_data_chr_jms_hhh_jms_kg1;
extern FileEntry F_data_chr_jms_hhh_jms_mdl;
extern FileEntry F_data_chr_lau_lau_kg1;
extern FileEntry F_data_chr_lau_lau_mdl;
extern FileEntry F_data_demo_kagikeri_hhh_jms_anm;
extern FileEntry F_data_demo_kagikeri_hhh_jms_cls;
extern FileEntry F_data_demo_kagikeri_i_keycou_anm;
extern FileEntry F_data_demo_kagikeri_lau_anm;
extern FileEntry F_data_demo_kagikeri_lau_cls;
extern u8 D_0127AA80[];
void func_01F25500();
void func_01F25880();
void func_01F258E0();
void func_01F258F0();
void func_01F25A00();

AnimeInfo D_01F25A80[20] = {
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
unsigned char D_01F25B80[] = {
        0x9F, 0x7A, 0x5B, 0x47, 0x00, 0x80, 0xF6, 0xBF, 0x28, 0x46, 0xB0, 0x64,
        0x29, 0x35, 0x9C, 0x46, 0x00, 0x80, 0x3B, 0x3F, 0x9E, 0x46, 0x70, 0xDA, 0xC1, 0x55, 0xDA, 0xD2, 0x88,
        0x5D, 0xFF, 0x57, 0xED, 0x5A,
        0xE6, 0x38, 0x1C, 0x47, 0x00, 0x80, 0xFB, 0xDC, 0x35, 0x46, 0x5D, 0x5F,
        0x7D, 0xF8, 0x1F, 0x47, 0x00, 0x80, 0x1F, 0x84, 0x28, 0x46, 0xD0, 0x5F,
        0x32, 0x93, 0x90, 0x46, 0x00, 0x80, 0x00, 0x30, 0xAF, 0x46, 0xF9, 0x5F,
        0xFD, 0x42, 0x93, 0x46, 0x00, 0x80, 0x00, 0x2F, 0x8E, 0x46, 0xB0, 0x68, 0xA4, 0x6A,
        0x7D, 0x88, 0x3A, 0x47, 0x00, 0x80, 0x1F, 0x84, 0x28, 0x46, 0xD0, 0x5F,
        0x02, 0x36, 0x58, 0x47, 0x00, 0x80, 0x00, 0xE8, 0x28, 0x46, 0xD0, 0x5F,
        0x00, 0x7B, 0xC0, 0xC7, 0x08, 0xEB, 0x06, 0xB4, 0x8C, 0xC6, 0xC5, 0x5F,
        0x01, 0x2C, 0xA6, 0x46, 0x00, 0x80, 0x08, 0xCE, 0x9A, 0x46, 0x8F, 0x5E,
        0x08, 0x1F, 0x93, 0x46, 0x00, 0x80, 0x03, 0xF6, 0x9A, 0x46, 0x8F, 0x5E,
        0x00, 0xF4, 0xB0, 0x46, 0x00, 0x80, 0x00, 0x01, 0xAF, 0x46, 0x0D, 0x6C,
        0x00, 0x43, 0x93, 0x46, 0x00, 0x80, 0x00, 0xBF, 0xA8, 0x46, 0x00, 0x00, 0x9E, 0xEB, 0x09, 0x67, 0x9E,
        0xEB, 0x09, 0x67, 0xA4, 0xEA,
        0x00, 0x05, 0xA6, 0x46, 0x00, 0x80, 0x00, 0x2F, 0x8E, 0x46, 0xA4, 0x6A,
        0x1D, 0xFF, 0x9D, 0x46, 0x00, 0x80, 0xF1, 0x18, 0x9D, 0x46, 0xD5, 0xDF, 0x08, 0x5B, 0x97, 0xDC, 0x69,
        0x60, 0xF7, 0x57, 0xCE, 0x5B, 0x00, 0x00, 0x00, 0x80,
};

Event_List D_01F25C60[] = {
    { EV_FLAGS(67, 0, 0, 0, 0, 0), EV_COND(2, 0, 4, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 1, 0) },
    { EV_FLAGS(67, 1, 0, 92, 0, 0), EV_COND(2, 0, 4, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 4, 0) },
#ifndef VERSION_2001
    { EV_FLAGS(1648, 0, 0, 0, 0, 0), EV_COND(3, 0, 4, 0, 0, 0), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1648) },
#else
    { EV_FLAGS(1531, 0, 0, 0, 0, 0), EV_COND(3, 0, 4, 0, 0, 0), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1531) },
#endif
    { EV_FLAGS(66, 0, 0, 0, 0, 0), EV_COND(2, 12, 7, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 2, 66) },
#ifndef VERSION_2001
    { 0, EV_COND(2, 34, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1635) },
    { 0, EV_COND(2, 46, 1, 0, 0, 0), EV_RESULT(4, 58, 2, 0, 0), EV_DONE(1, 0, 1636) },
    { 0, EV_COND(2, 58, 2, 0, 0, 0), EV_RESULT(4, 46, 1, 0, 1), EV_DONE(1, 0, 1636) },
    { EV_FLAGS(1649, 0, 0, 0, 0, 0), EV_COND(4, 70, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1649) },
    { EV_FLAGS(1650, 0, 0, 0, 0, 0), EV_COND(4, 70, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1650) },
    { 0, EV_COND(2, 84, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1637) },
    { 0, EV_COND(2, 96, 1, 0, 0, 0), EV_RESULT(4, 108, 2, 12, 0), EV_DONE(4, 0, 1646) },
#else
    { 0, EV_COND(2, 34, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1518) },
    { 0, EV_COND(2, 46, 1, 0, 0, 0), EV_RESULT(4, 58, 2, 0, 0), EV_DONE(1, 0, 1519) },
    { 0, EV_COND(2, 58, 2, 0, 0, 0), EV_RESULT(4, 46, 1, 0, 1), EV_DONE(1, 0, 1519) },
    { EV_FLAGS(1532, 0, 0, 0, 0, 0), EV_COND(4, 70, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1532) },
    { EV_FLAGS(1533, 0, 0, 0, 0, 0), EV_COND(4, 70, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1533) },
    { 0, EV_COND(2, 84, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1520) },
    { 0, EV_COND(2, 96, 1, 0, 0, 0), EV_RESULT(4, 108, 2, 12, 0), EV_DONE(4, 0, 1529) },
#endif
    { 0, EV_COND(2, 120, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 0) },
    { 0, EV_COND(2, 132, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 0) },
    { 0, EV_COND(2, 144, 2, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 1, 0) },
    { 0, EV_COND(2, 156, 7, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 1, 0) },
    { 0, EV_COND(2, 178, 4, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 1, 0) },
    { 0, EV_COND(2, 190, 8, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 9, 0) },
    { 0 },
};

Item_List D_01F25D80[] = {
#ifndef VERSION_2001
    { 0 },
#else
    { 0.0f, 0.0f, 0, 0, ITEM(7, 0, 0, 0) },
#endif
};
void *D_01F25D90[4] = { 0, (void *)func_01F25500, (void *)func_01F25880, 0 };
Stage_Draw D_01F25DA0 = { 0, 0, (void *)func_01F25A00, 0 };

Model_List D_01F25DC0[] = {
    { 1794, 0, 66, 0, { 19979.719f, -333.7622f, 20395.0f, 0.0f }, { 1.570796f, -0.0f, -1.523667f, 0.0f } },
    { 1842, 0, 67, 0, { 56560.535f, -3.41766f, 11205.266f, 0.0f }, { -1.597323f, -0.06904f, 0.189038f, 0.0f } },
    { 1842, 0, 92, 67, { 57170.984f, -3.53376f, 11713.185f, 0.0f }, { -1.512634f, -0.053164f, 0.41216f, 0.0f } },
    { 0, 0, 0, 0, { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f } },
};

Enemy_List D_01F25E80[] = {
    { 512, 79, 60500, 30000, 0, 0, 0, 131 },
    { 512, 80, 60200, 28000, 0, -12867, 0, 128 },
    { 512, 81, 74000, 11200, 0, 6433, 0, 129 },
    { 512, 82, 51500, 11300, 0, -6433, 0, 131 },
    { 0 },
};
Stage_Data D_01F25EF0 = { (void *)D_01F25C60, (void *)D_01F25B80, (void *)D_01F25D90, (void *)D_01F25D80, (void *)D_01F25DC0, (void *)D_01F25E80, 0, (void *)func_01F258E0, 0, 9, 1, (void *)D_01F25A80, (void *)func_01F258F0, (void *)&D_01F25DA0, 0, 0, 0 };
s16 D_01F25F38[3] = { 1003, 2503, 10001 };
s16 D_01F25F40[10] = { 418, 451, 499, 523, 523, 565, 565, 610, -1, -1 };
Demo_Info D_01F25F60 = { 9, (void *)D_0127AA80, (void *)D_01F25F38, (void *)D_01F25F40, 5, 0, V2001(60055, 60048), 25.0f, 0.0f, 0.0f };

Stage_File D_01F25F90[4] = {
    { 259, { &F_data_chr_jms_hhh_jms_mdl, &F_data_demo_kagikeri_hhh_jms_anm, &F_data_chr_jms_hhh_jms_kg1,
      &F_data_demo_kagikeri_hhh_jms_cls } },
    { 260, { &F_data_chr_lau_lau_mdl, &F_data_demo_kagikeri_lau_anm, &F_data_chr_lau_lau_kg1,
      &F_data_demo_kagikeri_lau_cls } },
    { 1026, { &F_data_chr_item_i_keycou_mdl, &F_data_demo_kagikeri_i_keycou_anm, 0, 0 } }, { 0, { 0, 0, 0, 0 } },
};
f32 D_01F25FE0[3] = { 57170.984f, -3.53376f, 11713.185f };
f32 D_01F25FF0[3] = { -1.512634f, -0.053164f, 0.41216f };
