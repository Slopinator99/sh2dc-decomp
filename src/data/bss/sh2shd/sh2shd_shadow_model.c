/* Variables without a start value of src/sh2shd/sh2shd_shadow_model.c (which file they belong to follows from who uses them). Sorted by address. */
#include "version.h"
typedef float f32; typedef short s16; typedef signed char s8; typedef unsigned short u16;
void *D_01101DE0;
s8 D_01101DF0[102400];
s8 D_0111ADF0[10256];
s8 D_0111D600[102400];
f32 D_01136600[4];
s16 D_01136610;
s16 D_01136618;
s16 D_01136620;
f32 D_01136630[4];
f32 D_01136640[4];
f32 D_01136650[4];
s8 D_01136660[16];
char D_01136670[2];
char D_01136672[2];
char D_01136674[268];
char D_01136780[2];
char D_01136782[2];
char D_01136784[2];
char D_01136786[90];

#ifdef VERSION_2001
#ifdef VERSION_PAL
short D_011367E0;
#else
char D_011367E0;
#endif
#else
short D_011367E0;
#endif

#if defined(VERSION_2001) && !defined(VERSION_PAL)
char D_011367E2;
#else
short D_011367E2;
#endif

s16 D_011367E4;
s16 D_011367E6;
s16 D_011367E8;
s16 D_011367EA;
s16 D_011367EC;
s16 D_011367EE;
s16 D_011367F0;
s16 D_011367F2;
s16 D_011367F4;
s16 D_011367F6;
short D_011367F8;

typedef struct { s8 p0[4]; u16 x4; u16 x6; s8 p8[0x38]; f32 x40[4][4]; } Shadow;
Shadow *D_011367FC[16];
void *D_0113683C[4];

typedef struct { void* head; void* curr; } SHADOW_PACKET_BUF;
SHADOW_PACKET_BUF D_0113684C;
s8 D_01136854[4];
