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
M2C_UNK func_1C6B10();
M2C_UNK func_21F810();
s32 func_2215F0();
extern M2C_UNK D_01F25E40;
extern M2C_UNK D_3D16A8;
extern M2C_UNK D_3D16B0;
extern M2C_UNK D_3D16B8;

void func_01F25970(void) {
    func_21F810(&D_01F25E40, 0);
    *(volatile s32 *)0x01F25F00 = func_2215F0(&D_3D16B8, 0x400);
    *(volatile s32 *)0x01F25F08 = func_2215F0(&D_3D16A8, 0x200);
    *(volatile s32 *)0x01F25F10 = func_2215F0(&D_3D16B0, 0x200);
    func_1C6B10(0, -1);
}
