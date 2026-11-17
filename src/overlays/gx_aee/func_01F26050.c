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

typedef struct {
    u8 pad0[0x10];
    u8 c10;
    u8 c11;
    u8 c12;
    u8 c13;
    s8 c14;
} P;
P *func_181740(void);
s32 func_1BDA30(void);
void func_1816A0();
void func_18E4C0();
void func_18E4A0();

void func_01F26050(void) {
    P *p;
    f32 f;

    p = func_181740();
    if (func_1BDA30() == 0xE) {
        f = *(volatile f32 *)0x01144FB0;
        if (f < 360.5f || !(f < 1698.0f)) {
            if (*(volatile s32 *)0x0064F9B0 == 5) {
                func_1816A0();
            }
            func_18E4C0(0);
            func_18E4C0(1);
        } else {
            func_1816A0();
            *(volatile s32 *)0x0064F9B0 = 5;
            *(volatile s32 *)0x0064F9BC = 0;
            p->c10 = 3;
            p->c14 = -8;
            p->c12 = 0x40;
            p->c11 = 0x82;
            func_18E4A0(0);
            func_18E4A0(1);
        }
    }
}
