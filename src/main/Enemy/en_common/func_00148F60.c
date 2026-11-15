/* enCheckPath (src/Enemy/en_common.c, beta debug symbols, align) */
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

void func_00149270(s8 *, f32 *, f32 *);

void enCheckPath(s8 *arg0, register f32 *arg1, register f32 *arg2) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    register f32 *p;
    s32 fl;
    f32 y;

    p = a;
    asm {
        lq t7, 0(arg2)
        sq t7, 0(p)
    }
    p = b;
    asm {
        lq t7, 0(arg1)
        sq t7, 0(p)
    }
    fl = M2C_FIELD(arg0, s32 *, 0x10);
    if (fl & 0x40) {
        if (fl & 0x100) {
            y = M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x20), f32 *, 0x24) + M2C_FIELD(arg0, f32 *, 0x94);
            b[1] = y;
            a[1] = y;
        } else {
            y = 50.0f + M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x20), f32 *, 0x24);
            b[1] = y;
            a[1] = y;
        }
    } else {
        if (fl & 0x100) {
            y = M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x20), f32 *, 0x24) - M2C_FIELD(arg0, f32 *, 0x94);
            b[1] = y;
            a[1] = y;
        } else {
            y = M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x20), f32 *, 0x24) - 50.0f;
            b[1] = y;
            a[1] = y;
        }
    }
    func_00149270(arg0, a, b);
}
