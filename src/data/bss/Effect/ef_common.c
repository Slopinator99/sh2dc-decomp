/* Variables without a start value of src/Effect/ef_common.c (which file they belong to follows from who uses them). Sorted by address. */
typedef short s16; typedef signed char s8;

typedef struct { s16 h[3]; } S8290;
S8290 D_004D8290[13];

typedef struct { s16 pad; s16 state; s16 type; s8 pad6[0x5A]; } Ef;
Ef D_004D82E0[32];

unsigned char D_004D8EE0[0x80000]; /* heap of the effects: EfctInitHeap(.., 0x80000) */

unsigned char D_00558EE0[0x10000]; /* packets of the effects: shEfctPkInit */

unsigned char D_00568EE0[0x20000]; /* task list of the effects: shTSKInitTaskList(.., 0x20000) */

float D_00588EE0;
