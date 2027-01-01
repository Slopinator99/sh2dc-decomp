/* Data whose meaning is not known yet, near the data of src/Event/stage/stg_tgs_trial.c. The types follow from the values only. */
#include "version.h"
#include "each.h"
typedef unsigned char u8;

extern u8 D_00378540[];
extern u8 D_E01_0036F2C0[];
extern u8 D_EU01_0036FF30[];

extern u8 D_0037E868[];

typedef struct { int x00[3]; float x0C; int x10[3]; float x1C; int x20[3]; } Mix_37E6E4; /* layout taken from the values only */
Mix_37E6E4 D_0037E6E4 = {
    { 0x30A00060, 0x60A03060, 0x90A06060 },
    -5.017624f,
    { 0x30E000A0, 0x60E030A0, 0x90E060A0 },
    -7.0176544f,
    { 0xD040A000, 0, 0 }
};

typedef struct { float x00; int x04[4]; } Mix_37E854; /* layout taken from the values only */
Mix_37E854 D_0037E854 = {
    3.502963f,
    { 0x54644490, 0x68685894, 0x7C6C6C98, 0 }
};

unsigned char D_0037E86E[2] = { 0 }; /* zeros behind the object before, type not known */

typedef struct { int x00; void *x04[11]; } Mix_37E870; /* layout taken from the values only */
Mix_37E870 D_0037E870 = {
    0,
    { EACH(D_00378540, D_00378540, D_00378540, D_00378540, D_EU01_0036FF30, D_E01_0036F2C0, D_E01_0036F2C0), D_0037E868, 0, 0, 0, 0, 0, 0, 0, 0, 0 }
};
