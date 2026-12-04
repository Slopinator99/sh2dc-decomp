/* CC: ee-gcc -O2 -G0 */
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
s32 func_002B6AE8(s32, s32);
M2C_UNK func_002B6EF8();
M2C_UNK func_002B7210();
M2C_UNK func_002B7258();

void func_002B6E30(void *arg0) {
    s32 temp_s1;

    temp_s1 = func_002B6AE8(arg0, 10);
    M2C_FIELD(arg0, s32 *, 0x150) = func_002B6AE8(arg0, 3);
    func_002B6AE8(arg0, 16);
    if (M2C_FIELD(arg0, s32 *, 0x150) == 2 || M2C_FIELD(arg0, s32 *, 0x150) == 3) {
        M2C_FIELD(arg0, s32 *, 0x154) = func_002B6AE8(arg0, 1);
        M2C_FIELD(arg0, s32 *, 0x158) = func_002B6AE8(arg0, 3);
    }
    if (M2C_FIELD(arg0, s32 *, 0x150) == 3) {
        M2C_FIELD(arg0, s32 *, 0x15C) = func_002B6AE8(arg0, 1);
        M2C_FIELD(arg0, s32 *, 0x160) = func_002B6AE8(arg0, 3);
    }
    func_002B7210(arg0);
    func_002B6EF8(arg0);
    func_002B7258(arg0, temp_s1);
}
