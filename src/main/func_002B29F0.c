/* CC: ee-gcc -O2 -G0 */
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
extern s32 *D_01F22668;
extern s32 *D_01F2266C;
extern s32 *D_01F22670;

void func_002B29F0(s32 arg0) {
    s32 temp_a0;

    temp_a0 = arg0 | 0x20000000;
    if (D_01F22668 != NULL) {
        *D_01F22668 = M2C_FIELD(temp_a0, s32 *, 0);
    }
    if (D_01F2266C != NULL) {
        *D_01F2266C = M2C_FIELD(temp_a0, s32 *, 4);
    }
    if (D_01F22670 != NULL) {
        *D_01F22670 = M2C_FIELD(temp_a0, s32 *, 0x90);
    }
}
