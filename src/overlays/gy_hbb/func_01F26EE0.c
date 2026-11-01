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
s32 func_1B8E10();
M2C_UNK func_21F810();
s32 func_2215F0();
extern M2C_UNK D_01F27E90;
extern M2C_UNK D_3D3088;

void func_01F26EE0(void) {
    if ((func_1B8E10() == 0x59) && !(*(volatile s32 *)0x011377CC & 1)) {
        func_21F810(&D_01F27E90, 0);
        *(volatile s32 *)0x01F27F00 = func_2215F0(&D_3D3088, 0x200);
    }
}
