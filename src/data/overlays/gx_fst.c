/* Data of the overlay GX/FST.BIN. */
#include "types.h"
#include "version.h"
#include "anime_info.h"
#include "demo.h"
#include "hit_plane.h"
#include "stage_data.h"
#include "file_entry.h"

extern FileEntry F_data_chr_agl_agl_kg1;
extern FileEntry F_data_chr_agl_agl_mdl;
extern FileEntry F_data_chr_jms_hhh_jms_kg1;
extern FileEntry F_data_chr_jms_hhh_jms_notex_mdl;
extern FileEntry F_data_chr_lau_lau_kg1;
extern FileEntry F_data_chr_lau_lau_mdl;
extern FileEntry F_data_demo_haka_agl_agl_anm;
extern FileEntry F_data_demo_haka_agl_agl_cls;
extern FileEntry F_data_demo_haka_agl_hhh_jms_anm;
extern FileEntry F_data_demo_haka_agl_hhh_jms_cls;
extern FileEntry F_data_demo_mry_yarinaoshi_i_lau_anm;
extern FileEntry F_data_demo_mry_yarinaoshi_i_lau_cls;
extern u8 D_0127AA80[];
void func_01F25500();
void func_01F257C0();
void func_01F25BD0();
void func_01F25DB0();
void func_01F25F90();
void func_01F26480();
void func_01F264F0();
void func_01F26570();
void func_01F265A0();
void func_01F26720();
void func_01F26800();
void func_01F27090();
void func_01F272F0();

AnimeInfo D_01F27580[1] = {
    { 20001, 20, PAL(1024, 1228), 1024, 1043, 0, 9 },
};

