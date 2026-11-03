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
M2C_UNK func_00192710();
M2C_UNK shSysKeyNormalize();
M2C_UNK shSysKeyAdjust();
M2C_UNK shGameKeyConvert();
M2C_UNK printR_padstep();
M2C_UNK printR_paddata();
M2C_UNK printR_keydata();

void printR_padport(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK spA8;
    M2C_UNK sp80;
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = M2C_ERROR(/* Read from unset register $t1 */);
    temp_s0 = M2C_ERROR(/* Read from unset register $t2 */);
    if ((temp_s1 != 0) || (temp_s0 != 0)) {
        func_00192710(arg0, arg1, &sp80);
        if (arg2 != 0) {
            shSysKeyNormalize(&sp80);
        }
        if (arg3 != 0) {
            shSysKeyAdjust(&sp80);
        }
    }
    if (M2C_ERROR(/* Read from unset register $t0 */) != 0) {
        printR_padstep(arg0, arg1);
    }
    if (temp_s1 != 0) {
        printR_paddata(&sp80);
    }
    if (temp_s0 != 0) {
        shGameKeyConvert(&spA8, &sp80);
        printR_keydata(&spA8);
    }
}
