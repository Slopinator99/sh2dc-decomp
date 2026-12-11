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
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4;
typedef struct { V4 a, b; } V8;
extern V4 D_002D2C50;
extern V4 D_002D2C60;
extern V8 D_002D2C70;
void func_0013EE70(V4 *, V4 *, V8 *);
void func_0013EF60(V4 *, s32);
void func_0013EDE0(void) {
    V4 p = D_002D2C50;
    V4 r = D_002D2C60;
    V8 c = D_002D2C70;

    func_0013EE70(&p, &r, &c);
    p.y += 50.0f;
    func_0013EF60(&p, 2);
}
