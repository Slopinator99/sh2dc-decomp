/* Data of the overlay GX/TOI.BIN. */
#include "types.h"
#include "version.h"
#include "anime_info.h"
#include "demo.h"
#include "stage_data.h"
#include "file_entry.h"

extern FileEntry F_data_chr_jms_hhh_jms_kg1;
extern FileEntry F_data_chr_jms_hhh_jms_notex_mdl;
extern FileEntry F_data_chr_jms_rhhh_jms_mdl;
extern FileEntry F_data_demo_first_toilet_hhh_jms_anm;
extern FileEntry F_data_demo_first_toilet_hhh_jms_cls;
extern u8 D_0127AA80[];
void func_01F25500();
void func_01F25810();
void func_01F25840();
void func_01F259A0();
void func_01F25E10();
void func_01F25E40();
void func_01F25E50();
void func_01F26110();

AnimeInfo D_01F26300[1] = {
    { 20001, 20, PAL(1024, 1228), 1024, 1043, 0, 9 },
};

/* places of the events: x, y, z, sizes */
unsigned char D_01F26320[] = {
        /* 0.0, -0.0, -0.0 */ 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00, 0x80,
        0x00, 0x40, 0x9C, 0xC6, 0x00, 0x80, 0x00, 0x10, 0xA4, 0x46, 0xD0, 0x5F, 0xD0, 0x5F,
        0x00, 0xD8, 0xA4, 0x46, 0x00, 0x80, 0x00, 0x60, 0x86, 0xC5, 0xD0, 0x5F,
#ifndef VERSION_2001
        /* -18625.0, -0.0, 19400.0 */ 0x00, 0x82, 0x91, 0xC6, 0x00, 0x80, 0x00, 0x90, 0x97, 0x46,
#endif
        0x00, 0x58, 0x18, 0x46, 0x00, 0x80, 0x00, 0x78, 0x1B, 0x46, 0xB0, 0x5C,
        0x00, 0xE4, 0xA2, 0x46, 0x00, 0x80, 0x00, 0x20, 0x99, 0xC6, 0x08, 0xDF, 0x00, 0x80, 0x08, 0xDF, 0x14,
        0x61,
        0x00, 0x6C, 0x1D, 0x46, 0x00, 0x80, 0x00, 0x8D, 0x24, 0x46, 0x08, 0x5F,
        0xE2, 0x9F, 0x25, 0x46, 0x00, 0x80, 0x66, 0x9A, 0x0D, 0x46, 0xBA, 0x5D,
        0x53, 0xCB, 0xB7, 0xC7, 0xB3, 0xD3, 0xF5, 0xE3, 0x72, 0xC7, 0x3F, 0x5E, 0xDD, 0xD1,
        0x00, 0xAC, 0x1E, 0x46, 0x00, 0x80, 0xEB, 0xE9, 0x19, 0x46, 0xAC, 0x5C,
        0x00, 0xD4, 0x94, 0x46, 0x00, 0x80, 0x30, 0x52, 0x8F, 0xC6, 0xF7, 0x5F,
        0x00, 0xDE, 0x55, 0xC7, 0x00, 0x80, 0x00, 0x4C, 0xE5, 0xC6, 0xD0, 0x5F,
        0x00, 0x93, 0xA3, 0xC6, 0x00, 0x80, 0x30, 0x52, 0x8F, 0xC6, 0xF7, 0x5F,
        0x00, 0xA8, 0x93, 0x46, 0x00, 0x80, 0x00, 0x20, 0x99, 0xC6, 0xD6, 0x62,
        0x00, 0xD8, 0xA4, 0xC6, 0x00, 0x80, 0x00, 0x20, 0x99, 0xC6, 0xD6, 0x62,
        0x00, 0x10, 0xA4, 0xC6, 0x00, 0x80, 0x00, 0xC0, 0xA8, 0xC6, 0x08, 0x67,
};

