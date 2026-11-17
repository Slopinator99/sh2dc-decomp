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

extern f32 D_1144FB0;
extern volatile s32 D_64F9B0;
extern volatile s32 D_64F9BC;
s32 func_1BDA30(void);
u8 *func_181740(void);
void func_1816A0(void);
f32 func_01F260E0(f32, f32, f32, f32, f32);
u8 func_2C1CF0(f32);
s32 func_01F25E90(s32);

void func_01F26110(void) {
    u8 *o;
    f32 r;
    f32 k;
    f32 c;
    s32 e;

    if (func_1BDA30() == 1) {
        o = func_181740();
        if (D_64F9B0 >= 14) {
            return;
        }
        func_1816A0();
        D_64F9B0 = 8;
        D_64F9BC = 0;
        k = 1.0f;
        r = func_01F260E0(96.0f, k, 615.0f, k, D_1144FB0);
        c = 96.0f;
        if (!(r <= c)) {
            r = c;
        }
        o[0x26] = 3;
        o[0x27] = func_2C1CF0(r);
        o[0x28] = 8;
        o[0x29] = 0;
        o[0x2A] = 3;
        o[0x2B] = func_2C1CF0((97.0f - r) / 2.0f);
        e = 8;
        o[0x2C] = e;
        o[0x2D] = 0;
        o[0x24] = e;
        *(s32 *)(o + 0x20) = func_01F25E90(o[0x24]);
    } else if (D_64F9B0 < 14) {
        func_1816A0();
    }
}
