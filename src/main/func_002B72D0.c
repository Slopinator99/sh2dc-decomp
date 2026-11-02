/* CC: ee-gcc -O2 -G8 */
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
s32 func_002B6AE8();
M2C_UNK func_002B6EF8();

void func_002B72D0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    M2C_FIELD(arg0, s32 *, 0x854) = 1;
    M2C_FIELD(arg0, s32 *, 0x84C) = M2C_FIELD(arg0, s32 *, 0x850) + 1;
    func_002B6AE8(arg0, 1);
    func_002B6AE8(arg0, 5);
    func_002B6AE8(arg0, 6);
    func_002B6AE8(arg0, 1);
    func_002B6AE8(arg0, 6);
    func_002B6AE8(arg0, 6);
    M2C_FIELD(arg0, s32 *, 0x1A4) = func_002B6AE8(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x1A8) = func_002B6AE8(arg0, 1);
    func_002B6EF8(arg0);
}
