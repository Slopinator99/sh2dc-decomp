/* Data that lies or looks different in every release; only Saigo no Uta has it. The number in a name is the address in Saigo no Uta, the types follow
   from the values only. config/<version>/own_data.txt has the addresses. */
#include "version.h"
#if defined(VERSION_SAIGO)
typedef unsigned char u8;

void func_00100000();

unsigned char D_SA_002C1A20[96] = { 0 };

unsigned char D_SA_002D6A10[16] = { 0 };

unsigned char D_SA_002D6A60[16] = { 0 };

int D_SA_00368E00[] = {
    0x5E83940E, 6144, 0x32344805, 3072
};

unsigned char D_SA_0036D988[24] = { 0 };

char D_SA_0036EA58[72] = "\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000PsIIlibcdvd 2420";

float D_SA_003B1F80[] = {
    58435.0f, -2530.0f, -17610.0f, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0
};

int D_SA_003B3C80[] = {
    0x60000000, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0
};

char D_SA_003C2190[16] = "SLPM_650.98";

int D_SA_003C71C0[] = {
    0, 0x7FF80000
};

unsigned char D_SA_003FF159[3] = { 0 };

typedef struct { int x00; void *x04; int x08[3]; } Mix_SA_003FF15C;
Mix_SA_003FF15C D_SA_003FF15C = {
    0,
    func_00100000,
    { 0x1F25180, 0, 0 }
};

#endif
