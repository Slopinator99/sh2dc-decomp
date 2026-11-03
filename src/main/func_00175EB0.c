/* spkResetOT (src/Fog/spack.c, beta debug symbols, exact) */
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
M2C_UNK func_00175B70();
extern volatile u32 D_0064D7E0;
extern volatile s32 D_0064D7E8;
extern s32 D_0064D7F4;
extern volatile s32 D_0064D7F8;
extern u32 D_0064D800;
extern volatile s32 D_0064D804;
extern s32 D_0064D80C;
extern s32 D_0064D810;
extern s32 D_0064D818;
extern s32 D_0064D838;

void func_00175EB0(void) {
    s32 temp_v1;

    func_00175B70(D_0064D7E0, (3 + D_0064D7E8) * 4);
    D_0064D838 = D_0064D80C;
    D_0064D804 = D_0064D800;
    temp_v1 = D_0064D818 | 0x20000000;
    D_0064D810 = temp_v1;
    D_0064D80C = temp_v1;
    D_0064D7F4 = -1;
    D_0064D7F8 = 0;
}
