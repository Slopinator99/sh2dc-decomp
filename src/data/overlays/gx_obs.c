/* Data of the overlay GX/OBS.BIN. */
#include "version.h"
#include "anime_info.h"
#include "demo.h"
#include "stage_data.h"
#include "file_entry.h"
typedef float f32; typedef short s16; typedef int s32; typedef unsigned char u8;

extern FileEntry F_data_chr_jms_hhh_jms_kg1;
extern FileEntry F_data_chr_jms_hhh_jms_notex_mdl;
extern FileEntry F_data_chr_mar_hhh_mar_kg1;
extern FileEntry F_data_chr_mar_lll_mar_mdl;
extern FileEntry F_data_demo_mar_isho_i_lll_mar_anm;
extern FileEntry F_data_demo_tenbou_hhh_jms_anm;
extern FileEntry F_data_demo_tenbou_hhh_jms_cls;
extern u8 D_0127AA80[];
void func_01F25500();
void func_01F25700();
void func_01F25AA0();
void func_01F25AD0();
void func_01F25C50();
void func_01F25DD0();
void func_01F26330();
void func_01F26380();
void func_01F263E0();
void func_01F26510();

AnimeInfo D_01F26580[1] = {
    { 20001, 20, PAL(1024, 1228), 1024, 1043, 0, 9 },
};

/* places of the events: x, y, z, sizes */
unsigned char D_01F265A0[] = {
        /* 0.0, -0.0, -0.0 */ 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00, 0x80,
        0x00, 0x88, 0x74, 0x46, 0x00, 0x80, 0x00, 0x50, 0x91, 0xC5, 0x40, 0xDA, 0x78, 0x5D, 0x78, 0xDD, 0xB0,
        0x58,
        0xCB, 0xFB, 0x79, 0x46, 0x00, 0x80, 0x73, 0xBA, 0x53, 0xC5, 0xFF, 0x5C, 0xFF, 0xDF,
        0x9A, 0x7D, 0x0C, 0x45, 0x24, 0x5C, 0x00, 0xE0, 0x86, 0xC4, 0xB5, 0x63, 0x19, 0x60,
        0x00, 0x08, 0xCF, 0x46, 0x40, 0xD2, 0x00, 0x04, 0x8D, 0xC6, 0xE2, 0x70, 0xFB, 0x71,
        0x00, 0x70, 0x14, 0xC6, 0x00, 0x80, 0x00, 0x50, 0xC3, 0xC5, 0x91, 0x6F,
        0x00, 0xF0, 0xA0, 0x46, 0x00, 0x80, 0x00, 0x60, 0x86, 0xC5, 0xD0, 0x5F, 0x40, 0x62,
        0x00, 0x58, 0x98, 0xC6, 0x00, 0x80, 0x00, 0xF8, 0xA7, 0x46, 0xD0, 0x5F,
        0x70, 0x7D, 0x0C, 0x45, 0x64, 0x61, 0x00, 0x00, 0x59, 0xC2, 0xB5, 0x63, 0xD0, 0x63,
        0xDC, 0xC0, 0xC4, 0x46, 0xA6, 0xF2, 0x1D, 0x77, 0xC1, 0xC7, 0xD0, 0x63,
};

Event_List D_01F26630[] = {
    { EV_FLAGS(32, 1, 0, 33, 0, 0), EV_COND(1, 0, 0, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 1, 33) },
    { EV_FLAGS(24, 0, 0, 0, 0, 0), EV_COND(2, 10, 6, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 2, 24) },
    { EV_FLAGS(24, 1, 0, 0, 0, 0), EV_COND(2, 10, 6, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 3, 0) },
    { EV_FLAGS(24, 1, 0, 0, 0, 0), EV_COND(2, 28, 5, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 4, 0) },
    { EV_FLAGS(24, 0, 0, 34, 1, 0), EV_COND(2, 28, 5, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 5, 0) },
    { EV_FLAGS(34, 0, 0, 0, 0, 0), EV_COND(2, 28, 5, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 4, 0) },
    { EV_FLAGS(24, 0, 0, 0, 0, 0), EV_COND(4, 42, 11, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 4, 34) },
    { 0, EV_COND(4, 56, 11, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 5, 0) },
    { 0, EV_COND(2, 70, 3, 0, 0, 0), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 1, 0) },
    { 0, EV_COND(4, 82, 11, 0, 0, 0), EV_RESULT(4, 96, 3, 2, 0), 0 },
    { 0, EV_COND(4, 108, 11, 0, 0, 0), EV_RESULT(4, 122, 3, 4, 0), 0 },
    { EV_FLAGS(512, 1, 0, 513, 0, 0), EV_COND(1, 0, 0, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 6, 513) },
    { 0 },
};

