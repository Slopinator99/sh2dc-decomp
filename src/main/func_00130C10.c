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
typedef struct { s8 pad[0x10]; u16 a; u16 b; } Obj;
extern s8 D_0064FE30[];
extern s8 D_0064FE4C[];
s32 func_002413C0(void);
s32 func_001324B0(s32, s8 *, s8 *, s8 *, Obj *);
void func_001A9F80(Obj *, s32, s32, s32, s16, s8 *, s8 *, s8 *);
void func_001322E0(s32, void *, Obj *);
void func_00130C10(s32 i, s32 a, Obj *o) {
    s8 b0[16], b1[16], b2[16];
    s32 r;

    if (func_002413C0() == 0) {
        r = func_001324B0(a, b0, b1, b2, o);
        if (r >= 0) {
            func_001A9F80(o, *(s32 *)(D_0064FE4C + i * 0x94), o->a, o->b, r, b0, b1, b2);
        }
    } else {
        func_001322E0(a, D_0064FE30 + i * 0x94, o);
    }
}
