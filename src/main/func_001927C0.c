/* CFLAGS: -O3,p */
/* padSetActuator: a name of ours, the original name is not known */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { s8 p[0x20]; s8 x20; u8 x21; u8 x22, x23; u8 p24[4]; u8 x28, x29, x2A, x2B, x2C, x2D; } Pad; extern Pad *D_002DF830[2][4];
s32 padSetActuator(s32 port, s32 slot, u16 a, u16 b) { s32 r = 0; Pad *p = D_002DF830[port][slot]; u32 o1; u8 o2; u8 m; u32 o3; if (p != 0) { o1 = p->x22; o2 = p->x23; m = a >> 8; a &= (u8)~m; a |= o1 & m; r = o1 != a; if (r) p->x22 = a; o3 = o2; m = b >> 8; b &= (u8)~m; b |= o3 & m; if (o2 != b) { p->x23 = b; r |= 1; } p->x21 = r; } return r; }
