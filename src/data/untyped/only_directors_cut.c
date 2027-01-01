/* Data that lies or looks different in every release; only the PAL Director's Cut has it in this form. The number in a name is the address in the Director's Cut, the types follow
   from the values only. config/<version>/own_data.txt has the addresses. */
#include "version.h"
#if defined(VERSION_PAL) && !defined(VERSION_2001)
typedef unsigned char u8;


unsigned char D_DC_002C2870[16] = { 0 };

unsigned char D_DC_002D7810[16] = { 0 };

unsigned char D_DC_002D7860[16] = { 0 };

unsigned char D_DC_003AF810[16] = { 0 };

char D_DC_003C2F10[16] = "SLES_511.56";

char D_DC_003C5260[32] = "title.c:695> xe\n";

typedef struct { short x00[2]; int x04[3]; } Mix_DC_003C6A80;
Mix_DC_003C6A80 D_DC_003C6A80 = {
    { 379, 374 },
    { 0, 5145, 0 }
};

int D_DC_003C95A0[] = {
    0x35397325, 0
};

#endif
