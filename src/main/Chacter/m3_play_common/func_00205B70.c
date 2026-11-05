/* lower_kick (src/Chacter/m3_play_common.c, beta debug symbols, align) */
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
M2C_UNK PlayerSpeedDownToStand();
M2C_UNK PlayerCheckAimingToEnemy();
extern M2C_UNK D_003FF804;
extern s32 dt;
extern s32 D_003FFCA0;
extern s8 D_003FFCB5;

void lower_kick(s32 arg0) {
    PlayerSpeedDownToStand();
    if (D_003FFCA0 != 0) {
        PlayerCheckAimingToEnemy(arg0, D_003FFCA0);
    }
    D_003FFCB5 = 1;
    if (dt & 1) {
        player_flg_on(&D_003FF804, 1);
        player_flg_off(&D_003FF804, 0x20000000);
    }
}
