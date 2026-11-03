/* upper_kick (src/Chacter/m3_play_common.c, beta debug symbols, align) */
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
M2C_UNK player_flg_on();
M2C_UNK player_flg_off();
M2C_UNK shBattleAttackHitCheckToEnemy();
extern M2C_UNK D_003FF800;
extern M2C_UNK D_003FF804;
extern s32 dt;
extern u8 D_003FFCAC;
extern u16 D_003FFCC2;

void upper_kick(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x140) != 1) && (D_003FFCC2 != 0)) {
        shBattleAttackHitCheckToEnemy(arg0, D_003FFCAC, D_003FFCC2);
    }
    if (dt & 2) {
        if (!(dt & 1)) {
            player_flg_on(&D_003FF804, 1);
            player_flg_off(&D_003FF804, 0x20000000);
        }
        player_flg_on(&D_003FF800, 1);
        player_flg_off(&D_003FF800, 0x20000000);
    }
}
