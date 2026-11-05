/* fsCmdCheckExistFile (src/Multi_thr/filesys/filecmd.c, beta debug symbols, exact) */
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
M2C_UNK utilExclLockOtherThread();
M2C_UNK utilExclUnlockOtherThread();
s32 ___fsSubCmdCheckCdHdFile();
s32 ___fsSubCmdCheckRootFile();
s32 ___fsSubCmdCheckCdHdExistFile();

s32 fsCmdCheckExistFile(s32 arg0) {
    s32 temp_v0;
    s32 var_v0;

    utilExclLockOtherThread();
    temp_v0 = ___fsSubCmdCheckRootFile(arg0);
    if (___fsSubCmdCheckCdHdFile(temp_v0) == 0) {
        var_v0 = -2;
    } else {
        var_v0 = ___fsSubCmdCheckCdHdExistFile(temp_v0);
    }
    utilExclUnlockOtherThread();
    return var_v0;
}
