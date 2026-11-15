/* mar_sub_relax_off (src/Chacter/m3_maria_sub.c, beta debug symbols, fill) */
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
M2C_UNK mar_flg_on();
M2C_UNK mar_flg_off();
M2C_UNK MariaSpeedDownToStand();
M2C_UNK mar_timer_set();
extern M2C_UNK D_011C1A3C;
extern s32 D_011C1A44;

void mar_sub_relax_off(s32 arg0) {
    mar_timer_set(0, arg0);
    /* The original passes arg0, still in a1 after the same-file call. */
    asm { .word 0x70A02628 } /* move a0, a1 */
    MariaSpeedDownToStand();
    if (D_011C1A44 & 1) {
        mar_flg_off(&D_011C1A3C, 4);
        mar_flg_on(&D_011C1A3C, 1);
    }
}
