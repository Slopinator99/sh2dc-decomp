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
extern f32 D_002D6CC0, D_002D6CC4, D_002D6CC8, D_002D6CCC;
s32 func_00183E20(void);
void func_0017BB50(s32, s32);
void func_00183E30(V4 *);
void func_00111A00(s32, s32);
void func_002BDE38(V4 *, V4 *);
s32 func_001BDA30(void);
void func_001119D0(V4 *, s32);
void func_0017B890(s32 a, s32 b, V4 *out) {
    V4 t;

    if (func_00183E20()) {
        func_0017BB50(a, b);
        func_00183E30(&t);
        out->x = t.y;
        out->y = t.w;
        out->z = t.x;
        out->w = t.z;
    } else {
        func_00111A00(a, b);
        if (!func_001BDA30()) {
            func_001119D0(&t, b);
        }
        t.x = D_002D6CC4;
        t.y = D_002D6CCC;
        t.z = D_002D6CC8;
        t.w = D_002D6CC0;
    }
    func_002BDE38(out, &t);
}
