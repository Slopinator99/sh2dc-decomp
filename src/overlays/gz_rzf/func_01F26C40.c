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
s32 *func_2413B0(void);
s32 func_17B600(void);
P *func_181740(void);
void func_1816A0();

void func_01F26C40(void) {
    V v;
    s32 *p;
    s32 m;
    s32 s;
    P *q;
    s32 k;

    func_1A61B0(&v);
    p = func_2413B0();
    if (func_17B600() == 0) {
        switch (*p) {
        case 0xC005B:
            m = *(volatile s32 *)0x0064F9B0;
            if (m <= 14 || (!(m < 0x13) && m <= 21)) {
                s = *(volatile s32 *)0x0064F9BC;
                q = func_181740();
                func_1816A0();
                *(volatile s32 *)0x0064F9BC = s;
                *(volatile s32 *)0x0064F9B0 = 6;
                q->c10 = 3;
                q->c11 = 0x19;
                q->c12 = 0xD8;
                q->c14 = 0xC;
                k = -0xC;
                q->a = k;
                q->b = k;
            }
            break;
        default:
            if (*(volatile s32 *)0x0064F9B0 == 6) {
                func_1816A0();
            }
            break;
        }
    }
}
