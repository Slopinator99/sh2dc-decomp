/* CFLAGS: -O2,p */
/* NON_MATCHING: masked score 16 (was 28); u64 mask in the reused parameter; the max lands in v1 instead of v0 */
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

void func_001D0BC0(u8);
void func_001D0FC0(u8 *arg0, u64 arg1) {
    s32 v;
    s32 i;

    arg1 &= 0x3FFF03CF0FFFFF0FULL;
    v = 0;
    i = 0;
    while (arg1 != 0) {
        if ((arg1 & 1) && v < arg0[i]) {
            v = arg0[i];
        }
        i++;
        arg1 >>= 1;
    }
    func_001D0BC0((u8)v);
}
