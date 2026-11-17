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

typedef struct { f32 x; f32 y; f32 z; f32 w; } V;
typedef struct {
    s16 a;
    s16 b;
    u8 pad4[0xC];
    u8 c10;
    u8 c11;
    u8 c12;
    u8 c13;
    s8 c14;
} P;
void func_1A61B0();
s32 func_1BDA30(void);
P *func_181740(void);
void func_1816A0();

void func_01F28BA0(void) {
    V v;
    P *p;
    s32 m;

    func_1A61B0(&v);
    if (v.z < 50000.0f && !(v.y <= -2000.0f) && (func_1BDA30() == 6 || func_1BDA30() == 7)) {
        p = func_181740();
        func_1816A0();
        *(volatile s32 *)0x0064F9B0 = 6;
        p->c10 = 3;
        p->c11 = 0x19;
        p->c12 = 0xD8;
        p->c14 = -4;
        m = -8;
        p->a = m;
        p->b = m;
    } else if (*(volatile s32 *)0x0064F9B0 <= 14) {
        func_1816A0();
    }
}
