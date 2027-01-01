/* Data of the overlay GY/HXE.BIN. */
#include "version.h"
#include "anime_info.h"
#include "demo.h"
#include "stage_data.h"
#include "file_entry.h"
typedef float f32; typedef short s16; typedef int s32; typedef unsigned char u8;

extern FileEntry F_data_chr_item_b_d05_kg1;
extern FileEntry F_data_chr_item_b_d05_mdl;
extern FileEntry F_data_chr_jms_hhh_jms_kg1;
extern FileEntry F_data_chr_jms_hhh_jms_mdl;
extern FileEntry F_data_chr_lau_lau_kg1;
extern FileEntry F_data_chr_lau_lau_mdl;
extern FileEntry F_data_demo_exit_lau_anm;
extern FileEntry F_data_demo_exit_lau_cls;
extern FileEntry F_data_demo_hp_ele_b_d05_anm;
extern FileEntry F_data_demo_hp_ele_hhh_jms_anm;
extern FileEntry F_data_demo_hp_ele_hhh_jms_cls;
extern u8 D_0127AA80[];
void func_01F25500();
void func_01F25670();
void func_01F256C0();
void func_01F25F00();

AnimeInfo D_01F25F80[1] = {
    { 20001, 20, PAL(1024, 1228), 1024, 1043, 0, 9 },
};

/* places of the events: x, y, z, sizes */
unsigned char D_01F25FA0[] = {
        0x80, 0x05, 0x96, 0xC6, 0x00, 0x80, 0xEB, 0x76, 0x53, 0xC8, 0x5C, 0x5A,
        0x00, 0xDC, 0x9B, 0xC6, 0x00, 0x80, 0x80, 0xA9, 0x7D, 0xC8, 0x08, 0x5F,
        /* 0.0, -0.0, -0.0 */ 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00, 0x80,
        0x00, 0x0C, 0x99, 0xC6, 0x00, 0x80, 0x40, 0xF6, 0x52, 0xC8, 0x68, 0x62,
        0x00, 0xB9, 0xA5, 0xC7, 0xD8, 0xDC, 0x00, 0xA8, 0xAC, 0xC5, 0x6C, 0x63,
        0x00, 0x10, 0x8B, 0xC6, 0x00, 0x80, 0x00, 0xA8, 0x5E, 0xC8, 0x40, 0x62,
        0x00, 0xF2, 0xA3, 0xC6, 0x00, 0x80, 0xD2, 0xDA, 0x54, 0xC8, 0x40, 0x5E,
        0x00, 0x40, 0x83, 0xC6, 0x00, 0x80, 0x00, 0x80, 0x54, 0xC8, 0x40, 0x5E,
        0xFD, 0x9D, 0xA5, 0xC6, 0x00, 0x80, 0x00, 0x84, 0x7D, 0xC8, 0x40, 0x5E,
        0x00, 0x40, 0x83, 0xC6, 0x00, 0x80, 0x00, 0x10, 0x56, 0xC8, 0x73, 0x5E,
        0x00, 0x40, 0x83, 0xC6, 0x00, 0x80, 0x00, 0x3C, 0x57, 0xC8, 0x40, 0x5E,
        0x00, 0x40, 0x83, 0xC6, 0x00, 0x80, 0x00, 0xD2, 0x57, 0xC8, 0x40, 0x5E,
        0x00, 0x40, 0x83, 0xC6, 0x00, 0x80, 0x00, 0x68, 0x58, 0xC8, 0x40, 0x5E,
        0x00, 0x6E, 0x8C, 0xC6, 0x00, 0x80, 0x00, 0x3C, 0x57, 0xC8, 0xA4, 0x5E,
        0x00, 0x64, 0x96, 0xC6, 0x00, 0x80, 0x00, 0x30, 0x59, 0xC8, 0x40, 0x5E,
        0x00, 0x00, 0x96, 0xC6, 0x00, 0x80, 0x40, 0x36, 0x59, 0xC8, 0xDC, 0x5D,
        0x00, 0x40, 0x83, 0xC6, 0x00, 0x80, 0x39, 0x8A, 0x5A, 0xC8, 0x21, 0x62,
        0x00, 0x40, 0x83, 0xC6, 0x00, 0x80, 0xF5, 0x62, 0x5B, 0xC8, 0x0F, 0x5F,
        0x00, 0x40, 0x83, 0xC6, 0x00, 0x80, 0x39, 0x72, 0x5E, 0xC8, 0x21, 0x62,
        0x00, 0xA0, 0x8C, 0xC6, 0x00, 0x80, 0x00, 0xAE, 0x5D, 0xC8, 0x40, 0x62,
        0xA7, 0x99, 0x91, 0xC6, 0x00, 0x80, 0x00, 0xC0, 0x5A, 0xC8, 0x42, 0x5F,
        0x00, 0xE0, 0xC4, 0xC6, 0x00, 0x80, 0x00, 0xC0, 0x5A, 0xC8, 0x40, 0x62,
        0x00, 0xD0, 0xB6, 0xC6, 0x00, 0x80, 0x81, 0x96, 0x59, 0xC8, 0x40, 0x5E,
        0x00, 0x10, 0xA4, 0xC6, 0x00, 0x80, 0x00, 0x94, 0x59, 0xC8, 0x40, 0x62,
        0x00, 0x00, 0xC8, 0xC6, 0x00, 0x80, 0x00, 0xC0, 0x5A, 0xC8, 0xB0, 0x64, 0xB0, 0x64,
        0x00, 0xF4, 0xAB, 0xC6, 0x00, 0x80, 0x00, 0x3C, 0x57, 0xC8, 0x73, 0x5E,
        0x9F, 0x16, 0xB5, 0xC6, 0x00, 0x80, 0x00, 0x3C, 0x57, 0xC8, 0x61, 0x5E,
        0x9F, 0x16, 0xB5, 0xC6, 0x00, 0x80, 0xD7, 0x3F, 0x56, 0xC8, 0x40, 0x5E,
        0x9F, 0x16, 0xB5, 0xC6, 0x00, 0x80, 0x80, 0xB2, 0x54, 0xC8, 0x40, 0x5E,
        0x00, 0xDC, 0x9B, 0xC6, 0x00, 0x80, 0x00, 0x06, 0x7E, 0xC8, 0xC7, 0x5D,
        0x00, 0x80, 0xA2, 0xC6, 0x00, 0x80, 0x80, 0x71, 0x7E, 0xC8, 0x14, 0x61,
};

