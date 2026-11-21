/* CFLAGS: -O2,p */
/* NON_MATCHING: masked score 21 (was 31); register pointers + asm lq/sq t7 (00222160 idiom); mwcc folds the +16/+32 into the asm offsets (same as 00149910) */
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
typedef struct { __int128 a; __int128 b; __int128 c; } E;
extern s16 D_00E55CCC[];
extern E D_00E55DC0[];

s32 func_00183DB0(s32 arg0, void *arg1, void *arg2, void *arg3) {
    register E *e;
    register void *s;
    register void *d;

    if (D_00E55CCC[arg0] != 0) {
        e = &D_00E55DC0[arg0];
        s = &e->b; d = arg1;
        asm {
            lq t7, 0(s)
            sq t7, 0(d)
        }
        s = &e->a; d = arg2;
        asm {
            lq t7, 0(s)
            sq t7, 0(d)
        }
        s = &e->c; d = arg3;
        asm {
            lq t7, 0(s)
            sq t7, 0(d)
        }
        return 1;
    }
    return 0;
}
