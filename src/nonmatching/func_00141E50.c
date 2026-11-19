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
void func_00141E50(s8 *arg0) {
    s32 var_t0;
    s32 temp_t1;

    var_t0 = 0;
loop_2:
    if (var_t0 < 0xC) {
        temp_t1 = var_t0 * 0x180;
        M2C_FIELD((temp_t1 + M2C_FIELD(arg0, s32 *, 0x54)), s32 *, 0x40) = 0x3E800000;
        M2C_FIELD((temp_t1 + M2C_FIELD(arg0, s32 *, 0x54)), s32 *, 0x44) = 0x3F600000;
        M2C_FIELD((temp_t1 + M2C_FIELD(arg0, s32 *, 0x54)), s32 *, 0xA0) = 0x3EC00000;
        M2C_FIELD((temp_t1 + M2C_FIELD(arg0, s32 *, 0x54)), s32 *, 0xA4) = 0x3F600000;
        M2C_FIELD((temp_t1 + M2C_FIELD(arg0, s32 *, 0x54)), s32 *, 0x100) = 0x3E800000;
        M2C_FIELD((temp_t1 + M2C_FIELD(arg0, s32 *, 0x54)), s32 *, 0x104) = 0x3F400000;
        M2C_FIELD((temp_t1 + M2C_FIELD(arg0, s32 *, 0x54)), s32 *, 0x160) = 0x3EC00000;
        M2C_FIELD((temp_t1 + M2C_FIELD(arg0, s32 *, 0x54)), s32 *, 0x164) = 0x3F400000;
        var_t0 += 1;
        goto loop_2;
    }
}