/* places of the events: x, y, z, sizes */
unsigned char D_01F275A0[] = {
        0xDC, 0xE4, 0xBE, 0x46, 0x1A, 0x7A, 0x1D, 0x6B, 0xC3, 0xC7, 0xDC, 0x61, 0xD0, 0x63,
        0xF5, 0x26, 0x4A, 0x45, 0x64, 0x61, 0x00, 0x00, 0x59, 0xC2, 0xB5, 0x63,
        0x2A, 0x0E, 0xD5, 0x46, 0x81, 0xF2, 0x0D, 0xD3, 0xBA, 0xC7, 0xF6, 0xE6, 0x46, 0x52, 0x13, 0xE7, 0x26,
        0x64, 0xE9, 0x40, 0x68, 0x65,
        0xCE, 0xF2, 0x32, 0x46, 0x26, 0x66, 0x60, 0x3B, 0xCC, 0xC6, 0xBC, 0x68, 0x0A, 0x63,
        0xCE, 0xF2, 0x32, 0x46, 0x26, 0x66, 0x60, 0x3B, 0xCC, 0xC6, 0xBC, 0x68, 0x0A, 0x63, 0x31, 0x6C, 0xE1,
        0xE1, 0xD4, 0x66, 0x55, 0xE5,
        0x2A, 0x0E, 0xD5, 0x46, 0x81, 0xF2, 0x0D, 0xD3, 0xBA, 0xC7, 0xF6, 0xE6, 0x46, 0x52,
        0x00, 0xDC, 0x9B, 0xC6, 0x02, 0x69, 0x00, 0x00, 0x16, 0x44, 0x4C, 0x64,
        0x00, 0xD0, 0x36, 0x46, 0x31, 0x66, 0x00, 0x28, 0xA0, 0xC6, 0x40, 0x66,
        0x00, 0x08, 0x1D, 0x46, 0x31, 0x66, 0x00, 0x34, 0x9E, 0xC6, 0x3A, 0x67,
        0x00, 0x40, 0x9C, 0xC6, 0x02, 0x69, 0x00, 0x00, 0xFA, 0xC3, 0x4C, 0x64,
        0x66, 0xBA, 0x11, 0xC8, 0x00, 0x80, 0xE5, 0x16, 0xA0, 0xC6, 0xE1, 0x61, 0xA8, 0xE0,
        0xA6, 0xBC, 0xD9, 0x47, 0x00, 0x80, 0x3E, 0x03, 0x18, 0x47, 0x6B, 0xE1, 0x4B, 0x60,
        0x00, 0x00, 0x7A, 0x46, 0x1A, 0x7A, 0x00, 0x70, 0xC6, 0xC6, 0xB0, 0xDC, 0x78, 0xDD, 0x78, 0xE1, 0x40,
        0xD2,
        0x72, 0x5B, 0x71, 0x45, 0x1A, 0x7A, 0xAB, 0x99, 0x67, 0xC5, 0x88, 0xEB, 0x42, 0x6B, 0x4E, 0x69, 0x3F,
        0x6B,
        0x72, 0x5B, 0x71, 0x45, 0x1A, 0x7A, 0xAB, 0x99, 0x67, 0xC5, 0x8B, 0xEB, 0x34, 0xE5, 0x88, 0xEB, 0x42,
        0x6B,
        0x92, 0x89, 0x05, 0x46, 0x1A, 0x7A, 0x1D, 0x9A, 0xBF, 0x42, 0xB6, 0xED, 0x06, 0xD6, 0x6F, 0xEB, 0x12,
        0x6A, 0x9A, 0x61, 0xD2, 0x68,
        0xEA, 0xC9, 0xE6, 0x45, 0x1A, 0x7A, 0x46, 0xB6, 0x63, 0x41, 0x04, 0x64, 0x9A, 0x69, 0xE3, 0x6E, 0x0A,
        0x68, 0x6A, 0x6E, 0xBD, 0xC5,
        0xB8, 0x1E, 0xF5, 0x3F, 0x1A, 0x7A, 0x7F, 0x54, 0x3B, 0xC5, 0xF4, 0x39, 0x72, 0xEC, 0xFD, 0xE9, 0x11,
        0xEC, 0x69, 0xEA, 0xA3, 0xE3,
        0x06, 0x81, 0xA9, 0x40, 0x1A, 0x7A, 0x1F, 0xBC, 0xCC, 0xC5, 0x18, 0xC7, 0x47, 0xEC, 0x20, 0xEC, 0x84,
        0xEC, 0xF4, 0xEA, 0x82, 0x61,
        0x88, 0x82, 0x60, 0x44, 0x1A, 0x7A, 0x8F, 0x42, 0x62, 0x42, 0x5C, 0x59, 0xB7, 0xDD, 0x53, 0xD1, 0x3E,
        0xE1, 0x00, 0xDC, 0xD1, 0xDF, 0x46, 0xD7, 0x2A, 0xD4,
        0x00, 0xAC, 0x6E, 0xC7, 0x00, 0x80, 0x00, 0x80, 0x54, 0xC4, 0x78, 0x5D,
        /* 0.0, -0.0, -0.0 */ 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00, 0x80,
};

