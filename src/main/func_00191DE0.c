/* CFLAGS: -O3,p */
/* padRequestMainMode: a name of ours, the original name is not known */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { u8 p[0x20]; s8 x20; u8 x21; u8 x22, x23; u8 p24[4]; u8 x28, x29, x2A, x2B, x2C, x2D; } Pad; extern Pad *D_002DF830[2][4];
void padRequestMainMode(s32 port, s32 slot, s32 a, s32 b, s32 c, s32 d) { Pad *p = D_002DF830[port][slot]; if (p != 0) { p->x2D = 1; p->x28 |= (a &= 3); p->x29 |= (b &= 3); p->x2A |= (c &= 3); p->x2B |= (d &= 3); } }
