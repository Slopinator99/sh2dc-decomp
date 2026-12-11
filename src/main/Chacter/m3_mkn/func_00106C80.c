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
typedef struct { s8 pad[12]; } Ent;
extern Ent D_003BF910[];
s16 func_0011ED50(s8 *);
s32 func_0011ECD0(s8 *);
void func_001202F0(s8 *, s32, s8, Ent *, s32);
s32 func_00106C80(s8 *dp, s32 anim, s32 mode) {
    s8 *p;

    if (func_0011ED50(dp) == 0x201) {
        p = (s8 *)D_003BF910 + (anim - 0x13EC) * 12;
        func_001202F0(dp, 0, (M2C_FIELD(dp, s32 *, 0x14) == 0 || (M2C_FIELD(dp, s32 *, 4) & 0x40000)) ? 0 : (mode == 1 ? 4 : 2), (Ent *)p, func_0011ECD0(dp));
        return 0;
    }
    return -1;
}
