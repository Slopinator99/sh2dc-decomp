/* ___fsCmdRead (src/Multi_thr/filesys/filecmd.c, beta debug symbols, align) */
#include "jp_as_eu.h"
#include "version.h"
#define ARG2 , arg2
#define PAR2 , s32 arg2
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
s32 fsCmdFixFile();
s32 fsSubCmdRead();
M2C_UNK verbose();
extern M2C_UNK D_003C3D18;
extern M2C_UNK D_003C3D28;
extern M2C_UNK D_003C3D38;

s32 ___fsCmdRead(s32 arg0, s32 arg1 V2001S(PAR2, PAR2, )) {
    M2C_UNK *var_a2;
    s32 temp_v0;

    if (fsCmdFixFile() == 0) {
        return 0;
    }
    temp_v0 = fsSubCmdRead(arg0, arg1 V2001S(ARG2, ARG2, ));
    if (temp_v0 != 0) {
        var_a2 = &D_003C3D28;
    } else {
        var_a2 = &D_003C3D38;
    }
    verbose(3, &D_003C3D18, var_a2);
    return temp_v0;
}
