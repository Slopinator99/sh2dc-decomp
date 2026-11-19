#pragma opt_common_subs on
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
M2C_UNK func_0023E370();
M2C_UNK func_002A92A0();
M2C_UNK func_002BD6E0(void *, s32, s32, s32);
extern M2C_UNK D_0104CDA0;
extern s32 D_010F0F88[];
extern s32 D_010F0F90;
extern s32 D_010F0F98;

void func_00198090(void) {
    D_010F0F98 ^= 1;
    func_0023E370(D_010F0F90, 0x1000);
    func_002A92A0(0);
    func_002BD6E0(&D_0104CDA0, *(&D_010F0F88[D_010F0F98]), 0x4000, 0);
}
