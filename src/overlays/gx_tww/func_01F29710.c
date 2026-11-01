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
M2C_UNK func_21F810();
s32 func_2215F0();
M2C_UNK func_221E90();
extern M2C_UNK D_01F2DE70;
extern M2C_UNK D_3D16E0;
extern M2C_UNK D_3D16E8;
extern M2C_UNK D_3D36F0;
extern M2C_UNK D_3D36F8;
extern M2C_UNK D_3D3700;

void func_01F29710(void) {
    func_221E90();
    func_21F810(&D_01F2DE70, 4);
    *(volatile s32 *)0x01F2EA28 = func_2215F0(&D_3D16E0, 0x204);
    *(volatile s32 *)0x01F2EA20 = func_2215F0(&D_3D3700, 0x204);
    *(volatile s32 *)0x01F2EA18 = func_2215F0(&D_3D16E8, 0x204);
    *(volatile s32 *)0x01F2EA08 = func_2215F0(&D_3D36F0, 0x204);
    *(volatile s32 *)0x01F2EA00 = func_2215F0(&D_3D36F8, 0x204);
}
