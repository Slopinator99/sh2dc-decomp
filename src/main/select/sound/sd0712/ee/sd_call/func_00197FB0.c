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
M2C_UNK func_001EA410();
M2C_UNK func_00298670();
M2C_UNK func_002AFF68();
s32 func_002AFFF0();
M2C_UNK func_002BD6E0();
extern M2C_UNK D_003C31C0;
extern M2C_UNK D_0104CDA0;
extern s32 D_010F0F88;
extern s32 D_010F0F8C;
extern s32 D_010F0FA0;

s32 func_00197FB0(void) {
    func_002AFF68();
    D_010F0FA0 = func_002AFFF0(0x8000);
    if (D_010F0FA0 < 0) {
        func_001EA410(&D_003C31C0);
        return -1;
        asm { nop }
    }
    D_010F0F88 = D_010F0FA0;
    D_010F0F8C = D_010F0F88 + 0x4000;
    func_00298670(&D_0104CDA0, 0, 0x4000);
    func_002BD6E0(&D_0104CDA0, D_010F0F88, 0x4000, 1);
    func_002BD6E0(&D_0104CDA0, D_010F0F8C, 0x4000, 1);
    return 1;
}
