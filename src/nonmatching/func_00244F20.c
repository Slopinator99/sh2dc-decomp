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
s32 func_001B8E10();
s32 func_001BAAB0();
extern s32 D_003997C8;
extern s32 D_003997D0;
extern s32 D_003997D8;
extern M2C_UNK D_00399980;
extern M2C_UNK D_003999C0;
extern M2C_UNK D_00399A00;
extern M2C_UNK D_00399A40;
extern M2C_UNK D_00399A80;
extern M2C_UNK D_00399AC0;
extern s8 *D_00399B00;
extern s8 *D_00399B08;

void func_00244F20(s32 arg0) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_v0;

    if (func_001BAAB0(0) != 0) {
        temp_v0 = func_001B8E10();
        switch (temp_v0) {
        case 8:
            D_003997C8 = 0x3F800000;
            D_003997D0 = 0x3F266666;
            D_003997D8 = 0x3FE66666;
            temp_a0 = arg0 * 0x10;
            D_00399B00 = (signed char *)(&D_00399A00 + temp_a0);
            D_00399B08 = (signed char *)(&D_00399A40 + temp_a0);
            return;
        default:
        case 4:
            D_003997C8 = 0x3F800000;
            D_003997D0 = 0x3F800000;
            D_003997D8 = 0x3F800000;
            temp_a0_2 = arg0 * 0x10;
            D_00399B00 = (signed char *)(&D_00399A80 + temp_a0_2);
            D_00399B08 = (signed char *)(&D_00399AC0 + temp_a0_2);
            return;
        }
    } else {
        D_003997C8 = 0x3F800000;
        D_003997D0 = 0x3F800000;
        D_003997D8 = 0x3F800000;
        temp_a0_3 = arg0 * 0x10;
        D_00399B00 = (signed char *)(&D_00399980 + temp_a0_3);
        D_00399B08 = (signed char *)(&D_003999C0 + temp_a0_3);
    }
}
