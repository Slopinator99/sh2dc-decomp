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
extern u16 D_002D19D0;
extern void *D_003FF780;
extern s32 D_003FFCD0;

u16 *func_0010B990(s32 arg0) {
    s32 var_a1;
    u16 *temp_v0;
    u16 *temp_v0_2;
    u16 temp_a2;
    u16 temp_a2_2;

    var_a1 = 0;
    asm { nop }
    if (M2C_FIELD(D_003FF780, s16 *, 0x10) == 0x10E) {
        if (arg0 == 0x4E21) {
            return &D_002D19D0;
        }
loop_6:
        temp_v0_2 = &D_002D19D0 + (var_a1 * 0xC);
        asm { nop }
        asm { nop }
        asm { nop }
        asm { nop }
        asm { nop }
        asm { nop }
        asm { nop }
        asm { nop }
        asm { nop }
        temp_a2 = *temp_v0_2;
        if (((temp_a2 << 0x20) >> 0x20) == 0) {
            goto block_13;
        }
        if (arg0 == temp_a2) {
            return temp_v0_2;
        }
        var_a1 += 1;
        goto loop_6;
    }
loop_11:
    temp_v0 = (unsigned short *)(D_003FFCD0 + (var_a1 * 0xC));
    temp_a2_2 = *temp_v0;
    if (((temp_a2_2 << 0x20) >> 0x20) == 0) {
block_13:
        return NULL;
    }
    if (arg0 == temp_a2_2) {
        return temp_v0;
    }
    var_a1 += 1;
    goto loop_11;
}
