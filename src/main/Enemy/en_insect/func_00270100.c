/* enINSCtrlAttack (src/Enemy/en_insect.c, beta debug symbols, fill) */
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

f32 *func_00145A10(s8 *);
f32 func_00270CF0(void);
void func_00270760(s8 *, f32 *, f32, f32, f32);
s32 SeCallPosChange(f32, s32, s32, s32);

void enINSCtrlAttack(s8 *arg0) {
    f32 v[4] __attribute__((aligned(16)));
    register f32 *p;
    register f32 *s;
    f32 k;

    s = func_00145A10(arg0);
    p = v;
    asm {
        lq t7, 0(s)
        sq t7, 0(p)
    }
    v[1] = -16800.0f;
    k = 0.9f;
    func_00270760(arg0, v, k, 0.0872664600610733f, 1500.0f * func_00270CF0());
    SeCallPosChange(0.7f, 0x49B2, (s32)(*(s8 **)(arg0 + 0x20) + 0x20), 0);
}
