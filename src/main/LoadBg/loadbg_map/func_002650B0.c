/* loadBgTEX_AreaInit (src/LoadBg/loadbg_map.c, beta debug symbols, exact) */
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
M2C_UNK func_00188D20();
M2C_UNK func_00188D80();
M2C_UNK func_001D1B60();
M2C_UNK func_001EA410();
extern s32 D_0039F560;
extern s32 D_0039F57C;
extern s32 D_0039F598;

s32 func_002650B0(s32 arg0) {
    s32 addr;
    s32 id;
    s32 size;

    addr = D_0039F57C;
    if (arg0 != 0) {
        id = D_0039F560;
        size = D_0039F598;
        if ((id != 0) && (addr != 0)) {
            if (size > 0x40000) {
                func_00188D20(addr, size);
                func_001D1B60(1, "loadbg_map.c:165> GB tex: registed\n");
            } else {
                func_001EA410("loadbg_map.c:167> GB tex: probably, illegal size(%d)!!\n", size);
            }
        } else {
            func_001EA410("loadbg_map.c:170> GB tex: not exist!!\n", size);
        }
    } else {
        func_00188D80();
        func_001D1B60(1, "loadbg_map.c:177> GB tex: removed\n");
    }
    return 1;
}
