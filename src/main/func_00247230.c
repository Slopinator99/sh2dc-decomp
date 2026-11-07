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
extern s32 D_0039A758;
extern s32 D_0039A760;
extern s32 D_0039A768;
extern s32 D_0039A8D0[];
extern s32 D_0039A910[];
extern s8 *D_0039A950;

void func_00247230(s32 arg0) {
    s32 temp_v0;

    if (func_001BAAB0(0) != 0) {
        temp_v0 = func_001B8E10();
        switch (temp_v0) {
        case 8:
            D_0039A758 = 0x3F800000;
            D_0039A760 = 0x3F266666;
            D_0039A768 = 0x3FE66666;
            D_0039A950 = (signed char *)(&D_0039A8D0[(arg0) * 4]);
            return;
        default:
        case 4:
            D_0039A758 = 0x3F800000;
            D_0039A760 = 0x3F800000;
            D_0039A768 = 0x3F800000;
            D_0039A950 = (signed char *)(&D_0039A910[(arg0) * 4]);
            return;
        }
    } else {
        D_0039A758 = 0x3F800000;
        D_0039A760 = 0x3F800000;
        D_0039A768 = 0x3F800000;
        D_0039A950 = (signed char *)(&D_0039A910[(arg0) * 4]);
    }
}
