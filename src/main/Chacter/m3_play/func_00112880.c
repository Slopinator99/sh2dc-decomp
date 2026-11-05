/* PlayerGetTargetInfo (src/Chacter/m3_play.c, beta debug symbols, fill) */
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
s8 func_00125F10();
s8 shBattleCheckTargetChara();
s32 func_001264F0();
s32 shBattleGetTargetChara();
s32 shBattleGetNearDeadlyTargetEnemy();
extern s32 D_003FF780;
extern void *D_003FFC64;
extern s32 D_003FFC68;
extern s32 D_003FFC6C;
extern s32 D_003FFCA0;
extern s8 D_003FFCA4;
extern s8 D_003FFCA5;
extern u8 D_01236254;

void PlayerGetTargetInfo(void) {
    D_003FFCA5 = shBattleCheckTargetChara(D_003FF780);
    D_003FFCA4 = func_00125F10();
    D_003FFC68 = shBattleGetTargetChara(D_003FF780, 0);
    if (D_01236254 < 2) {
        D_003FFC6C = func_001264F0(D_003FF780);
    }
    if ((D_003FFC64 != NULL) && ((D_003FFC68 == 0) || (M2C_FIELD(D_003FFC64, s32 *, 0x170) & 2))) {
        D_003FFC64 = NULL;
    }
    D_003FFCA0 = shBattleGetNearDeadlyTargetEnemy(D_003FF780);
}
