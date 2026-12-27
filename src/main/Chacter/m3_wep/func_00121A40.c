/* CFLAGS: -O2,p */
#include "version.h"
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
s32 func_0011ECD0(s8 *);
s16 func_0011ED50();
M2C_UNK func_0011FFC0();
void func_001202F0(s8 *, s32, s32, void *, s32);
extern M2C_UNK D_003C12AC;
extern M2C_UNK D_003C12B8;
extern M2C_UNK D_003C12C4;
extern M2C_UNK D_003C12D0;
extern M2C_UNK D_003C12DC;
extern M2C_UNK D_003C12E8;
extern M2C_UNK D_003C12F4;
extern M2C_UNK D_003C1300;
extern M2C_UNK D_003C130C;
extern M2C_UNK D_003C1318;

void func_00121A40(s8 *arg0) {
    M2C_UNK *var_s0;

    switch (*(s32 *)(arg0 + 0x14)) {
    case 0:
        func_0011FFC0(arg0, 0);
        switch (func_0011ED50(arg0)) {
        case 0x801:
            var_s0 = &D_003C12AC;
            break;
        case 0x802:
            var_s0 = &D_003C12B8;
            break;
        case 0x803:
            var_s0 = &D_003C12C4;
            break;
        case 0x805:
            var_s0 = &D_003C12DC;
            break;
        case 0x806:
            var_s0 = &D_003C12E8;
            break;
        case 0x804:
            var_s0 = &D_003C12D0;
            break;
        case 0x807:
            var_s0 = &D_003C1300;
            break;
        case 0x808:
            var_s0 = &D_003C12F4;
            break;

#ifndef VERSION_2001
        case 0x809:
            var_s0 = &D_003C130C;
            break;
        case 0x80A:
            var_s0 = &D_003C1318;
            break;
#endif
        }
        func_001202F0(arg0, 0, 0, var_s0, func_0011ECD0(arg0));
        M2C_FIELD(arg0, s32 *, 0x14) += 1;
        break;
    case 1:
        break;
    }
}
