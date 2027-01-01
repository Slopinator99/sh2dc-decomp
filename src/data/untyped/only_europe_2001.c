/* Data that lies or looks different in every release; only Europe 2001 has it. The number in a name is the address in Europe 2001, the types follow
   from the values only. config/<version>/own_data.txt has the addresses. */
#include "version.h"
#include "file_entry.h"
#if defined(VERSION_2001) && defined(VERSION_PAL)
typedef unsigned char u8;

extern FileEntry F_data_sound_snd_data_null_sdb;
void func_003B1078();

void *D_EU01_002D6A08[] = {
    &F_data_sound_snd_data_null_sdb, 0
};

int D_EU01_0035D940[] = {
    0x5E83940E, 6144, 0x32344805, 3072
};

char D_EU01_00363598[72] = "\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000\000PsIIlibcdvd 2240";

unsigned char D_EU01_0036D2C0[48] = { 0 };

typedef struct { int x00; float x04; } Mix_EU01_0036FF30;
Mix_EU01_0036FF30 D_EU01_0036FF30 = {
    0x736464,
    0.61f
};

typedef struct { short x00[2]; int x04[3]; } Mix_EU01_003B8DD0;
Mix_EU01_003B8DD0 D_EU01_003B8DD0 = {
    { 379, 374 },
    { 0, 5145, 0 }
};

unsigned char D_EU01_003ED4E2[2] = { 0 };

typedef struct { int x00[3]; void *x0C; int x10[3]; float x1C[32]; int x9C[2]; float xA4[2]; int xAC[3]; float xB8; int xBC; float xC0[3]; int xCC; float xD0[19]; } Mix_EU01_003ED4E4;
Mix_EU01_003ED4E4 D_EU01_003ED4E4 = {
    { 0, 0, 0 },
    (char *)func_003B1078 + -0x265838,
    { 0x1F12900, 0, 0 },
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
