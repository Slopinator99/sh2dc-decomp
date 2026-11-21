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
s8 *func_0019BFD0(M2C_UNK *, M2C_UNK);
extern M2C_UNK func_00214C20;

s32 func_00214B10(s32 arg0, s32 arg1) {
    s32 i;
    s8 *p;

    for (i = 0; i < arg0; i++) {
        p = func_0019BFD0(&func_00214C20, 4);
        if (p != NULL) {
            M2C_FIELD(p, s32 *, 0x10) = 0xB;
            M2C_FIELD(p, s32 *, 0x48) = arg1;
            M2C_FIELD(p, s32 *, 0xC) = 0;
        } else {
            return 0;
        }
    }
    return 1;
}
