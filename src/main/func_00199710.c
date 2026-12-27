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
s32 func_001B8E10();
s32 func_001DAA30();
M2C_UNK func_00287220();
extern s32 D_010F18D8;
extern u32 D_011377CC;
extern u8 D_012361E0;

void func_00199710(s32 arg0) {
    s32 temp_v0;
    s32 var_s0;

    var_s0 = arg0;
    if (func_001DAA30(1) == 0) {
        temp_v0 = func_001B8E10();
        if (var_s0 == 0) {
            switch (D_012361E0) {
            case 0x0:
                var_s0 = V2001(0x13A1, 0x139F);
                break;
            case 0x5:
                if ((D_011377CC >> 0x1B) & 1) {
                    var_s0 = V2001(0x13A3, 0x13A1);
                } else {
                    var_s0 = V2001(0x13A2, 0x13A0);
                }
                break;
            case 0xE:
            case 0xF:
            case 0x10:
            case 0x11:
                if ((D_011377CC >> 0x1B) & 1) {
                    var_s0 = V2001(0x13A5, 0x13A3);
                } else {
                    var_s0 = V2001(0x13A4, 0x13A2);
                }
                break;
            case 0x4:
                var_s0 = 0x138F;
                break;
            case 0x6:
            case 0x7:
            case 0x8:
            case 0x9:
            case 0xD:
                var_s0 = 0x1388;
                break;
            case 0xA:
            case 0xB:
                var_s0 = 0x138A;
                break;
            case 0xC:
                var_s0 = 0x1389;
                break;
            case 0x12:
            case 0x13:
            case 0x14:
            case 0x15:
                var_s0 = 0x1391;
                break;
            case 0x17:
            case 0x18:
            case 0x19:
            case 0x1A:
            case 0x1B:
                var_s0 = 0x1390;
                break;
            case 0x16:
                if (temp_v0 == 0x30) {
                    var_s0 = 0x1397;
                } else if (temp_v0 == 0x49 || temp_v0 == 0x34) {
                    var_s0 = D_010F18D8;
                } else {
                    var_s0 = 0x1390;
                }
                break;
            case 0x1C:
                var_s0 = V2001(0x13A0, 0x139E);
                break;
            case 0x1D:
            case 0x1E:
                var_s0 = 0x138C;
                break;
            case 0x1F:
                var_s0 = V2001(0x139E, 0x139C);
                break;
            case 0x20:
                var_s0 = V2001(0x139F, 0x139D);
                break;
            case 0x22:
                var_s0 = 0x139A;
                break;
            case 0x24:
                if (temp_v0 == 0x8D) {
                    var_s0 = 0x139A;
                } else {
                    var_s0 = 0x1399;
                }
                break;
            case 0x23:
                var_s0 = 0x1398;
                break;
            case 0x25:
                var_s0 = 0x138D;
                break;
            case 0x26:
                var_s0 = 0x139B;
                break;
            case 0x27:
            case 0x2B:
            case 0x2F:
                var_s0 = 0x1396;
                break;
            case 0x28:
                var_s0 = 0x1393;
                break;
            case 0x2C:
                var_s0 = 0x1392;
                break;
            case 0x29:
            case 0x2D:
                var_s0 = 0x1394;
                break;
            case 0x2A:
            case 0x2E:
                var_s0 = 0x1395;
                break;
            case 0x30:
            case 0x31:
            case 0x32:
            case 0x33:
                var_s0 = 0x138E;
                break;
#ifndef VERSION_2001
            case 0x35:
            case 0x36:
            case 0x37:
            case 0x38:
            case 0x39:
            case 0x3A:
                var_s0 = 0x139C;
                break;
#endif
            }
        }
        if ((var_s0 != 0) && (var_s0 != D_010F18D8)) {
            D_010F18D8 = var_s0;
            func_00287220(0x3F2, 0, 0, 0);
            func_00287220(var_s0, 0, 0, 0);
        }
    }
}
