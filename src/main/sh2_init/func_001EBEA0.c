/* PlayingInfoColdInit (src/sh2_init.c, beta debug symbols, fill) */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define NULL ((void *)0)
M2C_UNK PlayingInfoHotInit();
s32 sh2ScfGetDefaultLanguage();
extern s8 D_012361E1;
extern s8 D_012361E3;
extern s8 D_012361E4;
extern s8 D_012361E5;
extern s32 D_01236250;
extern s8 D_01236254;
extern s8 D_01236255;
extern s8 D_01236256;
extern s8 D_01236257;
extern s8 D_01236258;
extern s8 D_01236259;
extern s8 D_0123625A;
extern s8 D_0123625B;
extern s8 D_0123625C;
extern s8 D_0123625D;
extern s8 cursor_adr;
extern s8 D_0123625F;
extern s8 D_01236260;
extern s8 D_01236261;
extern s8 D_01236262;
extern s8 D_01236263;
extern s8 D_01236264;
extern s8 D_01236265;
extern s8 D_01236266;
extern s8 D_01236267;
extern s8 D_01236268;
extern s8 D_01236269;
extern s8 D_0123626A;
extern s8 D_0123626B;

void PlayingInfoColdInit(void) {
    u32 temp_a0;

    D_012361E1 = 0;
    D_012361E3 = 0;
    D_012361E4 = 0;
    D_012361E5 = 0;
    D_01236250 = 0;
    D_01236254 = 2;
    D_01236255 = 1;
    D_01236268 = 0;
    D_01236256 = 3;
    D_01236257 = 0;
    D_01236258 = 0;
    D_01236259 = 2;
    D_0123625A = 0;
    D_0123625B = 0;
    D_0123625C = 0xF;
    D_0123625D = 0xF;
    cursor_adr = 0;
    D_0123625F = 0;
    D_01236260 = 0;
    D_01236261 = 0;
    D_01236262 = 0;
    D_01236263 = 1;
    D_01236264 = 0;
    D_01236265 = 1;
    D_01236269 = 0;
    D_0123626A = 0;
    D_0123626B = 1;
#if defined(VERSION_2001) && !defined(VERSION_PAL)
    D_01236266 = JP(1, 0); /* English, Japanese */
    D_01236267 = 1;
    PlayingInfoHotInit();
#else
    temp_a0 = sh2ScfGetDefaultLanguage(2) & 0xFF;
    switch (temp_a0) {
    case 0:
#if (!defined(VERSION_PAL) && !defined(VERSION_KR)) || defined(VERSION_2001)
        D_01236266 = 0;
        break;
#endif
    case 1:
        D_01236266 = 1;
        break;
    case 2:
        D_01236266 = 2;
        break;
    case 3:
        D_01236266 = 3;
        break;
    case 4:
        D_01236266 = 4;
        break;
    case 5:
        D_01236266 = 5;
        break;
    }
    D_01236267 = 1;
    PlayingInfoHotInit(temp_a0);
#endif
}
