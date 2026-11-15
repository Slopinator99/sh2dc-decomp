/* ___shCdMmode (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, gap) */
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
M2C_UNK func_001C7260();
M2C_UNK func_001C72D0();
M2C_UNK func_002A6060();
s32 func_002A6258();
s32 func_002A65D0();

s32 func_001C7310(s32 arg0) {
    s32 var_s0;
    var_s0 = arg0;
    func_001C7260();
    func_002A6060(0);
    while (var_s0 == 0) {
        switch (func_002A65D0()) {
        case 0x14:
        case 0xFE:
            var_s0 = 2;
            break;
        case 0x12:
        case 0x13:
        case 0x10:
        case 0x11:
        case 0xFD:
            var_s0 = 1;
            break;
        case 1:
        case 0:
        case 0xFF:
            break;
        }
        func_002A6060(0);
    }
    if (func_002A6258(var_s0) == 0) {
        var_s0 = 0;
    }
    func_001C72D0();
    return var_s0;
}
