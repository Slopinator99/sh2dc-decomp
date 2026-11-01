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
extern s32 D_01F2C350;
extern volatile s32 D_01F2C354;
extern volatile s32 D_01F2C358;
extern s32 D_01F2C35C;
extern M2C_UNK D_01F2C5E0;
extern volatile M2C_UNK D_3D10D8;
extern volatile M2C_UNK D_3D1298;
extern M2C_UNK D_3D18B0;
extern M2C_UNK D_3D18B8;
extern M2C_UNK D_3D18C0;
extern M2C_UNK D_3D18C8;
extern M2C_UNK D_3D3758;

void func_01F26C20(void) {
    if (!((*(volatile u32 *)0x011377B4 >> 0xB) & 1)) {
        func_21F810(&D_01F2C5E0, 0);
        *(volatile u32 *)0x01F2C800 = func_2215F0(&D_3D18C8, 0x200);
        D_01F2C350 = func_2215F0(&D_3D18B0, 0x200);
        D_01F2C354 = func_2215F0(&D_3D18B8, 0x200);
        D_01F2C358 = func_2215F0(&D_3D18C0, 0x200);
        *(volatile s32 *)0x01F2C810 = func_2215F0(&D_3D10D8, 0x200);
        *(volatile s32 *)0x01F2C808 = func_2215F0(&D_3D1298, 0x200);
        D_01F2C35C = func_2215F0(&D_3D3758, 0x200);
        func_1C6B10(0, -1);
        *(volatile s32 *)0x01137744 = 1;
        *(volatile s32 *)0x01137790 = 0x473A64E6;
        *(volatile s32 *)0x01137794 = 0xC3863333;
        *(volatile u32 *)0x01137798 = 0x4741DBE6;
    }
}
