/* enSetCommunication (src/Enemy/en_common.c, beta debug symbols, exact) */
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

typedef struct {
    s32 pos[4];
    s32 a0;
    s32 a1;
    s32 id;
    f32 f;
} Comm;
s32 func_00146B90(s32);
extern Comm D_0058B110[8];
extern s32 D_0058B2D0;

Comm *enSetCommunication(s32 arg0, s32 arg1, register s32 *pos, s32 arg3, f32 f) {
    register Comm *p;
    s32 i;

    i = 0;
    p = D_0058B110;
    while (p->a0 != 0) {
        i++;
        if (i >= 8) {
            return NULL;
        }
        p++;
    }
    asm {
        lq t7, 0(pos)
        sq t7, 0(p)
    }
    p->a0 = arg0;
    p->a1 = arg1;
    p->f = f;
    if (p->id >= 0) {
        p->id = func_00146B90(arg3);
    } else {
        p->id = arg3;
    }
    D_0058B2D0++;
    return p;
}