Event_List D_01F27710[] = {
    { 0, EV_COND(4, 0, 11, 0, 0, 0), EV_RESULT(4, 14, 2, 3, 0), 0 },
    { EV_FLAGS(14, 1, 0, 0, 0, 0), EV_COND(4, 26, 13, 0, 0, 0), EV_RESULT(4, 48, 5, 0, 0), 0 },
    { EV_FLAGS(14, 1, 0, 0, 0, 0), EV_COND(4, 62, 13, 0, 0, 0), EV_RESULT(4, 84, 5, 0, 0), 0 },
    { EV_FLAGS(662, 1, 0, 0, 0, 0), EV_COND(4, 26, 13, 0, 0, 0), EV_RESULT(4, 48, 5, 0, 0), 0 },
    { EV_FLAGS(662, 1, 0, 0, 0, 0), EV_COND(4, 62, 13, 0, 0, 0), EV_RESULT(4, 84, 5, 0, 0), 0 },
    { EV_FLAGS(662, 1, 0, 0, 0, 0), EV_COND(2, 98, 3, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 7, 0) },
    { 0, EV_COND(2, 110, 2, 0, 0, 0), EV_RESULT(4, 122, 1, 0, 0), EV_DONE(16, 0, 0) },
    { 0, EV_COND(2, 122, 1, 0, 0, 0), EV_RESULT(4, 110, 2, 0, 0), EV_DONE(16, 0, 0) },
    { 0, EV_COND(2, 98, 3, 0, 0, 0), EV_RESULT(4, 134, 4, 0, 0), EV_DONE(16, 0, 0) },
    { 0, EV_COND(2, 134, 4, 0, 0, 0), EV_RESULT(4, 98, 3, 0, 0), EV_DONE(16, 0, 0) },
    { 0, EV_COND(2, 146, 5, 0, 0, 0), EV_RESULT(4, 160, 5, 5, 0), EV_DONE(9, 0, 0) },
    { 0, EV_COND(2, 174, 6, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 1, 0) },
    { EV_FLAGS(36, 0, 0, 0, 0, 0), EV_COND(4, 192, 12, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 2, 36) },
    { EV_FLAGS(36, 0, 0, 0, 0, 0), EV_COND(4, 210, 12, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 2, 36) },
    { EV_FLAGS(36, 0, 0, 0, 0, 0), EV_COND(4, 228, 13, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 2, 36) },
    { EV_FLAGS(36, 0, 0, 0, 0, 0), EV_COND(4, 250, 13, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 2, 36) },
    { EV_FLAGS(36, 0, 0, 0, 0, 0), EV_COND(4, 272, 13, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 2, 36) },
    { EV_FLAGS(36, 0, 0, 0, 0, 0), EV_COND(4, 294, 13, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 2, 36) },
    { EV_FLAGS(36, 1, 0, 37, 1, 0), EV_COND(2, 316, 8, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 3, 0) },
    { EV_FLAGS(36, 1, 0, 37, 0, 0), EV_COND(2, 316, 8, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 4, 0) },
    { EV_FLAGS(12, 1, 0, 38, 0, 0), EV_COND(2, 342, 2, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 5, 38) },
    { EV_FLAGS(512, 1, 0, 513, 0, 0), EV_COND(1, 354, 0, 0, 0, 0), EV_RESULT(3, 0, 0, 0, 0), EV_DONE(0, 6, 513) },
    { 0 },
};

HitPlane D_01F27880[3] = {
    { 1, 1, 0, 4, 12, 0, { { -60005.0f, 93.0f, -894.0f, 1.0f }, { -60005.0f, -665.0f, -894.0f, 1.0f }, {
      -60005.0f, -665.0f, 1037.0f, 1.0f }, { -60005.0f, 93.0f, 1037.0f, 1.0f } } },
    { 1, 1, 0, 4, 12, 0, { { -62699.5f, -665.0f, -513.0f, 1.0f }, { -62699.5f, 93.0f, -513.0f, 1.0f }, {
      -62469.0f, 93.0f, 1037.0f, 1.0f }, { -62469.0f, -665.0f, 1037.0f, 1.0f } } },
    { 0, 0, 0, 0, 0, 0, { { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f }, {
      0.0f, 0.0f, 0.0f, 1.0f } } },
};

HitPlane D_01F27970[6] = {
    { 1, 1, 0, 4, 12, 0, { { -60005.0f, 93.0f, -894.0f, 1.0f }, { -60005.0f, -665.0f, -894.0f, 1.0f }, {
      -60005.0f, -665.0f, 1037.0f, 1.0f }, { -60005.0f, 93.0f, 1037.0f, 1.0f } } },
    { 1, 1, 0, 4, 12, 0, { { -62699.5f, -665.0f, -513.0f, 1.0f }, { -62699.5f, 93.0f, -513.0f, 1.0f }, {
      -62469.0f, 93.0f, 1037.0f, 1.0f }, { -62469.0f, -665.0f, 1037.0f, 1.0f } } },
    { 1, 1, 0, 4, 12, 0, { { -62005.0f, 93.0f, -894.0f, 1.0f }, { -62005.0f, -665.0f, -894.0f, 1.0f }, {
      -60005.0f, -665.0f, -894.0f, 1.0f }, { -60005.0f, 93.0f, -894.0f, 1.0f } } },
    { 1, 1, 0, 4, 12, 0, { { -62352.0f, 93.0f, -834.0f, 1.0f }, { -62352.0f, -665.0f, -834.0f, 1.0f }, {
      -62005.0f, -665.0f, -894.0f, 1.0f }, { -62005.0f, 93.0f, -894.0f, 1.0f } } },
    { 1, 1, 0, 4, 12, 0, { { -62699.5f, 93.0f, -513.0f, 1.0f }, { -62699.5f, -665.0f, -513.0f, 1.0f }, {
      -62352.0f, -665.0f, -834.0f, 1.0f }, { -62352.0f, 93.0f, -834.0f, 1.0f } } },
    { 0, 0, 0, 0, 0, 0, { { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f }, {
      0.0f, 0.0f, 0.0f, 1.0f } } },
};

