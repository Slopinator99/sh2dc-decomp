/* Data of the overlay GZ/LAK.BIN. */
#include "version.h"
#include "anime_info.h"
#include "demo.h"
#include "stage_data.h"
#include "file_entry.h"
typedef float f32; typedef short s16; typedef unsigned char u8;

extern FileEntry F_data_chr_boat_boat_mdl;
extern FileEntry F_data_chr_item_mx2_mdl;
extern FileEntry F_data_chr_jms_hhh_jms_kg1;
extern FileEntry F_data_chr_jms_hhh_jms_notex_mdl;
extern FileEntry F_data_demo_boat1_boat_anm;
extern FileEntry F_data_demo_boat1_hhh_jms_anm;
extern FileEntry F_data_demo_boat1_hhh_jms_cls;
extern FileEntry F_data_demo_fukatsu_d_boat_anm;
extern FileEntry F_data_demo_fukatsu_d_hhh_jms_anm;
extern FileEntry F_data_demo_fukatsu_d_hhh_jms_cls;
extern FileEntry F_data_demo_fukatsu_d_mx2_anm;
extern u8 D_0127AA80[];
void func_01F25500();
void func_01F256C0();
void func_01F25870();
void func_01F258A0();
void func_01F25B40();
void func_01F269C0();
void func_01F269E0();
void func_01F26AD0();
void func_01F26B10();
void func_01F26DE0();

AnimeInfo D_01F26F80[4] = {
    { 20001, 20, PAL(1024, 1228), 1024, 1043, 0, 9 },
    { 20004, 150, 0, 1044, 1193, 1, 255 },
    { 20005, 150, 0, 1194, 1343, 1, 255 },
    { 20006, 150, 0, 1344, 1493, 1, 255 },
};

/* places of the events: x, y, z, sizes */
unsigned char D_01F26FB0[] = {
        /* 0.0, -0.0, -0.0 */ 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00, 0x80,
        0x00, 0x40, 0x1C, 0xC6, 0xD6, 0x6A, 0x00, 0x40, 0x9C, 0xC6,
        0xFF, 0x93, 0x49, 0xC6, 0x52, 0x69, 0xBF, 0x86, 0xE5, 0xC7, 0x78, 0x69, 0x60, 0xCC,
        0x00, 0xC0, 0x73, 0xC5, 0x7E, 0x6A, 0x00, 0x9B, 0xC3, 0xC7, 0xD6, 0x6A,
        0x00, 0x30, 0x72, 0xC6, 0x1A, 0x7A, 0x00, 0xB0, 0xB3, 0xC6, 0x26, 0x70, 0xD0, 0x6F,
        0xD2, 0x2D, 0x71, 0xC6, 0xA1, 0x64, 0x02, 0xA7, 0x1C, 0xC5, 0xBD, 0x5A,
        0xA9, 0x9D, 0x0E, 0xC6, 0x00, 0x80, 0xC5, 0x7B, 0x94, 0x45, 0xD8, 0x64,
        0x66, 0xC5, 0x6B, 0xC7, 0x00, 0x80, 0x19, 0x7A, 0x6D, 0x46, 0x9F, 0x61,
        0x00, 0xC8, 0xAA, 0xC5, 0x52, 0x69, 0xFF, 0x6E, 0xE5, 0xC7, 0x00, 0x00, 0x9F, 0x5D, 0xC8, 0x5D, 0x9F,
        0x5D,
        0x00, 0x04, 0x71, 0xC6, 0x1A, 0x7A, 0x00, 0xC0, 0xEE, 0xC4, 0x00, 0x00, 0x97, 0xE4, 0x83, 0xE4, 0x97,
        0xE4, 0x83, 0xE4, 0x00, 0x80, 0x00, 0x00, 0x00, 0x80,
        0x00, 0x88, 0xA9, 0xC5, 0x1A, 0x7A, 0x00, 0x40, 0x21, 0xC5, 0x83, 0xE4, 0x00, 0x80, 0x83, 0xE4, 0x96,
        0x64, 0x00, 0x00, 0x96, 0x64, 0x00, 0x00, 0x00, 0x80,
        0x52, 0xFA, 0x09, 0xC6, 0x1A, 0x7A, 0x00, 0x7E, 0xE5, 0xC7, 0x78, 0x67,
#ifndef VERSION_2001
        0x00, 0x40, 0xE7, 0xC5, 0x1A, 0x7A, 0x00, 0x96, 0xE1, 0xC7, 0xD6, 0x6A, 0x7E, 0x73,
#endif
};