Event_List D_01F26120[] = {
#ifndef VERSION_2001
    { 0, EV_COND(2, 0, 4, 0, 0, 1), EV_RESULT(10, 0, 0, 0, 0), EV_DONE(0, 14, 1896) },
#else
    { 0, EV_COND(2, 0, 4, 0, 0, 1), EV_RESULT(10, 0, 0, 0, 0), EV_DONE(0, 14, 1779) },
#endif
    { EV_FLAGS(218, 0, 0, 0, 0, 0), EV_COND(2, 12, 4, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 3, 218) },
    { EV_FLAGS(218, 1, 0, 0, 0, 0), EV_COND(2, 12, 4, 0, 0, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 4, 0) },
    { EV_FLAGS(248, 1, 0, 249, 0, 0), EV_COND(1, 24, 0, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 1, 249) },
#ifndef VERSION_2001
    { EV_FLAGS(217, 1, 0, 0, 0, 0), EV_COND(2, 34, 2, 0, 0, 0), EV_RESULT(4, 46, 3, 14, 0), EV_DONE(7, 0, 1855) },
    { 0, EV_COND(10, 34, 2, 39, 1, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 2, 217) },
    { EV_FLAGS(217, 0, 0, 0, 0, 0), EV_COND(2, 34, 2, 0, 0, 0), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(7, 0, 1856) },
    { 0, EV_COND(2, 58, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1857) },
    { 0, EV_COND(2, 70, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1858) },
    { 0, EV_COND(2, 82, 4, 0, 0, 0), EV_RESULT(4, 94, 3, 0, 0), EV_DONE(1, 0, 1859) },
    { 0, EV_COND(2, 94, 3, 0, 0, 0), EV_RESULT(4, 82, 4, 0, 0), EV_DONE(1, 0, 1859) },
    { 0, EV_COND(2, 106, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1860) },
    { 0, EV_COND(2, 118, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1861) },
    { 0, EV_COND(2, 130, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1862) },
    { 0, EV_COND(2, 142, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1863) },
    { 0, EV_COND(2, 154, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1864) },
    { EV_FLAGS(1865, 0, 0, 0, 0, 0), EV_COND(3, 166, 4, 0, 0, 0), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1865) },
#else
    { EV_FLAGS(217, 1, 0, 0, 0, 0), EV_COND(2, 34, 2, 0, 0, 0), EV_RESULT(4, 46, 3, 14, 0), EV_DONE(7, 0, 1738) },
    { 0, EV_COND(10, 34, 2, 36, 1, 1), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 2, 217) },
    { EV_FLAGS(217, 0, 0, 0, 0, 0), EV_COND(2, 34, 2, 0, 0, 0), EV_RESULT(8, 0, 0, 0, 0), EV_DONE(7, 0, 1739) },
    { 0, EV_COND(2, 58, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1740) },
    { 0, EV_COND(2, 70, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1741) },
    { 0, EV_COND(2, 82, 4, 0, 0, 0), EV_RESULT(4, 94, 3, 0, 0), EV_DONE(1, 0, 1742) },
    { 0, EV_COND(2, 94, 3, 0, 0, 0), EV_RESULT(4, 82, 4, 0, 0), EV_DONE(1, 0, 1742) },
    { 0, EV_COND(2, 106, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1743) },
    { 0, EV_COND(2, 118, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1744) },
    { 0, EV_COND(2, 130, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1745) },
    { 0, EV_COND(2, 142, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1746) },
    { 0, EV_COND(2, 154, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1747) },
    { EV_FLAGS(1748, 0, 0, 0, 0, 0), EV_COND(3, 166, 4, 0, 0, 0), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1748) },
