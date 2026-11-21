/* CFLAGS: -O1,p */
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
s32 func_0011ECC0(s8 *, s32);
s16 func_0011ED50();
void func_001202F0(s8 *, s32, s32, void *, s32);
extern s32 D_003BF3EC;

void func_00105F40(s8 *arg0, s32 s) {
    s = *(s32 *)(arg0 + 0x14);
    switch (s) {
    case 0:
        if (func_0011ED50() == 0x108) {
            func_001202F0(arg0, 0, 0, &D_003BF3EC, func_0011ECC0(arg0, 1));
        }
        *(s32 *)(arg0 + 0x14) += 1;
    case 1:
        return;
    }
}
