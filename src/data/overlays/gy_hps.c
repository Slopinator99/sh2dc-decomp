/* Data of the overlay GY/HPS.BIN. */
#include "version.h"
#include "anime_info.h"
#include "demo.h"
#include "stage_data.h"
#include "file_entry.h"
typedef float f32; typedef short s16;

extern FileEntry F_data_chr_item_b_d05_kg1;
extern FileEntry F_data_chr_item_b_d05_mdl;
extern FileEntry F_data_chr_jms_hhh_jms_kg1;
extern FileEntry F_data_chr_jms_hhh_jms_notex_mdl;
extern FileEntry F_data_chr_mar_hhh_mar_kg1;
extern FileEntry F_data_chr_mar_hhh_mar_notex_mdl;
extern FileEntry F_data_chr_oni_oni_anm;
extern FileEntry F_data_chr_oni_oni_kg1;
extern FileEntry F_data_chr_oni_oni_mdl;
extern FileEntry F_data_demo_mar_dead_b_d05_anm;
extern FileEntry F_data_demo_mar_dead_hhh_jms_anm;
extern FileEntry F_data_demo_mar_dead_hhh_mar_anm;
void func_01F25500();
void func_01F25560();
void func_01F255C0();
void func_01F25640();
void func_01F256E0();
void func_01F25740();
void func_01F25960();
void func_01F25970();
void func_01F25A00();
void func_01F25A60();
void func_01F25A80();

AnimeInfo D_01F25B80[6] = {
    { 20001, 20, PAL(1024, 1228), 1024, 1043, 0, 9 },
    { 20007, 30, PAL(512, 614), 1044, 1073, 0 },
    { 20021, 15, PAL(1024, 1228), 1074, 1088, 0 },
    { 20022, 15, PAL(1024, 1228), 1089, 1103, 0 },
    { 20023, 30, PAL(512, 614), 1104, 1133, 0 },
    { 20024, 30, PAL(512, 614), 1134, 1163, 0 },
};

/* places of the events: x, y, z, sizes */
unsigned char D_01F25BE0[] = {
        0x04, 0x5E, 0x97, 0x46, 0x00, 0x80, 0xC2, 0xA4, 0x7E, 0xC8, 0x08, 0x5F,
        0x00, 0xCD, 0xC3, 0xC7, 0xA4, 0x6A, 0x80, 0x59, 0x50, 0xC8, 0x40, 0x5E,
        0x00, 0xC0, 0x73, 0x46, 0x00, 0x80, 0x00, 0xE8, 0x7D, 0xC8, 0x40, 0x62, 0x40, 0x62,
        0x00, 0xA0, 0x8C, 0x46, 0x00, 0x80, 0x00, 0x58, 0x7C, 0xC8, 0x40, 0x62, 0x40, 0x62,
        0x00, 0x20, 0x99, 0x46, 0x00, 0x80, 0x00, 0x00, 0x7A, 0xC8, 0x40, 0x62, 0x40, 0x62,
        0x00, 0xC0, 0x73, 0x46, 0x00, 0x80, 0x00, 0xD4, 0x78, 0xC8, 0x40, 0x62, 0x40, 0x62,
        0x00, 0x20, 0x99, 0x46, 0x00, 0x80, 0x00, 0x18, 0x76, 0xC8, 0x40, 0x62, 0x40, 0x62,
        0x00, 0xB0, 0x01, 0x47, 0x00, 0x80, 0x00, 0x4A, 0x76, 0xC8, 0xB0, 0x64, 0xB0, 0x64,
        /* 0.0, -0.0, -0.0 */ 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00, 0x80,
        /* -19538.05, -0.0, -222237.4 */ 0x19, 0xA4, 0x98, 0xC6, 0x00, 0x80, 0x5A, 0x07, 0x59, 0xC8,
};