void *D_01F27B50[8] = {
    0, (void *)func_01F25500, (void *)func_01F257C0, (void *)func_01F25BD0, (void *)func_01F25DB0,
    (void *)func_01F26480, (void *)func_01F25F90, (void *)func_01F264F0,
};
Stage_Draw D_01F27B70 = { 0, (void *)func_01F272F0, 0, 0 };

Model_List D_01F27B90[] = {
    { 768, 0, 0, 0, { -74272.875f, -0.000244f, -2451.8445f, 0.0f }, { -0.000001f, -1.071186f, -0.0f, 0.0f } },
    { 771, 0, 0, 0, { -49623.37f, 0.000305f, 1921.686f, 0.0f }, { 3.141591f, 1.361593f, -3.141591f, 0.0f } },
    { 1862, 0, 38, 12, { -61271.492f, -508.48743f, -577.02716f, 0.0f }, { -0.149076f, -1.085207f, 0.389348f, 0.0f } },
    { 1373, 0, 513, 12, { -60819.81f, 0.0f, -0.0f, 0.0f }, { -0.0f, -0.0f, 0.0f, 0.0f } },
    { 0, 0, 0, 0, { 0.0f, 0.0f, 0.0f, 1.0f }, { 0.0f, 0.0f, 0.0f, 1.0f } },
};
Stage_Data D_01F27C80 = { (void *)D_01F27710, (void *)D_01F275A0, (void *)D_01F27B50, 0, (void *)D_01F27B90, 0, (void *)func_01F26570, (void *)func_01F265A0, (void *)func_01F26800, 1, 0, (void *)D_01F27580, (void *)func_01F27090, (void *)&D_01F27B70, 0, (void *)func_01F26720, 0 };
f32 D_01F27CD0[6] = { 2430.6165f, 2636.6313f, -1708.8447f, 0.0f, -0.000001f, -0.000008f };
f32 D_01F27CF0[7] = { 781.1213f, 2505.674f, -394.2832f, 0.0f, 0.0f, 0.0f, 0.000002f };
f32 D_01F27D10 = -61271.492f;
f32 D_01F27D14[7] = { -508.48743f, -577.02716f, 0.0f, -0.149076f, -1.085207f, 0.389348f, 0.0f };
s16 D_01F27D30[10] = { 1055, 3509, 1056, 3510, 1057, 3511, 1058, 3512, 1059, 3513 };
s16 D_01F27D50[12] = { 564, 624, 630, 720, 720, 831, 831, 921, 987, 1026, -1, -1 };

