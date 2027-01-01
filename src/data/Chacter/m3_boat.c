/* Data of src/Chacter/m3_boat.c. */
typedef int s32; typedef signed char s8;

void boat_both();
void boat_left();
void boat_right();

typedef struct { s32 a[3][3]; } T9;
T9 D_0039E5A0 = { { { 0, 1, 1 }, { 2, 0, 1 }, { 2, 1, 0 } } };
void *D_0039E5C8[4] = { (void *)boat_both, (void *)boat_right, (void *)boat_left, 0 };
s8 D_003C91FC[12] = { 51, 0, -106, 0, 0, 0, 0, 0, -107, 0, 1, -1 };