void *D_01F26700[8] = {
    0, (void *)func_01F25500, (void *)func_01F25700, (void *)func_01F25AA0, (void *)func_01F25AD0,
    (void *)func_01F25C50, (void *)func_01F25DD0, 0,
};
Stage_Draw D_01F26720 = { 0, (void *)func_01F263E0, (void *)func_01F26510, 0 };
Stage_Data D_01F26740 = { (void *)D_01F26630, (void *)D_01F265A0, (void *)D_01F26700, 0, 0, 0, 0, 0, (void *)func_01F26330, 5, 0, (void *)D_01F26580, (void *)func_01F26380, (void *)&D_01F26720, 0, 0, 0 };
s32 D_01F26788[1] = { 1120 };

s16 D_01F26790[44] = {
    570, 762, 762, 846, 870, 1014, 1014, 1128, 1128, 1281, 1281, 1386, 1386, 1455, 1662, 1761, 1761, 1977, 1977, 2067,
    2067, 2280, 2280, 2391, 2391, 2526, 2526, 2706, 2706, 2862, 2862, 3075, 3075, 3204, 3204, 3336, 3336, 3603, 3603,
    3729, 3729, 3954, -1, -1,
};
Demo_Info D_01F267F0 = { 2, (void *)D_0127AA80, (void *)D_01F26788, (void *)D_01F26790, 7, 0, V2001(60106, 60098), 570.0f, 0.0f, 0.0f };

Stage_File D_01F26820[2] = {
    { 259, { &F_data_chr_jms_hhh_jms_notex_mdl, &F_data_demo_tenbou_hhh_jms_anm, &F_data_chr_jms_hhh_jms_kg1,
      &F_data_demo_tenbou_hhh_jms_cls } },
    { 0, { 0, 0, 0, 0 } },
};
f32 D_01F26850[3] = { 19350.25f, 0.0f, -507.74f };
s32 D_01F26860 = -774;
s32 D_01F26868 = -506;
s16 D_01F26870[4] = { 977, 44, 0, 0 };
s16 D_01F26878[4] = { 828, 972, -1, -1 };
Demo_Info D_01F26880 = { 93, (void *)D_0127AA80, (void *)D_01F26870, (void *)D_01F26878, 29, 0, 0, 0.0f, 0.0f, 0.0f };

Stage_File D_01F268B0[2] = {
    { 261, { &F_data_chr_mar_lll_mar_mdl, &F_data_demo_mar_isho_i_lll_mar_anm, &F_data_chr_mar_hhh_mar_kg1, 0 } },
    { 0, { 0, 0, 0, 0 } },
};
f32 D_01F268E0[3] = { 18824.846f, -7966.3696f, -26258.729f };
f32 D_01F268F0[3] = { 7445.1797f, -1994.6201f, -401.2168f };
f32 D_01F26900 = -0.0f;
f32 D_01F26908 = 918.793f;
f32 D_01F26910[3] = { -0.513f, 0.814f, -0.272283f };
f32 D_01F26920[3] = { 1.25f, 1.25f, 1.25f };
f32 D_01F26930 = 53000.0f;
f32 D_01F26938 = 5000.0f;
u8 D_01F26940 = 120;
u8 D_01F26941 = 120;
u8 D_01F26942 = 130;
u8 D_01F26943 = 0;
u8 D_01F26948 = 128;
u8 D_01F26949 = 128;
u8 D_01F2694A = 128;
u8 D_01F2694B = 128;
f32 D_01F26950 = 255.0f;
f32 D_01F26958 = 100.0f;
