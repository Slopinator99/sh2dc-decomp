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
typedef struct {
    s8 kind;
    s8 pad1[8];
    s8 anim;
    s8 frame;
    s8 lv;
    s16 spd;
    s8 pad0E[2];
    s32 flag;
    s32 t14;
    s32 t18;
    s8 pad1C[4];
    s8 *sc;
    s8 pad24[0x40];
    f32 a;
    f32 b;
    f32 c;
    f32 d;
} En;
extern void (*D_002D2D90[])(s8 *, s32, s32);
void func_0014A8B0(En *);
void func_0014A590(En *);
void func_00149FE0(En *dp, s32 anim, s32 arg) {
    void (*fn)(s8 *, s32, s32);
    s32 flag;

    func_0014A8B0(dp);
    dp->anim = anim;
    dp->spd = 0x1000;
    dp->t14 = 0;
    dp->frame = 0;
    dp->t18 = 0;
    dp->flag &= ~0x4080;
    fn = D_002D2D90[dp->kind];
    if (fn != NULL) {
        flag = (dp->flag & 0x8000) ? 0 : 1;
        if (dp->lv < 10) {
            flag = 0;
        }
        fn(dp->sc, arg, flag);
    }
    func_0014A590(dp);
    dp->c = dp->a;
    dp->d = dp->b;
}
