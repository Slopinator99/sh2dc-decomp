/* CFLAGS: -O2,p */
/* NON_MATCHING: mtc1/cvt.s.w scheduling: the original converts in $f12 after a load-delay nop, ours goes through $f0 */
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
typedef struct { s16 v[5]; } S16x5;
s32 func_00144AD0(S16x5 *);
void func_00145120(s32, f32);
extern S16x5 D_002D3410;

void func_001524A0(s32 arg0) {
    S16x5 t = D_002D3410;

    func_00145120(arg0, t.v[func_00144AD0(&t)]);
}
