/* Data of src/Chacter/m3_maria_sub.c. */
#include "version.h"
#include "anime_info.h"
typedef float f32; typedef int s32; typedef signed char s8; typedef unsigned short u16;

void func_0020B420();
void func_0020B490();
void func_0020B500();
void func_0020B560();
void func_0020B5A0();
void mar_main_alert();
void mar_main_close_to();
void mar_main_discover();
void mar_main_stand();
void mar_sub_afraid();
void mar_sub_damage();
void mar_sub_onestep();
void mar_sub_relax();
void mar_sub_relax_off();
void mar_sub_run();
void mar_sub_tired();
void mar_sub_walk();

typedef struct { f32 vol; s8 frame, foot; } Si;
typedef struct { Si v[4]; } __attribute__((aligned(16))) Si4;
Si4 D_00374290 = { { { 0.0f, -1, -1 }, { 0.0f, -1, -1 }, { 0.0f, -1, -1 }, { 0.0f, -1, -1 } } };

void *D_003742D0[8] = {
    (void *)mar_main_stand, (void *)mar_main_close_to, (void *)mar_main_alert, (void *)mar_main_discover,
    (void *)func_0020B420, (void *)func_0020B490, (void *)func_0020B500, (void *)func_0020B560,
};

void *D_003742F0[10] = {
    (void *)func_0020B5A0, (void *)mar_sub_relax, (void *)mar_sub_relax_off, (void *)mar_sub_afraid,
    (void *)mar_sub_tired, (void *)mar_sub_onestep, (void *)mar_sub_walk, (void *)mar_sub_run, (void *)mar_sub_damage,
    0,
};

typedef struct { u16 v[2]; } T0;
T0 D_00374318 = { { 20, 21 } };

typedef struct { u16 v[16][2][2]; } __attribute__((aligned(16))) T2;
T2 D_00374410 = { { { { 22, 23 }, { 24, 25 } }, { { 47, 47 }, { 24, 25 } }, { { 26, 27 }, { 28, 29 } }, { { 26, 27 }, { 28, 29 } }, { { 34, 35 }, { 36, 37 } }, { { 30, 31 }, { 32, 33 } }, { { 34, 35 }, { 36, 37 } }, { { 30, 31 }, { 32, 33 } }, { { 38, 38 }, { 38, 38 } }, { { 38, 38 }, { 38, 38 } }, { { 43, 44 }, { 45, 46 } }, { { 0, 0 }, { 0, 0 } }, { { 0, 0 }, { 0, 0 } }, { { 39, 40 }, { 41, 42 } }, { { 39, 40 }, { 41, 42 } }, { { 47, 47 }, { 24, 25 } } } };

typedef struct { char pad[0xC]; } AnimTbl;
AnimTbl D_003C6E90[1] = { { { 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 } } };

AnimeInfo D_003C6EE4[31] = {
    { 17, 30, PAL(-3072, -3686), 109, 138, 0 },
    { 18, 10, PAL(128, 153), 139, 148, 1 },
    { 19, 55, PAL(640, 768), 149, 203, 0 },
    { 20, 15, PAL(1024, 1228), 204, 218, 0 },
    { 21, 15, PAL(1024, 1228), 219, 233, 0 },
    { 22, 15, PAL(1024, 1228), 234, 248, 0 },
    { 23, 15, PAL(1024, 1228), 249, 263, 0 },
    { 24, 30, PAL(512, 614), 264, 293, 0 },
    { 25, 30, PAL(512, 614), 294, 323, 0 },
    { 26, 15, PAL(1024, 1228), 324, 338, 0 },
    { 27, 15, PAL(1024, 1228), 339, 353, 0 },
    { 28, 30, PAL(512, 614), 354, 383, 0 },
    { 29, 30, PAL(512, 614), 384, 413, 0 },
    { 30, 15, PAL(1024, 1228), 414, 428, 0 },
    { 31, 15, PAL(1024, 1228), 429, 443, 0 },
    { 32, 30, PAL(512, 614), 444, 473, 0 },
    { 33, 31, PAL(512, 614), 474, 504, 0 },
    { 34, 15, PAL(1024, 1228), 505, 519, 0 },
    { 35, 15, PAL(1024, 1228), 520, 534, 0 },
    { 36, 31, PAL(512, 614), 535, 565, 0 },
    { 37, 30, PAL(512, 614), 566, 595, 0 },
    { 38, 30, PAL(512, 614), 596, 625, 0 },
    { 39, 15, PAL(1024, 1228), 626, 640, 0 },
    { 40, 15, PAL(1024, 1228), 641, 655, 0 },
    { 41, 30, PAL(512, 614), 656, 685, 0 },
    { 42, 30, PAL(512, 614), 686, 715, 0 },
    { 43, 15, PAL(1024, 1228), 716, 730, 0 },
    { 44, 15, PAL(1024, 1228), 731, 745, 0 },
    { 45, 30, PAL(512, 614), 746, 775, 0 },
    { 46, 30, PAL(512, 614), 776, 805, 0 },
    { 47, 15, PAL(1024, 1228), 806, 820, 0 },
};
s32 D_003C7BD0[12] = { 218, 0, 4, 0, 0, 0, 192, 192, 0, 0, 0, 0 };
