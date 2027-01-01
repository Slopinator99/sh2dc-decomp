/* Data whose meaning is not known yet, near the data of src/Chacter/m3_wep.c. The types follow from the values only. */
#include "version.h"

int D_003C12AC[] = {
    0x11B59, 0, 0
};

unsigned char D_003C130A[2] = { 0 }; /* zeros behind the object before, type not known */

#ifndef VERSION_2001
typedef struct { int x00; short x04[2]; int x08; } Mix_3C130C; /* layout taken from the values only */
Mix_3C130C D_003C130C = {
    0x11B61,
    { 0, 8 },
    8
};
#endif

#ifndef VERSION_2001
typedef struct { int x00; short x04[2]; int x08[4]; } Mix_3C1318; /* layout taken from the values only */
Mix_3C1318 D_003C1318 = {
    0x11B62,
    { 0, 9 },
    { 9, 0, 0, 0 }
};
#endif
