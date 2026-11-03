/* EvSubMovieReady (src/Event/event_sub.c, beta debug symbols, exact) */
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
M2C_UNK func_0027D5E0();
s32 func_0027D7E0();
M2C_UNK func_0027DBC0();
s32 func_00287330();
extern s32 D_01101BA4;
extern s32 D_01101BA8;
extern f32 D_01144FA8;
extern f32 D_01144FB0;
extern s32 D_01144FB8;
extern M2C_UNK D_011C1E80;

void func_001B7250(s32 arg0, s32 arg1, s32 arg2) {
    D_01101BA8 = 0;
    if ((!((D_01101BA4 >> 6) & 1) || (!(D_01144FB0 < (D_01144FA8 - 30.0f)) && (!(func_00287330() & 0xF0) || ((func_00287330() & 0xF0) == 0x50)))) && (func_0027D7E0() != 0)) {
        func_0027D5E0(arg0);
        func_0027DBC0(&D_011C1E80, arg1, arg2);
        D_01144FB8 |= 0x200;
    }
}
