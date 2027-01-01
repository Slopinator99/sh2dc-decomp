/* Data of the overlay GX/THV.BIN. */
#include "version.h"
#include "anime_info.h"
#include "demo.h"
#include "stage_data.h"
#include "file_entry.h"
typedef float f32; typedef short s16;

extern FileEntry F_data_chr_item_i_keyspe_mdl;
extern FileEntry F_data_chr_jms_hhh_jms_kg1;
extern FileEntry F_data_chr_jms_hhl_jms_notex_mdl;
extern FileEntry F_data_chr_mar_hhh_mar_kg1;
extern FileEntry F_data_chr_mar_hhh_mar_notex_mdl;
extern FileEntry F_data_demo_gekijou_a_hhh_mar_anm;
extern FileEntry F_data_demo_gekijou_a_hhh_mar_cls;
extern FileEntry F_data_demo_gekijou_a_hhl_jms_anm;
extern FileEntry F_data_demo_gekijou_a_hhl_jms_cls;
extern FileEntry F_data_demo_gekijou_a_i_keyspe_anm;
void func_01F25500();
void func_01F25700();
void func_01F258F0();
void func_01F25B20();
void func_01F25B40();
void func_01F25C50();
void func_01F25D40();

AnimeInfo D_01F26200[1] = {
    { 20001, 20, PAL(1024, 1228), 1024, 1043, 0, 9 },
};

/* places of the events: x, y, z, sizes */
unsigned char D_01F26220[] = {
        0x00, 0x50, 0xC3, 0xC7, 0x00, 0x80, 0x00, 0x60, 0xEA, 0x46, 0xDC, 0x65, 0xDC, 0x65,
        0x19, 0xE4, 0xC0, 0xC7, 0x00, 0x80, 0xF0, 0x51, 0xE9, 0x46, 0xF9, 0x5B, 0x00, 0x80, 0xF9, 0x5B, 0x58,
        0x5B,
        0x8D, 0x64, 0xC0, 0xC7, 0x00, 0x80, 0xD3, 0xE6, 0x00, 0x47, 0xDB, 0x5F,
        0x00, 0x00, 0x96, 0x46, 0x00, 0x80, 0x00, 0x74, 0xA4, 0x46, 0xD0, 0x5F,
        0x80, 0x1D, 0xC1, 0xC7, 0x00, 0x80, 0x2D, 0x54, 0x24, 0x47, 0xC4, 0x63,
        0x00, 0x94, 0xC0, 0xC7, 0x00, 0x80, 0x00, 0xF8, 0x27, 0x47, 0x08, 0x63,
};

