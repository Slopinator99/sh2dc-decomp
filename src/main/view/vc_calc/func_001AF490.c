/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x40]; s32 u40; s32 flags; s8 p48[0xC]; f32 u54, u58; s8 p5C[4]; f32 u60; s8 p64[8]; s32 kind; f32 u70; s8 p74[0xC]; } R;
void func_001AF490(R *p) {
    for (; !(p->flags & 1); p++) {
        p->u40 <<= 16;
        p->u40 >>= 16;
        if (p->u54 == 10000.0f) {
            p->u54 = -300.0f;
        } else if (p->u54 == 10001.0f) {
            p->u54 = -375.0f;
        } else if (p->u54 == 10002.0f) {
            p->u54 = -600.0f;
        }
        if (!p->u60) {
            p->u60 = 448.0f;
        } else if (p->u60 == 10001.0f) {
            p->u60 = 384.0f;
        }
        if (p->u58 == 10000.0f) {
            p->u58 = -300.0f;
        } else if (p->u58 == 10001.0f) {
            p->u58 = -150.0f;
        } else if (p->u58 == 10002.0f) {
            p->u58 = 150.0f;
        }
        switch (p->kind) {
        case 0:
            if (p->u70 == 10000.0f) {
                p->u70 = -500.0f;
            }
            if (p->u70 == 10001.0f) {
                p->u70 = -125.0f;
            }
            break;
        case 2:
            if (p->u70 == 10000.0f) {
                p->u70 = -0.5235988f;
            }
            break;
        }
    }
}
