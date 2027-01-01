/* Data that lies or looks different in every release; only the Korean release has it. The number in a name is the address in the Korean release, the types follow
   from the values only. config/<version>/own_data.txt has the addresses. */
#include "version.h"
#if defined(VERSION_KR)
typedef unsigned char u8;


unsigned char D_KR_002C1EF0[16] = { 0 };

unsigned char D_KR_002D6E90[16] = { 0 };

unsigned char D_KR_002D6EE0[16] = { 0 };

int D_KR_00369280[] = {
    0x5E83940E, 6144, 0x32344805, 3072
};

unsigned char D_KR_0036DE08[24] = { 0 };

char D_KR_0036EED8[72] = "\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000PsIIlibcdvd 2420";

float D_KR_003B2400[] = {
    58435.0f, -2530.0f, -17610.0f, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0
};

int D_KR_003B4100[] = {
    0x60000000, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};

char D_KR_003C2610[16] = "SLKA_250.01";

char D_KR_003C4960[32] = "title.c:692> xu\n";

int D_KR_003C7660[] = {
    0, 0x7FF80000
};

unsigned char D_KR_003CB363[1] = { 0 };

char D_KR_003CB364[44] = "\000\000\000\000\000\000\000\000\000\000\000\000\134hSILENT HILL 2 File %02d";

#endif