Event_List D_01F263F0[] = {
    { EV_FLAGS(32, 0, 0, 0, 0, 0), EV_COND(1, 0, 0, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 1, 32) },
    { 0, EV_COND(4, 10, 11, 0, 0, 0), EV_RESULT(4, 24, 2, 3, 0), 0 },
#ifndef VERSION_2001
    { EV_FLAGS(723, 1, 0, 724, 0, 0), EV_COND(2, 36, 0, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 5, 724) },
    { EV_FLAGS(251, 0, 0, 1499, 0, 0), EV_COND(2, 46, 3, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 3, 643) },
    { 0, EV_COND(2, 46, 3, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 5, 643) },
    { 0, EV_COND(2, 58, 6, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 4, 644) },
    { 0, EV_COND(2, 76, 2, 0, 0, 0), EV_RESULT(10, 0, 0, 0, 0), EV_DONE(0, 4, 1500) },
    { 0, EV_COND(2, 88, 4, 0, 0, 0), EV_RESULT(4, 100, 5, 5, 0), 0 },
    { EV_FLAGS(631, 1, 0, 632, 0, 0), EV_COND(2, 114, 4, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 2, 632) },
    { 0, EV_COND(2, 126, 3, 0, 0, 0), EV_RESULT(4, 138, 4, 5, 0), EV_DONE(1, 0, 0) },
    { 0, EV_COND(2, 150, 3, 0, 0, 0), EV_RESULT(4, 138, 4, 5, 0), EV_DONE(1, 0, 0) },
    { 0, EV_COND(2, 162, 3, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 2, 614) },
    { 0, EV_COND(2, 174, 3, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 2, 614) },
    { 0, EV_COND(2, 186, 1, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 1, 615) },
#else
    { EV_FLAGS(251, 0, 0, 1382, 0, 0), EV_COND(2, 36, 3, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 3, 643) },
    { 0, EV_COND(2, 36, 3, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 5, 643) },
    { 0, EV_COND(2, 48, 6, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 4, 644) },
    { 0, EV_COND(2, 66, 2, 0, 0, 0), EV_RESULT(10, 0, 0, 0, 0), EV_DONE(0, 4, 1383) },
    { 0, EV_COND(2, 78, 4, 0, 0, 0), EV_RESULT(4, 90, 5, 5, 0), 0 },
    { EV_FLAGS(631, 1, 0, 632, 0, 0), EV_COND(2, 104, 4, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 2, 632) },
    { 0, EV_COND(2, 116, 3, 0, 0, 0), EV_RESULT(4, 128, 4, 5, 0), EV_DONE(1, 0, 0) },
    { 0, EV_COND(2, 140, 3, 0, 0, 0), EV_RESULT(4, 128, 4, 5, 0), EV_DONE(1, 0, 0) },
    { 0, EV_COND(2, 152, 3, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 2, 614) },
    { 0, EV_COND(2, 164, 3, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 2, 614) },
    { 0, EV_COND(2, 176, 1, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 1, 615) },
#endif
    { 0 },
};

void *D_01F264E0[8] = {
    0, (void *)func_01F25500, (void *)func_01F25810, (void *)func_01F25840, (void *)func_01F259A0,
    V2001((void *)func_01F25E10, 0), 0, 0,
};
Stage_Draw D_01F26500 = { 0, 0, (void *)func_01F26110, 0 };

Model_List D_01F26520[] = {
    { 1860, 0, 632, 631, { 10225.0f, -356.59106f, 10025.0f, 0.0f }, { -0.0f, -0.0f, 0.0f, 0.0f } },
#ifndef VERSION_2001
    { 1867, 0, 724, 723, { -18625.0f, -3.796002f, 19400.0f, 0.0f }, { -0.0f, -0.0f, 0.0f, 0.0f } },
#endif
    { 0, 0, 0, 0, { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f } },
};
Stage_Data D_01F265B0 = { (void *)D_01F263F0, (void *)D_01F26320, (void *)D_01F264E0, 0, (void *)D_01F26520, 0, (void *)func_01F25E40, 0, 0, 6, 1, (void *)D_01F26300, (void *)func_01F25E50, (void *)&D_01F26500, 0, 0, 0 };
s32 D_01F265F8[1] = { 1074 };
s16 D_01F26600[4] = { 579, 786, -1, -1 };
Demo_Info D_01F26610 = { 1, (void *)D_0127AA80, (void *)D_01F265F8, (void *)D_01F26600, 0, 0, V2001(60105, 60097), 246.0f, 0.0f, 0.0f };

Stage_File D_01F26640[3] = {
    { 259, { &F_data_chr_jms_hhh_jms_notex_mdl, &F_data_demo_first_toilet_hhh_jms_anm,
      &F_data_chr_jms_hhh_jms_kg1, &F_data_demo_first_toilet_hhh_jms_cls } },
    { 291, { &F_data_chr_jms_rhhh_jms_mdl, 0, 0, 0 } }, { 0, { 0, 0, 0, 0 } },
};
f32 D_01F26680[3] = { -19606.6f, 0.0f, 20429.55f };
f32 D_01F26690[4] = { 0.0f, 0.0f, 450.0f, 1.0f };

/* Types of these: from the code that uses them. */
#if !defined(VERSION_2001)
s32 D_01F26510 = 0;
#endif
