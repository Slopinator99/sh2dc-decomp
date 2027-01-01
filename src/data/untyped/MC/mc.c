/* Data whose meaning is not known yet, near the data of src/MC/mc.c. The types follow from the values only. */
#include "version.h"
#include "each.h"

unsigned char D_003776E4[12] = { 0 }; /* zeros behind the object before, type not known */

char D_003776F0[24] = EACH("BASLUS-20228 GHIT-", "BESLES-51156 FILE-", "BKSLKA-25001 FILE-", "BISLPM-65098 FILE-", "BESLES-50382 FILE-", "BASLUS-20228 FILE-", "BISLPM-65051 FILE-");
char D_00377708[16] = EACH("BASLUS-20228 ", "BESLES-51156 ", "BKSLKA-25001 ", "BISLPM-65098 ", "BESLES-50382 ", "BASLUS-20228 ", "BISLPM-65051 ");

unsigned char D_0037771C[4] = { 0 }; /* zeros behind the object before, type not known */

#ifndef VERSION_2001
typedef struct { int x00; short x04[2]; int x08[6]; } Mix_377720; /* layout taken from the values only */
Mix_377720 D_00377720 = {
    0x30A430B5,
    { 12524, 12531 },
    { 0x30D230C8, 0xFF1230EB, 0x3061898B, 0x30603083, 0xA3081, 0 }
};
#endif
