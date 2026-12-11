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
typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) V4;
void func_00149850(V4 *, s8 *, s32);
void func_0014A660(s8 *, s32);
extern s16 D_002D2DC0[];
extern s16 D_002D2DC2[];

#define B(o) M2C_FIELD(dp, s8 *, o)
#define W(o) M2C_FIELD(dp, s32 *, o)
#define F(o) M2C_FIELD(dp, f32 *, o)
void func_0014A6B0(s8 *dp) {
    V4 v[2];
    s32 id[2];
    f32 d;
    s32 i;
    s32 k;
    s32 j;
    s32 w;
    s32 t;
    s32 c;
    s32 *p;
    f32 *py;

    d = F(0x68) - F(0x70);
    j = B(0) * 8;
    id[0] = *(s16 *)((s8 *)D_002D2DC0 + j);
    t = *(s16 *)((s8 *)D_002D2DC2 + j);
    p = &id[1];
    *p = t;
    func_00149850(&v[0], dp, id[0]);
    func_00149850(&v[1], dp, *p);
    i = W(0x18) - 1;
    if (i < 0) {
        i = v[0].y > v[1].y;
    }
    py = &v[0].y;
    c = py[i * 4] < py[(i ^ 1) * 4];
    if (c) {
        i ^= 1;
    }
    func_0014A660(dp, id[i]);
    W(0x6C) = 0;
    W(0x64) = 0;
    w = W(0x18);
    k = i + 1;
    if (w != k) {
        W(0x18) = k;
        F(0x70) = F(0x68) - d;
    }
}
