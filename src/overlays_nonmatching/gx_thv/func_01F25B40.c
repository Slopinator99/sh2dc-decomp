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
M2C_UNK func_1C6B10();
M2C_UNK func_21F810();
s32 func_2215F0();
extern M2C_UNK D_01F264E0;
extern M2C_UNK D_3D13D0;
extern M2C_UNK D_3D13D8;
extern M2C_UNK D_3D2F70;
extern M2C_UNK D_3D2F78;
extern M2C_UNK D_3D2F80;

void func_01F25B40(void) {
    u32 temp_a0;

    temp_a0 = *(volatile s32 *)0x011377C4;
    if ((temp_a0 >> 3) & 1) {
        *(volatile s32 *)0x011377C4 = temp_a0 | 0x10;
    }
    if ((*(volatile s32 *)0x011377B0 >> 0xF) & 1) {
        func_21F810(&D_01F264E0, 0);
        *(volatile s32 *)0x01F26600 = func_2215F0(&D_3D2F78, 0x200);
        *(volatile s32 *)0x01F26610 = func_2215F0(&D_3D2F80, 0x200);
        *(volatile s32 *)0x01F26620 = func_2215F0(&D_3D13D0, 0x200);
        *(volatile s32 *)0x01F26628 = func_2215F0(&D_3D13D8, 0x200);
        *(volatile s32 *)0x01F26630 = func_2215F0(&D_3D2F70, 0x200);
        func_1C6B10(0, -1);
    }
}
