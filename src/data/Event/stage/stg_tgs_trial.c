/* Data of src/Event/stage/stg_tgs_trial.c. */
#include "stage_data.h"
#include "file_entry.h"
typedef float f32; typedef short s16; typedef int s32;

extern FileEntry F_data_chr_item_i_keyelevator_mdl;
extern FileEntry F_data_chr_item_i_needle_mdl;
extern FileEntry F_data_chr_jms_hhh_jms_kg1;
extern FileEntry F_data_chr_jms_hhh_jms_mdl;
extern FileEntry F_data_demo_tsuri_hhh_jms_anm;
extern FileEntry F_data_demo_tsuri_i_keyelevator_anm;
extern FileEntry F_data_demo_tsuri_i_needle_anm;

f32 D_0037E510[4] = { -140000.0f, -800.0f, 17500.0f, 1.0f };
f32 D_0037E520[4] = { 0.0f, 0.0f, 0.0f, 1.0f };

typedef struct { s16 x0, y0, x1, y1; } P4;
P4 D_0037E530[1][4] = { { { 0, 0, 32, 64 }, { 160, 0, 192, 64 }, { 320, 0, 352, 64 }, { 0, 128, 16, 176 } } };

typedef struct { s16 x, y; } P2;
P2 D_0037E650[1][4] = { { { -768, -1120 }, { -384, -832 }, { 64, -1152 }, { 656, -608 } } };

s16 D_0037E660[64] = {
    -896, -1072, -384, -736, 0, -1168, 577, -736, -896, -1056, -432, -672, 80, -1088, 560, -784, -880, -1088, -368,
    -672, 112, -1200, 560, -736, -800, -1168, -480, -944, 0, -1072, 576, -784, -800, -1184, -480, -880, 0, -864, 544,
    -624, -768, -1152, -464, -928, 128, -928, 609, -800, -864, -1120, -416, -944, -16, -1216, 560, -879, -816, -1216,
    -416, -976, 80, -1136, 528, -720,
};

typedef struct { unsigned char x0; unsigned char z0; unsigned char x1; unsigned char z1; } KeyArea;
KeyArea D_0037E6E0[1] = { { 0, 0, 80, 160 } };

typedef struct { short x; short pad2; short z; short pad6; } KeyPos;
KeyPos D_0037E710[1][4] = { { { -2618, -1, -107, -1 }, { 0, 0, 0, 0 }, { 0, 0, 0, 0 }, { 0, 0, 0, 0 } } };

s32 D_0037E730[72] = {
    -2383, 329, -2452, 672, -2509, 994, -2575, 1337, -2364, 337, -2440, 670, -2501, 998, -2564, 1342, -2389, 335,
    -2460, 670, -2514, 1011, -2578, 1334, -2382, 330, -2461, 667, -2513, 995, -2577, 1328, -2358, 330, -2433, 661,
    -2492, 984, -2561, 1328, -2382, 310, -2451, 641, -2512, 974, -2580, 1316, -2373, 299, -2443, 630, -2506, 957,
    -2576, 1298, -2377, 359, -2442, 688, -2508, 1022, -2577, 1360, -2377, 303, -2442, 626, -2512, 960, -2577, 1296,
};
KeyArea D_0037E850[1] = { { 136, 28, 92, 44 } };
s16 D_0037E868[3] = { 1073, 10126, 10127 };

Stage_File D_0037E8A0[4] = {
    { 259, { &F_data_chr_jms_hhh_jms_mdl, &F_data_demo_tsuri_hhh_jms_anm, &F_data_chr_jms_hhh_jms_kg1, 0 } },
    { 1053, { &F_data_chr_item_i_needle_mdl, &F_data_demo_tsuri_i_needle_anm, 0, 0 } },
    { 1054, { &F_data_chr_item_i_keyelevator_mdl, &F_data_demo_tsuri_i_keyelevator_anm, 0, 0 } },
    { 0, { 0, 0, 0, 0 } },
};

typedef struct { short x; short z; } BtnPos;
BtnPos D_0037E8F0[1] = { { 57, -128 } };
s16 D_0037E8F4[8] = { 57, -75, 57, -22, 29, 128, 85, 128 };
s32 D_0037E910[4][4] = { { 0, 160, 64, 240 }, { 0, 80, 64, 160 }, { 0, 0, 64, 80 }, { 64, 0, 128, 80 } };
s32 D_0037E950[4][2] = { { 416, -2704 }, { 400, -1840 }, { 400, -976 }, { -48, 1456 } };
