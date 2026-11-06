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
M2C_UNK func_0029D2E0();

void func_0029AEA0(s32 arg0, s8 *arg1, s32 arg2, s64 arg3) {
    s8 sp[176];
    s8 *sp0;
    s32 sp8;
    s16 spC;
    s8 *sp10;
    s32 sp14;
    s32 sp54;
    s64 spB8;
    s64 spC0;
    s64 spC8;
    s64 spD0;
    s64 spD8;

    sp54 = arg0;
    spB8 = arg3;
    spC0 = M2C_ERROR(/* Read from unset register $t0 */);
    spC8 = M2C_ERROR(/* Read from unset register $t1 */);
    spD0 = M2C_ERROR(/* Read from unset register $t2 */);
    spD8 = M2C_ERROR(/* Read from unset register $t3 */);
    spC = 0x208;
    sp10 = arg1;
    sp14 = 0x7FFFFFFF;
    sp0 = arg1;
    sp8 = 0x7FFFFFFF;
    func_0029D2E0(sp, arg2, &spB8);
    *sp0 = 0;
}
