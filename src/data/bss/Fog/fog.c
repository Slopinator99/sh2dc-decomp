/* Variables without a start value of src/Fog/fog.c (which file they belong to follows from who uses them). Sorted by address. */
#include "version.h"
typedef float f32; typedef short s16; typedef int s32; typedef signed char s8; typedef unsigned long long u64; typedef unsigned char u8;
s8 D_0058B580[102400];
s8 *D_005A4580;

typedef struct { s8 p0[0x18]; u64 x18; f32 x20[4]; f32 x30[4]; } Packet;
Packet *D_005A4584;
u64 *D_005A4588;

typedef struct { f32 x0[4]; f32 x10[4]; f32 x20[4]; f32 x30[4]; f32 x40[4]; f32 x50[4]; } FogPart;
FogPart D_005A4590[500];
char D_005B4C10[2048];
char D_005B5410[12032];
char D_005B8310[8064];
s32 D_005BA290[16];
f32 D_005BA2D0[4][4];
f32 D_005BA310[4];
f32 D_005BA320[4];
char D_005BA330[V2001(4, 16)];

typedef struct { f32 x, y, z, w; } V;
V D_005BA340;
s32 D_005BA390[V2001(3, 4)];
f32 D_005BA3A0;
f32 D_005BA3A4;
f32 D_005BA3A8;
float D_005BA3AC;

typedef union { int w[4]; float f[4]; unsigned long long d[2]; } QWord;
QWord D_005BA3B0;
f32 D_005BA3C0;
f32 D_005BA3C4;
f32 D_005BA3C8;
float D_005BA3D0;
float D_005BA3D4;
f32 D_005BA3D8;
f32 D_005BA3DC;
float D_005BA3E0;
s16 D_005BA3E4;
short D_005BA3E6;
short D_005BA3E8;
char D_005BA3EA[V2001(2, 4)];

#ifndef VERSION_2001
short D_005BA3EC;
#endif

s16 D_005BA3EE;
s16 D_005BA3F0;
s8 D_005BA3F2;
s32 D_005BA408;

typedef struct { s16 h0, h2, h4, h6, h8, hA, hC, hE; u8 x10, x11, x12, x13; f32 f14; } Ed;
Ed *D_005BA418;
