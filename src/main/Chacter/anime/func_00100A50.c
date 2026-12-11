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
typedef struct { V4 m[4]; } M4;
extern M4 D_002D0990;
void func_002BE148(M4 *, M4 *, V4 *);
void func_002BDC88(M4 *, M4 *);
void func_002BDBB8(void *, M4 *, void *);
void func_00100A50(void *unused, s8 *sc, f32 *d) {
    M4 a;
    M4 b;
    V4 v;
    f32 x, y, z;
    s8 *q;

    x = M2C_FIELD(sc, f32 *, 0x40);
    y = M2C_FIELD(sc, f32 *, 0x44);
    z = M2C_FIELD(sc, f32 *, 0x48);
    M2C_FIELD(sc, f32 *, 0x40) = 0.0f;
    M2C_FIELD(sc, f32 *, 0x44) = 0.0f;
    M2C_FIELD(sc, f32 *, 0x48) = 0.0f;
    v.x = -d[0];
    v.y = -d[1];
    v.z = -d[2];
    func_002BE148(&b, &D_002D0990, &v);
    func_002BDC88(&a, &b);
    q = sc + 0x10;
    func_002BDBB8(q, &a, q);
    M2C_FIELD(sc, f32 *, 0x40) = x;
    M2C_FIELD(sc, f32 *, 0x44) = y;
    M2C_FIELD(sc, f32 *, 0x48) = z;
    sc[0xE3] = 0;
}
