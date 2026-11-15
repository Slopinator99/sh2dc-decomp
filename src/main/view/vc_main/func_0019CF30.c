/* vcSetSubjChara (src/view/vc_main.c, beta debug symbols, exact) */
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

extern s32 D_010F6F70[4];
extern f32 D_010F6F80;
extern f32 D_010F6F84;
extern f32 D_010F6F88;
extern f32 D_010F6F8C;
extern s32 D_010F6F90[4];
extern f32 D_010F6FA0;
extern f32 D_010F6FA4;
extern f32 D_010F6FA8;
extern f32 D_010F6FAC;
extern f32 D_010F6FB0;
extern f32 D_010F6FB4;

void vcSetSubjChara(register s32 *pos, f32 a, f32 b, f32 c, register s32 *dir, f32 d, f32 e, f32 f, f32 g, f32 h, f32 i) {
    register s32 *s;

    s = D_010F6F70;
    asm {
        lq t7, 0(pos)
        sq t7, 0(s)
    }
    D_010F6F80 = a;
    D_010F6F84 = b;
    D_010F6F88 = (a + b) / 2.0f;
    D_010F6F8C = c;
    s = D_010F6F90;
    asm {
        lq t7, 0(dir)
        sq t7, 0(s)
    }
    D_010F6FA0 = d;
    D_010F6FA4 = e;
    D_010F6FA8 = f;
    D_010F6FAC = g;
    D_010F6FB0 = h;
    D_010F6FB4 = i;
}
