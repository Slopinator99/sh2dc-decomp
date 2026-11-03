/* Spack_All_Draw (src/sh2gfw_drawloop_main.c, beta debug symbols, align) */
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
M2C_UNK func_00174FA0();
M2C_UNK func_00175170();
s32 func_0017BC70();
M2C_UNK func_0017C5A0();
s32 func_0017C720();
s32 func_0017C770();
M2C_UNK func_001839C0();
s32 func_001849B0();
M2C_UNK func_0018D950();
s32 func_001A7980();
M2C_UNK func_001A7AC0();
s32 func_001BAAB0();
M2C_UNK func_001DA000();
M2C_UNK func_001DA3D0();
M2C_UNK func_001F1CE0();

void func_001A7840(void) {
    func_001F1CE0();
    if ((func_0017C770() != 0) && (func_0017BC70() != 0)) {
        func_00175170();
        func_00174FA0();
        func_001DA3D0();
    } else if (func_001849B0() == 0) {
        if ((func_0017C720() != 0) && ((func_001BAAB0(0) != 0) || (func_001A7980() != 0))) {
            func_00175170();
            func_00174FA0();
        }
        func_001DA3D0();
    } else {
        if ((func_001A7980() != 0) && (func_0017C720() != 0)) {
            func_00175170();
            func_00174FA0();
        }
        func_001DA3D0();
    }
    func_001DA000();
    if (func_001849B0() != 0) {
        func_0018D950();
    }
    func_0017C5A0();
    func_001839C0();
    func_001A7AC0();
}
