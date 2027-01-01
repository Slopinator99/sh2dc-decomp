/* Data of src/Chacter/m3_boat.c. */
#include "version.h"
typedef short s16; typedef int s32; typedef signed char s8;

void boat_both();
void boat_left();
void boat_right();

typedef struct { s32 a[3][3]; } T9;
T9 D_0039E5A0 = { { { 0, 1, 1 }, { 2, 0, 1 }, { 2, 1, 0 } } };
void *D_0039E5C8[4] = { (void *)boat_both, (void *)boat_right, (void *)boat_left, 0 };
s8 D_003C91FC[12] = { 51, 0, -106, 0, 0, 0, 0, 0, -107, 0, 1, -1 };
s16 D_003C9208[6] = { 52, 150, 0, 150, 299, -255 };
s16 D_003C9214[12] = { 53, 150, 0, 300, 449, -255, 54, 24, PAL(1024, 1228), 450, 473, 1 };
