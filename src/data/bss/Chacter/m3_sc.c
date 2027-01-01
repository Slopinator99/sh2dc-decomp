/* Variables without a start value of src/Chacter/m3_sc.c (which file they belong to follows from who uses them). Sorted by address. */
typedef short s16; typedef int s32; typedef unsigned char u8;

typedef struct { float x, y, z, w; } Vec;
typedef struct { Vec v; } __attribute__((aligned(16))) QVec;
QVec D_003FFD60;
QVec D_003FFD70;
QVec D_003FFD80;

typedef struct Chr340 { int id; unsigned char pad4[0x1D8]; struct Chr340 *next; unsigned char pad1E0[0x340 - 0x1E0]; } Chr340;
Chr340 D_003FFD90[32];

typedef struct { char pad[0x1DC]; void *next; } Node;
Node *D_00406590;

typedef struct { u8 p[0x10]; s16 kind; s16 id; u8 p14[0x1C8]; void *next; u8 p1E0[4]; s32 x1E4; } Sc;
Sc *D_00406594;
int D_00406598;
char D_0040659C;
