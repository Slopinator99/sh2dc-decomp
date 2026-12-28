/* shBattleSetJamesDamage (src/Chacter/sh_character_battle.c, beta debug symbols, align) */
#include "saigo_as_2001.h"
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

extern s8 *D_003FF780;

void shBattleSetJamesDamage(s32 arg0, register s32 *arg1, f32 f) {
    register s8 *s;

    *(f32 *)(D_003FF780 + 0x138) = f;
    *(s16 *)(D_003FF780 + 0x130) = arg0;
    s = D_003FF780;
    asm {
#ifdef VERSION_2001
        lq t7, 0(arg1)
        sq t7, 0x120(s)
#else
        addiu s, s, 0x120
        lq t7, 0(arg1)
        sq t7, 0(s)
#endif
    }
}
