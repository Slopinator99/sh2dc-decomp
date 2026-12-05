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
M2C_UNK func_001075C0();
M2C_UNK func_001075E0();
M2C_UNK func_00201CF0();
extern M2C_UNK D_003FF804;
extern s32 D_003FF80C;
extern s8 D_003FFAB9;
extern f32 D_003FFBFC;
extern u8 D_003FFC0A;
extern s8 D_003FFCE0;
extern f32 D_003FFD10;

typedef struct { s8 pad[0xAC]; f32 ac; f32 b0; } P114;
void func_00114E90(P114 *p) {
    f32 g;
    f32 f;
    f32 lim;

    D_003FFCE0 = D_003FFAB9;
    switch (D_003FFC0A) {
    case 0:
        if (p->ac > 3.5f) {
            f = p->ac - 3.0f * D_003FFD10;
            p->ac = f;
            p->ac = (f > 3.5f) ? f : 3.5f;
        } else {
            f = p->ac + 3.0f * D_003FFD10;
            p->ac = f;
            if (f > 3.5f) f = 3.5f;
            p->ac = f;
        }
        break;
    case 1:
        lim = 3.5f * D_003FFBFC;
        g = p->ac;
        if (g < lim) {
            p->ac = g + 3.0f * D_003FFD10;
        } else {
            p->ac = g - 3.0f * D_003FFD10;
        }
        f = p->ac;
        p->ac = f = (f > 2.0f) ? f : 2.0f;
        p->ac = (f > lim) ? lim : f;
        break;
    }
    p->b0 = p->ac;
    if (!(p->ac < 3.5f) && (D_003FF80C == 0)) {
        func_001075C0(&D_003FF804, 0x2000);
        func_001075E0(&D_003FF804, 0x1000);
    }
    func_00201CF0();
}
