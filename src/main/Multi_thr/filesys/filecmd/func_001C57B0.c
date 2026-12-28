/* fsSubCmdCdRead (src/Multi_thr/filesys/filecmd.c, beta debug symbols, gap) */
#include "jp_as_eu.h"
#include "version.h"
#define ARG3 , s32 arg3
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
M2C_UNK func_001C6020();
s32 func_001C7B40();
s32 func_001C7D30();
extern s32 D_00366280[2];

s32 func_001C57B0(s32 arg0, s32 arg1, s32 arg2 V2001S(ARG3, ARG3, )) {
    s32 r;
    s32 ok;

    for (;;) {
        if (arg2 != 0) {
            r = func_001C7B40(arg0, arg1, arg2, V2001S(&D_00366280[arg3 != 0], &D_00366280[arg3 != 0], &D_00366280[0]));
        } else {
            r = func_001C7D30(arg0);
        }
        switch (r) {
        case 0:
            ok = 1;
            break;
        case 0x30:
            ok = 0;
            break;
        case 0x31:
            ok = 0;
            break;
        case 1:
            ok = 0;
            break;
        case 0x32:
        case 0x13:
        case -1:
        case 0x14:
        default:
            ok = 0;
            break;
        }
        if (ok != 0) {
            return 1;
        }
        func_001C6020(0);
    }
}
