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
M2C_UNK func_001973B0();
s32 func_00197790();
M2C_UNK func_00197880();
s32 func_001C7160();
M2C_UNK func_001C82D0();
M2C_UNK func_001C82F0();
s32 func_001DAA30();
M2C_UNK func_00287000();
M2C_UNK func_00287030();
s32 func_002870C0();
extern s32 D_012361C8;
extern s32 D_012361D0;

void func_002870F0(void) {
    if (func_001DAA30(1) == 0) {
        func_00287000();
        D_012361D0 = func_00197790();
        if ((func_001C7160() != 0) && ((D_012361D0 & 0xF0) == 0x40)) {
            func_001973B0(0x3F4, 0, 0, 0);
        }
        if (func_002870C0(D_012361D0) != 0) {
            if (D_012361C8 == 0) {
                D_012361C8 = 1;
                func_001C82D0();
            }
        } else if (D_012361C8 != 0) {
            func_001C82F0();
            D_012361C8 = 0;
        }
        func_00197880();
        func_00287030();
    }
}
