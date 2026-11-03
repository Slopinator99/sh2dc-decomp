/* CFLAGS: -O1,p */
/* enAttackCheck (src/Enemy/en_common.c, beta debug symbols, gap) */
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
M2C_UNK shBattleAttackHitCheckToHuman();

s32 enAttackCheck(void *arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_v1;
    void *temp_a2;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x10);
    if (!(temp_v1 & 4)) {
        return 0;
    }
    temp_a2 = M2C_FIELD(arg0, void **, 0x20);
    temp_s0 = M2C_FIELD(temp_a2, s32 *, 0x140);
    if (temp_s0 == 1) {
        M2C_FIELD(arg0, s32 *, 0x10) = temp_v1 & ~4;
        return temp_s0;
    }
    shBattleAttackHitCheckToHuman(temp_a2, arg1 & 0xFFFF, temp_a2);
    return temp_s0;
}
