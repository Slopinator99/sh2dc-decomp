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

s32 *func_2413B0(void);
s8 *func_241150(void);
s32 func_1B3E00(void);

void func_01F292E0(void) {
    s32 *a;
    s8 *b;
    s32 hi;
    s32 k;
    s32 w;
    s32 r;
    s32 four;

    a = func_2413B0();
    b = func_241150();
    w = *a;
    hi = 0x90000;
    k = hi | 0x32;
    if (w == k) {
        r = func_1B3E00();
        four = 4;
        if (r == four) {
            if (b[7] <= 4) {
                b[7] = 5;
            }
        } else if (b[7] > 4) {
            b[7] = four;
        }
    } else if (w == (hi | 0x2A)) {
        if ((*(volatile u32 *)0x011377B8 >> 5) & 1) {
            if (b[7] == 0) {
                b[7] = 1;
            }
        } else if (b[7] != 0) {
            b[7] = 0;
        }
    }
}
