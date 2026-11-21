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
s32 func_001B8E10();
M2C_UNK func_00261D00(s32);
extern u16 D_010F6DD8;
extern u32 D_011377EC;

void func_00261C30(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = func_001B8E10();
    switch (arg1) {
    case 0xD:
        if ((temp_v0 == 0xBB) && ((D_011377EC >> 0x19) & 1) && !((D_011377EC >> 0x1B) & 1)) {
            D_010F6DD8 |= 0x800;
            func_00261D00(arg0);
        } else if (D_010F6DD8 & 0x800) {
            D_010F6DD8 &= 0xF7FF;
        }
        break;
    }
}
