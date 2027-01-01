/* Variables without a start value of src/Enemy/en_common.c (which file they belong to follows from who uses them). Sorted by address. */
typedef float f32; typedef int s32; typedef signed char s8;

typedef struct { s8 active; s8 pad1[0x1F]; void *model; s8 pad24[0xEC]; } Enemy;
Enemy D_00588F10[32];

typedef struct { s32 pos[4]; s32 a0; s32 a1; s32 id; f32 f; } Comm;
Comm D_0058B110[8];
float D_0058B210[1];
float D_0058B214[1];
float D_0058B218[1];
float D_0058B21C[45];
s32 D_0058B2D0;
int D_0058B2D4;
int D_0058B2D8;
s8 D_0058B2F0[16];

typedef struct { f32 v[4]; } HitPos;
HitPos D_0058B300;
