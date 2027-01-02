/* Data whose meaning is not known (no code names it, or the code shows only part of it), near the data of src/LoadBg/loadbg_chara.c. The types follow from the values only. */
#include "types.h"

extern s32 D_003A8274, D_003A8284;

unsigned char D_003A7FAC[252] = { 0 }; /* zeros behind the object before, type not known */

unsigned char D_003A80AC[252] = { 0 }; /* zeros behind the object before, type not known */

unsigned char D_003A81C4[124] = { 0 }; /* zeros behind the object before, type not known */

typedef struct { int x00; short x04[2]; int x08; void *x0C[2]; } Mix_3A824C; /* layout taken from the values only */
Mix_3A824C D_003A824C = {
    0,
    { 0, 8 },
    1,
    { &D_003A8274, 0 }
};

typedef struct { int x00; short x04[2]; int x08; void *x0C; int x10; } Mix_3A8260; /* layout taken from the values only */
Mix_3A8260 D_003A8260 = {
    0,
    { 0, 8 },
    1,
    &D_003A8284,
    256
};