Event_List D_01F26270[] = {
    { EV_FLAGS(163, 1, 0, 165, 0, 0), EV_COND(4, 0, 11, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 1, 165) },
    { EV_FLAGS(165, 1, 0, 0, 0, 0), EV_COND(2, 14, 6, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 3, 0) },
    { EV_FLAGS(166, 1, 0, 0, 0, 0), EV_COND(2, 32, 4, 0, 0, 0), EV_RESULT(4, 44, 3, 17, 0), EV_DONE(4, 0, V2001(1520, 1403)) },
    { EV_FLAGS(165, 1, 0, 166, 0, 0), EV_COND(2, 32, 4, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 2, 166) },
    { EV_FLAGS(165, 0, 0, 0, 0, 0), EV_COND(2, 32, 4, 0, 0, 0), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(4, 0, 0) },
    { 0, EV_COND(2, 56, 4, 0, 0, 0), EV_RESULT(4, 68, 3, 14, 0), EV_DONE(8, 0, 0) },
    { 0 },
};
void *D_01F262E0[4] = { 0, (void *)func_01F25500, (void *)func_01F25700, (void *)func_01F258F0 };
Stage_Draw D_01F262F0 = { 0, (void *)func_01F25D40, 0, 0 };
Stage_Data D_01F26310 = { (void *)D_01F26270, (void *)D_01F26220, (void *)D_01F262E0, 0, 0, 0, 0, (void *)func_01F25B40, (void *)func_01F25C50, 3, 0, (void *)D_01F26200, 0, (void *)&D_01F262F0, (void *)func_01F25B20, 0, 0 };
s16 D_01F26358[4] = { 1172, 3010, 0, 0 };
s16 D_01F26360[10] = { 56, 152, 317, 386, 386, 419, 419, 488, -1, -1 };
Demo_Info D_01F26380 = { 29, 0, (void *)D_01F26358, (void *)D_01F26360, 0, 0, V2001(60029, 60025), 26.0f, 0.0f, 0.0f };
f32 D_01F263B0 = -98934.0f;
f32 D_01F263B4 = 0.0f;
f32 D_01F263B8 = 30690.7f;
f32 D_01F263C0 = 0.06752673f;
f32 D_01F263D0 = -99065.5f;
f32 D_01F263D4 = 0.0f;
f32 D_01F263D8 = 31127.7f;
f32 D_01F263E0 = 1.22131f;
s16 D_01F263E8[3] = { 1173, 3011, 10097 };
s16 D_01F263F0[4] = { 45, 171, -1, -1 };
Demo_Info D_01F26400 = { 30, 0, (void *)D_01F263E8, (void *)D_01F263F0, 4, 0, V2001(60030, 60026), 6.0f, 0.0f, 0.0f };
f32 D_01F26430 = -98951.5f;
f32 D_01F26434 = 0.0f;
f32 D_01F26438 = 33388.4f;
f32 D_01F26440 = 2.3552065f;
f32 D_01F26450 = -98798.5f;
f32 D_01F26454 = 0.0f;
f32 D_01F26458 = 32786.7f;
f32 D_01F26460 = 0.18561561f;
s16 D_01F26468[4] = { 974, 43, 0, 0 };
s16 D_01F26470[4] = { 171, 285, -1, -1 };
Demo_Info D_01F26480 = { 31, 0, (void *)D_01F26468, (void *)D_01F26470, 5, 0, V2001(60031, 60027), 0.0f, 0.0f, 0.0f };
f32 D_01F264B0[3] = { -98843.0f, 0.0f, 30039.45f };
f32 D_01F264C0[3] = { -98846.5f, 0.0f, 31347.6f };
f32 D_01F264D0 = -2.8685439f;

Stage_File D_01F264E0[4] = {
    { 258, { &F_data_chr_jms_hhl_jms_notex_mdl, &F_data_demo_gekijou_a_hhl_jms_anm, &F_data_chr_jms_hhh_jms_kg1,
      &F_data_demo_gekijou_a_hhl_jms_cls } },
    { 262, { &F_data_chr_mar_hhh_mar_notex_mdl, &F_data_demo_gekijou_a_hhh_mar_anm, &F_data_chr_mar_hhh_mar_kg1,
      &F_data_demo_gekijou_a_hhh_mar_cls } },
    { 1047, { &F_data_chr_item_i_keyspe_mdl, &F_data_demo_gekijou_a_i_keyspe_anm, 0, 0 } }, { 0, { 0, 0, 0, 0 } },
};
f32 D_01F26530 = 5525.0f;
f32 D_01F26534 = 1675.0f;
f32 D_01F26538 = 23.0f;
f32 D_01F2653C = 240.0f;
f32 D_01F26540[4] = { -0.738f, 0.559f, 0.37618f, 0.0f };
f32 D_01F26550[4] = { 0.8f, 0.4f, 0.35f, 0.0f };
f32 D_01F26560[4] = { 0.2509f, 0.239f, 0.938966f, 0.0f };
f32 D_01F26570[4] = { 0.45f, 0.45f, 0.4f, 0.0f };
f32 D_01F26580[4] = { 133.0f, 117.0f, 101.0f, 154.0f };
f32 D_01F26590[4] = { 89.6f, 76.8f, 64.0f, 102.4f };

f32 D_01F265A0[24] = {
    0.6f, 0.55f, 0.5f, 16.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f,
    0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f,
};