Event_List D_01F27070[] = {
    { EV_FLAGS(380, 1, 0, 3, 0, 0), EV_COND(1, 0, 0, 0, 0, 0), EV_RESULT(4, 10, 0, 0, 0), EV_DONE(0, 0, 3) },
    { 0, EV_COND(2, 20, 5, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(21, 254, 0) },
    { EV_FLAGS(379, 0, 0, 0, 0, 0), EV_COND(2, 34, 2, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 1, 379) },
    { EV_FLAGS(381, 0, 0, 0, 0, 0), EV_COND(4, 46, 11, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 2, 381) },
    { EV_FLAGS(382, 0, 0, 0, 0, 0), EV_COND(2, 60, 3, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 3, 382) },
    { 0, EV_COND(2, 72, 2, 0, 0, 0), EV_RESULT(4, 84, 1, 40, 0), EV_DONE(20, 0, 0) },
    { 0, EV_COND(2, 96, 6, 0, 0, 0), EV_RESULT(10, 0, 0, 0, 0), EV_DONE(0, 21, 0) },
    { EV_FLAGS(510, 1, 0, 511, 0, 0), EV_COND(1, 0, 0, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 4, 511) },
    { 0, EV_COND(2, 114, 8, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 12, 0) },
    { 0, EV_COND(2, 140, 8, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 12, 0) },
    { 0, EV_COND(2, 166, 1, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 11, 0) },
#ifndef VERSION_2001
    { EV_FLAGS(725, 1, 0, 726, 0, 0), EV_COND(6, 178, 11, 78, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 5, 726) },
#endif
    { 0 },
};

void *D_01F27140[8] = {
    0, (void *)func_01F25500, (void *)func_01F256C0, (void *)func_01F25870, (void *)func_01F258A0,
    V2001((void *)func_01F25B40, 0), 0, 0,
};
Stage_Draw D_01F27160 = { 0, (void *)func_01F26DE0, 0, 0 };

Model_List D_01F27180[] = {
    { 1817, 0, 382, 0, { -15507.221f, 608.0f, -2609.0654f, 0.0f }, { -0.000003f, -1.457998f, -0.000002f, 0.0f } },
    { 0, 0, 0, 0, { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f } },
};
Stage_Data D_01F271E0 = { (void *)D_01F27070, (void *)D_01F26FB0, (void *)D_01F27140, 0, (void *)D_01F27180, 0, 0, (void *)func_01F269E0, (void *)func_01F26B10, 4, 0, (void *)D_01F26F80, 0, (void *)&D_01F27160, (void *)func_01F269C0, (void *)func_01F26AD0, 0 };
s16 D_01F27228[4] = { 1163, 56, 0, 0 };
Demo_Info D_01F27230 = { 76, 0, (void *)D_01F27228, 0, 0, 0, V2001(60010, 60007), 0.0f, 0.0f, 0.0f };
f32 D_01F27260[3] = { -14970.101f, 3592.5f, -98254.0f };
f32 D_01F27270[3] = { -14970.101f, 3592.5f, -98254.0f };
s16 D_01F27280[4] = { 1164, 57, 0, 0 };
s16 D_01F27288[4] = { 1743, 1890, -1, -1 };
Demo_Info D_01F27290 = { 77, 0, (void *)D_01F27280, (void *)D_01F27288, 0, 0, V2001(60011, 60008), 0.0f, 0.0f, 0.0f };
f32 D_01F272C0[3] = { -8915.9f, 3499.1f, -19412.7f };
f32 D_01F272D0[3] = { -9560.601f, 3185.0f, -18665.95f };
s16 D_01F272E0[3] = { 1160, 58, 10241 };

s16 D_01F272F0[20] = {
    642, 717, 717, 924, 924, 1089, 1089, 1212, 1212, 1356, 1356, 1497, 1497, 1662, 1662, 1803, 2067, 2238, -1, -1,
};
Demo_Info D_01F27320 = { 97, (void *)D_0127AA80, (void *)D_01F272E0, (void *)D_01F272F0, 2, 0, V2001(60026, 60023), 0.0f, 0.0f, 0.0f };

Stage_File D_01F27350[4] = {
    { 259, { &F_data_chr_jms_hhh_jms_notex_mdl, &F_data_demo_fukatsu_d_hhh_jms_anm, &F_data_chr_jms_hhh_jms_kg1,
      &F_data_demo_fukatsu_d_hhh_jms_cls } },
    { 1081, { &F_data_chr_item_mx2_mdl, &F_data_demo_fukatsu_d_mx2_anm, 0, 0 } },
    { 267, { &F_data_chr_boat_boat_mdl, &F_data_demo_fukatsu_d_boat_anm, 0, 0 } }, { 0, { 0, 0, 0, 0 } },
};

#ifndef VERSION_2001
f32 D_01F273A0[3][4] = {
    { -192.0f, -128.0f, 320.0f, 128.0f }, { -512.0f, -528.0f, 0.0f, -272.0f }, { 128.0f, 272.0f, 640.0f, 528.0f },
};
#endif

Stage_File D_01F273D0[3] = {
    { 259, { &F_data_chr_jms_hhh_jms_notex_mdl, &F_data_demo_boat1_hhh_jms_anm, &F_data_chr_jms_hhh_jms_kg1,
      &F_data_demo_boat1_hhh_jms_cls } },
    { 267, { &F_data_chr_boat_boat_mdl, &F_data_demo_boat1_boat_anm, 0, 0 } }, { 0, { 0, 0, 0, 0 } },
};
f32 D_01F27410[3] = { -5768.15f, 174.62f, -99725.3f };
f32 D_01F27420[3] = { -16572.0f, 185.0f, -2531.0f };
f32 D_01F27430[3] = { -16101.767f, 353.136f, -2555.726f };
f32 D_01F27440[1] = { 5000.0f };

f32 D_01F27444[15] = {
    50000.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f,
};
