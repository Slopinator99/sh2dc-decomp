/* Variables without a start value of src/Effect/ef_flame.c (which file they belong to follows from who uses them). Sorted by address. */
#include "types.h"

unsigned short D_011DD080;
unsigned short D_011DD088;
unsigned short D_011DD090;

typedef struct { float v[4]; } Vec4;
Vec4 D_011DD0A0;
float behind_angela_flame_life_time_buf[12];
f32 D_011DD0E0[12][4];

typedef struct { unsigned char use; char pad1[0xF]; void *id; char pad14[0x940 - 0x14]; } FlameObj;
FlameObj D_011DD1A0[36];
