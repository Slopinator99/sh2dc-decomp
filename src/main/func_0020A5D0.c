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
typedef float sceVu0FMATRIX[4][4] __attribute__((aligned(16)));
typedef float sceVu0FVECTOR[4] __attribute__((aligned(16)));
#define NULL ((void *)0)
M2C_UNK GetMariaPartsWorldMatrix();
M2C_UNK func_0024CA30();
extern void *pmaria_sub_status_flag;

void func_0020A5D0(s32 arg0) {
    sceVu0FMATRIX m0;
    sceVu0FMATRIX m1;
    M2C_UNK var_a1;
    M2C_UNK var_s0;

    if (arg0 != 0) {
        var_a1 = 0x1A;
        var_s0 = 0x16;
    } else {
        var_a1 = 0x18;
        var_s0 = 0x14;
    }
    GetMariaPartsWorldMatrix(m0, var_a1);
    GetMariaPartsWorldMatrix(m1, var_s0);
    func_0024CA30(m0[3], m1[3], arg0, M2C_FIELD(pmaria_sub_status_flag, s16 *, 0x12));
}