Event_List D_01F25C60[] = {
    { EV_FLAGS(243, 0, 0, 0, 0, 0), EV_COND(2, 0, 1, 0, 0, 0), EV_RESULT(4, 12, 2, 26, 0), EV_DONE(4, 0, 0) },
    { EV_FLAGS(243, 1, 0, 0, 0, 0), EV_COND(2, 0, 1, 0, 0, 0), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(4, 0, 0) },
    { EV_FLAGS(243, 0, 0, 0, 0, 0), EV_COND(4, 24, 11, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 1, 243) },
    { EV_FLAGS(244, 0, 0, 0, 0, 0), EV_COND(4, 38, 11, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 2, 244) },
    { EV_FLAGS(245, 0, 0, 0, 0, 0), EV_COND(4, 52, 11, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 3, 245) },
    { EV_FLAGS(246, 0, 0, 0, 0, 0), EV_COND(4, 66, 11, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 4, 246) },
    { EV_FLAGS(247, 0, 0, 0, 0, 0), EV_COND(4, 80, 11, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 5, 247) },
    { EV_FLAGS(248, 0, 0, 0, 0, 0), EV_COND(4, 94, 11, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 6, 248) },
    { EV_FLAGS(248, 1, 0, 0, 0, 0), EV_COND(1, 108, 0, 0, 0, 0), EV_RESULT(4, 118, 0, 23, 0), 0 },
    { 0 },
};

void *D_01F25D00[8] = {
    0, (void *)func_01F25500, (void *)func_01F25560, (void *)func_01F255C0, (void *)func_01F25640,
    (void *)func_01F256E0, (void *)func_01F25740, 0,
};
Stage_Draw D_01F25D20 = { 0, (void *)func_01F25A80, 0, 0 };
Stage_Data D_01F25D40 = { (void *)D_01F25C60, (void *)D_01F25BE0, (void *)D_01F25D00, 0, 0, 0, 0, (void *)func_01F25970, (void *)func_01F25A00, 10, 1, (void *)D_01F25B80, (void *)func_01F25A60, (void *)&D_01F25D20, (void *)func_01F25960, 0, 0 };
f32 D_01F25D90[3] = { 19600.0f, 0.0f, -260400.0f };
f32 D_01F25DA0[2] = { 0.0f, -1.5707964f };
s16 D_01F25DB0[4] = { 1075, 3017, 6352, 10132 };
s16 D_01F25DB8[3] = { 1076, 10133, 6353 };
s16 D_01F25DC0[10] = { 120, 180, 390, 417, 417, 480, 588, 648, -1, -1 };
Demo_Info D_01F25DE0 = { 48, 0, (void *)D_01F25DB0, (void *)D_01F25DC0, 0, 0, V2001(60072, 60065), 0.0f, 0.0f, 0.0f };
Demo_Info D_01F25E10 = { 49, 0, (void *)D_01F25DB8, 0, 0, 0, V2001(60073, 60066), 0.0f, 0.0f, 0.0f };

Stage_File D_01F25E40[9] = {
    { 259, { &F_data_chr_jms_hhh_jms_notex_mdl, &F_data_demo_mar_dead_hhh_jms_anm, &F_data_chr_jms_hhh_jms_kg1, 0
      } },
    { 262, { &F_data_chr_mar_hhh_mar_notex_mdl, &F_data_demo_mar_dead_hhh_mar_anm, &F_data_chr_mar_hhh_mar_kg1, 0
      } },
    { 521, { &F_data_chr_oni_oni_mdl, &F_data_chr_oni_oni_anm, &F_data_chr_oni_oni_kg1, 0 } },
    { 1056, { &F_data_chr_item_b_d05_mdl, &F_data_demo_mar_dead_b_d05_anm, &F_data_chr_item_b_d05_kg1, 0 } },
    { 0, { 0, 0, 0, 0 } }, { 0, { 0, 0, 0, 0 } }, { 0, { 0, 0, 0, 0 } }, { 0, { 0, 0, 0, 0 } }, { 0, { 0, 0, 0, 0 } },
};
