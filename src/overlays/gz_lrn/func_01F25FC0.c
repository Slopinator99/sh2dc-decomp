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
M2C_UNK func_1B62B0();
extern M2C_UNK D_3D2CA0;
extern M2C_UNK D_3D2CA8;
extern M2C_UNK D_3D2CB0;
extern M2C_UNK D_3D2CB8;

void func_01F25FC0(void) {
    u8 temp_v1;

    temp_v1 = *(volatile s32 *)0x01236255;
    switch (temp_v1) {
    case 0:
        *(volatile s32 *)0x011377DC = *(volatile s32 *)0x011377DC | 0x200;
        func_1B62B0(&D_3D2CA0, 9);
        return;
    case 1:
        *(volatile s32 *)0x011377DC = *(volatile s32 *)0x011377DC | 0x400;
        func_1B62B0(&D_3D2CB8, 0xA);
        return;
    case 2:
        *(volatile s32 *)0x011377DC = *(volatile s32 *)0x011377DC | 0x800;
        func_1B62B0(&D_3D2CB0, 0xB);
        return;
    default:
        *(volatile s32 *)0x011377FC = *(volatile s32 *)0x011377FC | 0x10;
        func_1B62B0(&D_3D2CA8, 0xC);
        return;
    }
}
