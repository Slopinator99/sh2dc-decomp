/* Data that lies or looks different in every release; only Japan 2001 has it. The number in a name is the address in Japan 2001, the types follow
   from the values only. config/<version>/own_data.txt has the addresses. */
#include "version.h"
#if defined(VERSION_2001) && defined(VERSION_JP)
typedef unsigned char u8;

void func_003B1078();

int D_JP01_0035C0C0[] = {
    0x5E83940E, 6144, 0x32344805, 3072
};

char D_JP01_00361D18[72] = "\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000PsIIlibcdvd 2240";

unsigned char D_JP01_0039D947[1] = { 0 };

char D_JP01_0039D948[40] = "\000\000\000\000\000\000\000\000\134c\134hDUALSHOCK 2 not connected";

char D_JP01_003B9E60[48] = "%4d:%02d\000\000\000\000\000\000\000\000%sSELECT\000\000\000\000\000\000\000\000%sPause\000\134h%d";

unsigned char D_JP01_003E6E6A[2] = { 0 };

typedef struct { int x00; void *x04; int x08[3]; float x14[32]; int x94[2]; float x9C[2]; int xA4[3]; float xB0; int xB4; float xB8[3]; int xC4; float xC8[19]; } Mix_JP01_003E6E6C;
Mix_JP01_003E6E6C D_JP01_003E6E6C = {
    0,
    (char *)func_003B1078 + -0x263fb8,
    { 0x1F0C300, 0, 0 },
    { 28.65f, -1.551507f, 0.974157f, -0.57735f, 28.65f, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
        0, 0, 0, 0, 0, 0, 0, 0 },
    { 0x4C6A8D56, 0x4C005BFA },
    { 5742495.0f, 147456.0f },
    { 0x4C8B2F4C, 0x4C42DBD2, 0x4B47DAE4 },
    893025.0f,
    0x4C0373C8,
    { 1.5707964f, 3.1415927f, 0 },
    0x362E9C14,
    { -0.00019807414f, 0.0083330255f, -0.16666657f, 1.5707964f, 3.1415927f, 0.3183099f, 0.15915495f, 0, 0, 0, 0,
        0, 0, 0, 0, 0, 0, 0, 0 }
};

#endif
