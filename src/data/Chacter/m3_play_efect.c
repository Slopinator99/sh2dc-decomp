/* Data of src/Chacter/m3_play_efect.c. */
typedef float f32; typedef short s16; typedef signed char s8;

typedef struct { f32 vol; s8 frame, foot; } JSI;
typedef struct { JSI a[4]; } __attribute__((aligned(16))) JSI4;
JSI4 D_003A68C0 = { { { 0.0f, -1, -1 }, { 0.0f, -1, -1 }, { 0.0f, -1, -1 }, { 0.0f, -1, -1 } } };

typedef struct { f32 v[4]; } __attribute__((aligned(16))) V4;
V4 D_003A68E0 = { { -20900.0f, 0.0f, 18500.0f, 0.0f } };
V4 D_003A68F0 = { { -19200.0f, 0.0f, 22740.0f, 0.0f } };
V4 D_003A6900 = { { -64000.0f, 0.0f, 20730.0f, 0.0f } };
V4 D_003A6910 = { { -63000.0f, 0.0f, 22000.0f, 0.0f } };
V4 D_003A6920 = { { 60000.0f, 0.0f, -19420.0f, 0.0f } };
V4 D_003A6930 = { { 62000.0f, 0.0f, -18000.0f, 0.0f } };
V4 D_003A6940 = { { 16000.0f, 0.0f, 20000.0f, 0.0f } };
V4 D_003A6950 = { { 16800.0f, 0.0f, 21500.0f, 0.0f } };
s16 D_003A6960[15] = { 0, 0, -1, 0, 0, 0, -1, 0, 0, 0, -1, 0, 0, 0, -1 };
