/* CC: ee-gcc -O2 -G8 */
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
M2C_UNK func_00282F70(void *, void *);
extern M2C_UNK D_01223400;

void func_002834B0(s32 *arg0, s64 arg1, s64 arg2, s32 arg3) {
    s64 sp10;
    s64 sp18;
    s32 sp20;
    s32 sp24;

    sp10 = arg1;
    sp18 = arg2;
    sp20 = arg3 - *arg0;
    sp24 = M2C_ERROR(/* Read from unset register $t0 */);
    func_00282F70(0x1223400, &D_01223400);
}