#endif
    { 0, EV_COND(2, 178, 3, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), 0 },
#ifndef VERSION_2001
    { 0, EV_COND(2, 190, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1866) },
    { 0, EV_COND(2, 202, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1867) },
    { 0, EV_COND(2, 214, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1868) },
    { 0, EV_COND(2, 226, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1869) },
    { 0, EV_COND(2, 238, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1870) },
    { 0, EV_COND(2, 250, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1871) },
    { 0, EV_COND(2, 262, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1872) },
    { 0, EV_COND(2, 274, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1873) },
    { EV_FLAGS(1874, 0, 0, 0, 0, 0), EV_COND(4, 286, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1874) },
    { 0, EV_COND(2, 300, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1875) },
    { 0, EV_COND(2, 312, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1876) },
    { 0, EV_COND(2, 324, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1877) },
    { 0, EV_COND(2, 336, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1878) },
#else
    { 0, EV_COND(2, 190, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1749) },
    { 0, EV_COND(2, 202, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1750) },
    { 0, EV_COND(2, 214, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1751) },
    { 0, EV_COND(2, 226, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1752) },
    { 0, EV_COND(2, 238, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1753) },
    { 0, EV_COND(2, 250, 1, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(7, 255, 1754) },
    { 0, EV_COND(2, 262, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(4, 255, 1755) },
    { 0, EV_COND(2, 274, 2, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1756) },
    { EV_FLAGS(1757, 0, 0, 0, 0, 0), EV_COND(4, 286, 11, 0, 0, 1), EV_RESULT(1, 0, 0, 0, 0), EV_DONE(0, 0, 1757) },
    { 0, EV_COND(2, 300, 4, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1758) },
    { 0, EV_COND(2, 312, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1759) },
    { 0, EV_COND(2, 324, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1760) },
    { 0, EV_COND(2, 336, 3, 0, 0, 0), EV_RESULT(9, 0, 0, 0, 0), EV_DONE(1, 255, 1761) },
#endif
    { 0, EV_COND(2, 348, 4, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 5, 0) },
    { 0, EV_COND(2, 360, 1, 0, 0, 1), EV_RESULT(6, 0, 0, 0, 0), EV_DONE(0, 6, 0) },
    { 0 },
};

void *D_01F26340[8] = {
    0, (void *)func_01F25500, (void *)func_01F25670, (void *)func_01F256C0, (void *)func_01F25F00, 0, 0, 0,
};

Model_List D_01F26360[] = {
    { 1819, 0, 218, 0, { -19721.832f, -436.0589f, -259482.45f, 0.0f }, { -1.610916f, 0.069585f, -1.047242f, 0.0f } },
    { 0, 0, 0, 0, { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f } },
};
Stage_Data D_01F263C0 = { (void *)D_01F26120, (void *)D_01F25FA0, (void *)D_01F26340, 0, (void *)D_01F26360, 0, 0, 0, 0, 10, 1, (void *)D_01F25F80, 0, 0, 0, 0, 0 };
s16 D_01F26408[4] = { 1121, 10134, 0, 0 };
Demo_Info D_01F26410 = { 50, (void *)D_0127AA80, (void *)D_01F26408, 0, 0, 0, V2001(60074, 60067), 75.0f, 0.0f, 0.0f };

Stage_File D_01F26440[3] = {
    { 259, { &F_data_chr_jms_hhh_jms_mdl, &F_data_demo_hp_ele_hhh_jms_anm, &F_data_chr_jms_hhh_jms_kg1,
      &F_data_demo_hp_ele_hhh_jms_cls } },
    { 1056, { &F_data_chr_item_b_d05_mdl, &F_data_demo_hp_ele_b_d05_anm, &F_data_chr_item_b_d05_kg1, 0 } },
    { 0, { 0, 0, 0, 0 } },
};
f32 D_01F26480[3] = { -19780.6f, 0.0f, -222189.2f };

typedef struct { unsigned char b[16]; } Q16;
Q16 D_01F26490 = { { 0, 64, 156, 198, 0, 0, 250, 195, 64, 246, 82, 200, 0, 0, 0, 0 } };
s16 D_01F264A0[8] = { 967, 2539, 0, 0, 0, 0, 0, 0 };
Demo_Info D_01F264B0 = { 51, (void *)D_0127AA80, (void *)D_01F264A0, 0, 0, 0, V2001(60020, 60017), 0.0f, 0.0f, 0.0f };

Stage_File D_01F264E0[2] = {
    { 260, { &F_data_chr_lau_lau_mdl, &F_data_demo_exit_lau_anm, &F_data_chr_lau_lau_kg1,
      &F_data_demo_exit_lau_cls } },
    { 0, { 0, 0, 0, 0 } },
};
s32 D_01F26508 = -3099;
s32 D_01F26510 = 480;

typedef struct { f32 v[4]; } __attribute__((aligned(16))) V4;
V4 D_01F26520 = { { -20100.0f, 0.0f, -259683.9f, 0.0f } };
