/* Data that lies or looks different in every release; only USA 2001 has it. The number in a name is the address in USA 2001, the types follow
   from the values only. config/<version>/own_data.txt has the addresses. */
#include "version.h"
#if defined(VERSION_2001) && !defined(VERSION_PAL) && !defined(VERSION_JP)
typedef unsigned char u8;

void func_003B1078();

int D_US01_0035BA30[] = {
    0x5E83940E, 6144, 0x32344805, 3072
};

unsigned char D_US01_0035C1D0[32] = { 0 };

unsigned char D_US01_0035E250[32] = { 0 };

unsigned char D_US01_0039D287[1] = { 0 };

typedef struct { int x00[4]; float x10; int x14[5]; } Mix_US01_0039D288;
Mix_US01_0039D288 D_US01_0039D288 = {
    { 0, 0, 0x685C635C, 0x4C415544 },
    207.28252f,
    { 0x2032994B, 0x20746F6E, 0x6E6E6F63, 0x65746365, 100 }
};

char D_US01_003B9700[48] = "%4d:%02d\000\000\000\000\000\000\000\000%sSELECT\000\000\000\000\000\000\000\000%sPause\000\134h%d";

unsigned char D_US01_003E66F2[2] = { 0 };

typedef struct { int x00[3]; void *x0C; int x10[31]; float x8C[32]; int x10C[2]; float x114[2]; int x11C[3]; float x128; int x12C; float x130[3]; int x13C; float x140[19]; } Mix_US01_003E66F4;
Mix_US01_003E66F4 D_US01_003E66F4 = {
    { 0, 0, 0 },
    (char *)func_003B1078 + -0x2638f8,
    { 0x1F0BC00, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 },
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
