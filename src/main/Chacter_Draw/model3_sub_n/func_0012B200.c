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
extern V4 D_00451710;
extern f32 D_0045171C;
extern V4 D_002D6C30;
extern f32 D_002D6D30;
extern V4 D_002D28E0;
void func_002BDDF0(void *, f32, void *);
void func_002BDDA8(V4 *, V4 *, V4 *);
f32 func_00283FC0(void);
void func_0012B200(void) {
    V4 t;
    f32 f;

    func_002BDDF0(&D_00451710, 2.0f, &D_002D6C30);
    func_002BDDF0(&D_00451710, D_002D6D30, &D_00451710);
    f = func_00283FC0();
    if (f > 1.0f) {
        f = 1.0f;
    }
    func_002BDDF0(&t, f, &D_002D28E0);
    func_002BDDA8(&D_00451710, &D_00451710, &t);
    D_0045171C = 127.0f;
}
