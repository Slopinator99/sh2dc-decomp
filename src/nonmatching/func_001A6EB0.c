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
M2C_UNK func_00178EC0();
M2C_UNK func_0018EFD0();
M2C_UNK func_0018F3F0();
M2C_UNK func_001A7260();
extern M2C_UNK D_01101BB0;
extern s64 D_01101BB8;

void func_001A6EB0(void) {
    func_001A7260(1);
    func_0018F3F0(0, -1);
    func_0018EFD0(0, -1);
    D_01101BB8 = *(volatile s32 *)0x10000000;
    func_00178EC0(&D_01101BB8, &D_01101BB0);
}
