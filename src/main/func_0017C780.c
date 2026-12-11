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
typedef struct { u64 a, b; } Tag;
typedef struct { u64 a, b; } __attribute__((aligned(16))) Q;
extern Tag D_0064DDF0;
extern Tag D_0064DE00;
extern Q D_0064DE10;
extern f32 D_0064DDEC;
void func_0017C780(s32 on, s32 unused, Q *q) {
    Tag *t;
    Tag *u;

    if (on != 0) {
        t = &D_0064DDF0;
        u = &D_0064DE00;
        t->b = 0x42;
        t->a = (0x80ULL << 32) | 0x46;
        u->b = 0x47;
        u->a = 0x30002;
    } else {
        t = &D_0064DDF0;
        u = &D_0064DE00;
        t->b = 0x42;
        t->a = (0x80ULL << 32) | 0x52;
        u->b = 0x47;
        u->a = 0x30000;
    }
    D_0064DE10 = *q;
    D_0064DDEC = 1.0f;
}
