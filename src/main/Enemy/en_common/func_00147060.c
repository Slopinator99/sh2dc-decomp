/* CFLAGS: -O2,p */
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
void func_00147060(s8 *arg0) {
    s32 temp_a2_2;
    s32 temp_a1;
    s8 *temp_a2;

    temp_a2 = M2C_FIELD(arg0, s8 **, 0x20);
    if (!(M2C_FIELD(temp_a2, s32 *, 4) & 0x10)) {
        M2C_FIELD(arg0, s32 *, 0xA0) = 0;
        return;
        asm { nop }
    }
    temp_a1 = M2C_FIELD(arg0, s8 *, 0);
    if ((temp_a1 == 4) && (M2C_FIELD(arg0, s8 *, 4) == 0)) {
        M2C_FIELD(arg0, s32 *, 0xA0) = 0x3F800000;
        return;
    }
    if ((temp_a1 == 7) || (temp_a1 == 9) || (temp_a1 == 4) || (temp_a1 == 5) || (temp_a1 == 0xB)) {
        M2C_FIELD(arg0, s32 *, 0xA0) = 0;
        return;
    }
    temp_a2_2 = M2C_FIELD(temp_a2, s32 *, 0x170);
    if (temp_a2_2 & 1) {
        if ((temp_a1 == 3) && (M2C_FIELD(arg0, s8 *, 4) != 6)) {
            M2C_FIELD(arg0, s32 *, 0xA0) = 0x3F000000;
            return;
        }
        if (temp_a2_2 & 4) {
            M2C_FIELD(arg0, s32 *, 0xA0) = 0x3F4CCCCD;
            return;
        }
        M2C_FIELD(arg0, s32 *, 0xA0) = 0x3F800000;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
}
