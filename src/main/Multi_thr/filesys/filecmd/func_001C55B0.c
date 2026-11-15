/* fsSubCmdCdCheckTrayOpen (src/Multi_thr/filesys/filecmd.c, beta debug symbols, exact) */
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
s32 func_001C8180();
s32 func_001C8230();
M2C_UNK func_001C8280();
M2C_UNK func_001C8C30();

s32 func_001C55B0(void) {
    s32 sp1C;
    s32 v;

    while (func_001C8180(2, &sp1C) == 0) {
        func_001C8C30(0);
        func_001C8280(1);
    }
    if (sp1C != 0) {
        return 1;
    }
    v = func_001C8230();
    if (v == 1) {
        return 1;
    }
    return v == 0x20;
}
