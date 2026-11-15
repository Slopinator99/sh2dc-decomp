/* enCheckFloor (src/Enemy/en_common.c, beta debug symbols, align) */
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

void func_0013BA60(s8 *, s32, f32 *, f32 *);
extern s8 D_0058B2F0[];

s32 enCheckFloor(register f32 *pos) {
    f32 a[4] __attribute__((aligned(16)));
    f32 b[4] __attribute__((aligned(16)));
    s8 *w;
    register f32 *pa;
    register f32 *pb;
    s32 v;

    w = D_0058B2F0;
    pa = a;
    asm {
        lq t7, 0(pos)
        sq t7, 0(pa)
    }
    pb = b;
    asm {
        lq t7, 0(pos)
        sq t7, 0(pb)
    }
    a[1] -= 100.0f;
    b[1] += 100.0f;
    func_0013BA60(w, 0, pa, pb);
    if (*(s32 *)w == 0) {
        return 0;
    }
    v = *(s32 *)(*(s8 **)(w + 0x30) + 8);
    if ((v == 9) || (v == 0xB)) {
        return 2;
    }
    return 1;
}
