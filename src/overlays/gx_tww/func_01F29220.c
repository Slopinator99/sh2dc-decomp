/* CFLAGS: -O1,p */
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

typedef struct { __int128 v; } Q16;
typedef union { Q16 q; f32 f[4]; } V4;
s32 func_11ED60();
s32 func_1D8F40();
void func_105D10();
extern s32 D_01F2E760;

void func_01F29220(void) {
    V4 v;
    V4 *pv;
    s32 r;

    if (!((*(volatile u32 *)0x011377C0 >> 24) & 1)) {
        r = func_11ED60(0x106, 0);
        if (r == 0) {
            pv = &v;
            pv->q.v = 0;
            v.f[1] = 3.1415927f;
            r = func_1D8F40(0x106, 0, &D_01F2E760, pv, 0);
            if (r != 0) {
                func_105D10(r, 0xD4D);
            }
        }
    }
}
