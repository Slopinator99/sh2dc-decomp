/* Variables without a start value of src/Collision/cl_main.c (which file they belong to follows from who uses them). Sorted by address. */
#include "version.h"
typedef float f32; typedef int s32; typedef signed char s8; typedef unsigned short u16;

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4;
typedef struct { s32 kind, que, type, pC; V4 pos; V4 vec; u16 h30, h32; s32 x34; s32 p38[2]; } Re;
Re D_004C14B0[128];

typedef struct { s32 state; s32 key; s8 pad[0x38]; } Res;
Res D_004C34B0;
int D_004C34F0;

typedef struct { u16 u0, u2; s32 u4, p8[2]; f32 a[4], b[4], c[4], d[4]; } Que;
Que D_004C3500[64];
int D_004C4900;
char D_004C4910[V2001(16, 4096)];
int D_004C5910;
char D_004C5920[4];
char D_004C5924[64];
int D_004C5964;
int D_004C59A8;
char D_004C59B0[4];
char D_004C59B4[128];
int D_004C5A34;
int D_004C5AB8;
char D_004C5AC0[V2001(4, 1024)];
char D_004C5EC0[V2001(16, 2560)];
char D_004C68C0[V2001(28, 14336)];
s32 D_004CA0C0[1];
int D_004CA0C4;
int D_004CA0C8;
int D_004CA0D0;
