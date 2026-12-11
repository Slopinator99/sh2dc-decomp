/* CFLAGS: -O2,p */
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
f32 func_00276440();

#define ID(p) (*(s16 *)((s8 *)(p) + 0x10))

s32 func_00276100(s8 *arg0, s32 arg1) {
    f32 t;
    s16 id;

    t = func_00276440();
    switch (arg1) {
    case 0xF:
        return 1;
    case 0x21:
        id = ID(arg0);
        if (id >= 0x100 && id < 0x104) {
            return 1;
        }
        break;
    case 0x22:
        if (t < 902.0f) {
            id = ID(arg0);
            if (id >= 0x100 && id < 0x104) {
                return 1;
            }
        }
        break;
    case 0x27:
        id = ID(arg0);
        if (id >= 0x100 && id < 0x104) {
            return 1;
        }
        break;
    case 0x30:
        if (t <= 71.0f) {
            if (ID(arg0) == 0x420) {
                return 1;
            }
        } else {
            id = ID(arg0);
            if (id >= 0x100 && id < 0x104) {
                return 1;
            }
        }
        if (t >= 567.0f && ID(arg0) == 0x106) {
            return 1;
        }
        break;
    case 0x32:
        if (ID(arg0) == 0x420) {
            return 1;
        }
        break;
    case 0x44:
        if (t >= 670.0f && t <= 798.0f && ID(arg0) == 0x204) {
            return 1;
        }
        break;
    case 0x48:
    case 0x49:
    case 0x4A:
    case 0x4B:
        id = ID(arg0);
        if (id == 0x438 || id == 0x421 || id == 0x100 || id == 0x101 || id == 0x205) {
            return 1;
        }
        break;
    case 0x51:
    case 0x52:
        if (ID(arg0) == 0x412) {
            return 1;
        }
        break;
    case 0x5B:
        if (func_00276440() > 2500.0f) {
            return 1;
        }
        break;
    }
    return 0;
}
