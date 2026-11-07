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
M2C_UNK func_00185830();
M2C_UNK func_0018EF10();
M2C_UNK func_0018F120();
M2C_UNK func_0018F180();
M2C_UNK func_00290510();
extern M2C_UNK D_01F1CD40;
extern s32 D_01F1D168;
extern s32 D_01F1D16C;
extern s32 D_01F1D190;

void func_00290FB0(void) {
    func_00185830(D_01F1D190, 0, &D_01F1D168, &D_01F1D16C);
    func_0018F120(D_01F1D168);
    func_00290510();
    func_0018EF10(&D_01F1CD40);
    func_0018F180(D_01F1D16C);
}
