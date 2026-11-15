/* CFLAGS: -O1,p */
/* _loadBgCAM_Regist (src/LoadBg/loadbg_cam.c, beta debug symbols, fill) */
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
M2C_UNK func_001AF490();
M2C_UNK func_002644F0();
extern s32 D_0039F2E0[];
extern s32 D_0039F324[];
extern s32 D_0039F368[];

s32 func_002640B0(s32 arg0, s32 arg1, void *arg2, void *arg3) {

    s32 off;
    s32 *p;

    (0 <= arg0) && (arg0 < 0x11);
    off = arg0 * 4;
    p = (s32 *)((s8 *)D_0039F2E0 + off);
    if ((arg1 == *p) && (*(void **)((s8 *)D_0039F324 + off) == arg2) && (*(void **)((s8 *)D_0039F368 + off) == arg3)) {
        return 0;
    }
    *p = arg1;
    *(void **)((s8 *)D_0039F324 + off) = arg2;
    *(void **)((s8 *)D_0039F368 + off) = arg3;
    if (arg2 != 0) {
        func_001AF490(arg2);
        func_002644F0();
    }
    return 1;
}
