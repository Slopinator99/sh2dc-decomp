/* shHdOpenC (src/Multi_thr/filesys/filecmd.c, beta debug symbols, exact) */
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
s32 strcmp__();
s32 shHdOpen();
M2C_UNK shHdClose();
M2C_UNK func_0029B580();
extern s8 hdopen_lastpath;
extern s32 D_00366390;
extern s32 D_0116A578;

s32 shHdOpenC(s32 arg0, s32 arg1) {
    if ((strcmp__(arg0, &hdopen_lastpath) != 0) || (D_0116A578 != arg1)) {
        if (hdopen_lastpath != 0) {
            shHdClose(D_00366390);
        }
        D_00366390 = shHdOpen(arg0, arg1);
        D_0116A578 = arg1;
        func_0029B580(&hdopen_lastpath, arg0);
    }
    return D_00366390;
}
