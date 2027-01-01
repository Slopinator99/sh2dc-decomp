/* Variables without a start value of src/Event/chara_data_load.c (which file they belong to follows from who uses them). Sorted by address. */
#include "types.h"

s8 *D_011F26C0;
s8 *D_011F26C8;

typedef struct { char *addr; int size; int flag; } LoadSlot;
LoadSlot stage_anim[8];
s32 D_011F2730;
unsigned char chara_data_use[1024];
s32 D_011F2B40[5];

unsigned char D_011F2B54[0x70c]; /* part of the table func_00221570 looks up, entries not known */
