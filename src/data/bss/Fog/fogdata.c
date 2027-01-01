/* Variables without a start value of src/Fog/fogdata.c (which file they belong to follows from who uses them). Sorted by address. */
#include "types.h"
#include "version.h"

f32 D_005BA350[4];
f32 D_005BA370[4];
s8 D_005BA3F3;
s8 D_005BA3F4;
s16 D_005BA3F6;
unsigned short D_005BA3F8;
unsigned int D_005BA3FC;

#ifndef VERSION_2001
int D_005BA400;
#endif

s32 D_005BA404;

typedef struct { u16 lines, quads, poles, poles2, extras, xA; } FogDataHead;
FogDataHead *D_005BA40C;

typedef struct { s8 x0[10]; } Extra;
Extra *D_005BA410;

typedef struct { u8 p[0x18]; } Lt;
Lt *D_005BA414;
u8 fog_colis_data[12288];
