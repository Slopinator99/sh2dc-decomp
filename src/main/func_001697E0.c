/* CFLAGS: -O1,p */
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
#if defined(VERSION_2001) && !defined(VERSION_PAL)
void enAnimeRestart();
#else
void enAnimeRestart(void *p);
#endif
extern char D_002D3E50[];
M2C_UNK enAnimeSet();
M2C_UNK enSCUSetMoveCount();

void func_001697E0(void *arg0, s32 arg1) {
    if (V2001S((arg1 < 0) ||, (arg1 < 0) ||, ) (arg1 == M2C_FIELD(arg0, s8 *, 9))) {
        if (arg1 == 0x1A) {
            return;
        }
#if defined(VERSION_2001) && !defined(VERSION_PAL)
        enAnimeRestart();
#else
        enAnimeRestart(arg0);
#endif
        M2C_FIELD(arg0, s16 *, 0xC) = 0x1000;
        M2C_FIELD(arg0, s8 *, 0xA) = 0;
        if (arg1 == 2) {
            enSCUSetMoveCount(arg0);
        }
        return;
    }
    if (arg1 == 0x1C) {
        M2C_FIELD(arg0, s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0x10) | 0x8000;
    }
    enAnimeSet(arg0, arg1, *(u16 *)(arg1 * 4 + (u32)&D_002D3E50));
    if (arg1 == 0x1C) {
        M2C_FIELD(arg0, s32 *, 0x10) = M2C_FIELD(arg0, s32 *, 0x10) & 0xFFFF7FFF;
    }
    if (arg1 == 2) {
        enSCUSetMoveCount(arg0);
    }
}
