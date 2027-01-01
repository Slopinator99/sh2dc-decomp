/* Data of src/Event/stage/stg_tgs_trial.c. */
typedef float f32; typedef short s16; typedef unsigned char u8;

extern u8 D_00378540[];
extern u8 D_0037E868[];

f32 D_0037E510[4] = { -140000.0f, -800.0f, 17500.0f, 1.0f };

typedef struct { s16 x0, y0, x1, y1; } P4;
P4 D_0037E530[1][4] = { { { 0, 0, 32, 64 }, { 160, 0, 192, 64 }, { 320, 0, 352, 64 }, { 0, 128, 16, 176 } } };

typedef struct { s16 x, y; } P2;
P2 D_0037E650[1][4] = { { { -768, -1120 }, { -384, -832 }, { 64, -1152 }, { 656, -608 } } };

typedef struct { unsigned char x0; unsigned char z0; unsigned char x1; unsigned char z1; } KeyArea;
KeyArea D_0037E6E0[1] = { { 0, 0, 80, 160 } };

typedef struct { short x; short pad2; short z; short pad6; } KeyPos;
KeyPos D_0037E710[1][4] = { { { -2618, -1, -107, -1 }, { 0, 0, 0, 0 }, { 0, 0, 0, 0 }, { 0, 0, 0, 0 } } };
KeyArea D_0037E850[1] = { { 136, 28, 92, 44 } };
void *D_0037E870[12] = { 0, (void *)D_00378540, (void *)D_0037E868, 0, 0, 0, 0, 0, 0, 0, 0, 0 };

typedef struct { short x; short z; } BtnPos;
BtnPos D_0037E8F0[1] = { { 57, -128 } };