s16 D_01F27D70[58] = {
    24, 177, 177, 249, 249, 372, 372, 432, 432, 501, 501, 531, 531, 570, 570, 690, 729, 942, 942, 1038, 1038, 1107,
    1107, 1272, 1272, 1380, 1380, 1458, 1458, 1512, 1512, 1677, 1677, 1791, 1791, 1866, 1893, 1998, 1998, 2079, 2079,
    2238, 2238, 2361, 2361, 2553, 2553, 2682, 2727, 2976, 2991, 3111, 3111, 3207, 3207, 3282, -1, -1,
};
Demo_Info D_01F27DF0 = { 3, 0, (void *)D_01F27D30, (void *)D_01F27D70, 10, 0, V2001(60037, 60033), 21.0f, 0.0f, 0.0f };
f32 D_01F27E20[3] = { -20.845f, 2473.03f, -1332.315f };
f32 D_01F27E30[3] = { 330.845f, 2473.03f, -1332.315f };
s16 D_01F27E40[8] = { 1060, 3514, 0, 0, 0, 0, 0, 0 };
s16 D_01F27E50[8] = { 87, 141, 141, 303, 303, 360, -1, -1 };
Demo_Info D_01F27E60 = { 4, 0, (void *)D_01F27E40, (void *)D_01F27E50, 38, 0, V2001(60038, 60034), 0.0f, 0.0f, 0.0f };
f32 D_01F27E90[3] = { -179.005f, 2487.65f, -1286.69f };
s16 D_01F27EA0[4] = { 1061, 3515, 0, 0 };
s16 D_01F27EA8[6] = { 84, 150, 150, 195, -1, -1 };
Demo_Info D_01F27EC0 = { 4, 0, (void *)D_01F27EA0, (void *)D_01F27EA8, 41, 0, V2001(60039, 60035), 0.0f, 0.0f, 0.0f };
f32 D_01F27EF0[3] = { -493.0f, 2510.19f, -1093.55f };
s16 D_01F27F00[8] = { 975, 2540, 0, 0, 0, 0, 0, 0 };
Demo_Info D_01F27F10 = { 90, (void *)D_0127AA80, (void *)D_01F27F00, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f };

Stage_File D_01F27F40[2] = {
    { 260, { &F_data_chr_lau_lau_mdl, &F_data_demo_mry_yarinaoshi_i_lau_anm, &F_data_chr_lau_lau_kg1,
      &F_data_demo_mry_yarinaoshi_i_lau_cls } },
    { 0, { 0, 0, 0, 0 } },
};
f32 D_01F27F70[3] = { -10268.779f, 1299.0303f, 375.7599f };
f32 D_01F27F80[3] = { 259.5426f, 2452.2239f, 3037.3647f };
f32 D_01F27F90 = -0.0f;
f32 D_01F27F98 = 305.247f;
f32 D_01F27FA0 = 0.91f;

typedef struct { f32 x, y, z; s32 w; } __attribute__((aligned(16))) V4;
V4 D_01F27FB0 = { 0.0f, 0.0f, 0.0f, 0 };

Stage_File D_01F27FC0[3] = {
    { 259, { &F_data_chr_jms_hhh_jms_notex_mdl, &F_data_demo_haka_agl_hhh_jms_anm, &F_data_chr_jms_hhh_jms_kg1,
      &F_data_demo_haka_agl_hhh_jms_cls } },
    { 263, { &F_data_chr_agl_agl_mdl, &F_data_demo_haka_agl_agl_anm, &F_data_chr_agl_agl_kg1,
      &F_data_demo_haka_agl_agl_cls } },
    { 0, { 0, 0, 0, 0 } },
};
f32 D_01F28000 = 17635.0f;
f32 D_01F28004 = 10000.0f;
f32 D_01F28008 = 21.0f;
f32 D_01F2800C = 234.0f;
f32 D_01F28010 = 18000.0f;
f32 D_01F28018[1] = { 2.4264705f };
f32 D_01F28020[4] = { -0.93f, 0.116f, -0.349f, 0.1f };
f32 D_01F28030[4] = { 0.25f, 0.2f, 0.2f, 0.1f };

typedef float V4_01F28040[4];
V4_01F28040 D_01F28040 = { -0.46f, 0.478f, 0.748f, 0.0f };
f32 D_01F28050 = 29000.0f;
f32 D_01F28058 = 3800.0f;
f32 D_01F28060 = 30000.0f;
u8 D_01F28068[3] = { 105, 93, 90 };
u8 D_01F28070[4] = { 133, 117, 101, 200 };

typedef float V4_01F28080[4];
V4_01F28080 D_01F28080 = { 1.0f, 0.9f, 0.8f, 30.0f };
f32 D_01F28090[3] = { 1.85f, 1.2f, 0.95f };

/* Types of these: from the code that uses them. */
s32 D_01F27B80 = 0;
