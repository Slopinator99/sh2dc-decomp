/* CFLAGS: -O3,p */
/* padGetRawData: a name of ours, the original name is not known */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { s8 p[0x20]; s8 x20; u8 x21; u8 x22, x23; u8 p24[4]; u8 x28, x29, x2A, x2B, x2C, x2D; } Pad; extern Pad *D_002DF830[2][4];
s32 padGetRawData(s32 port, s32 slot, s8 *out) { s32 i; Pad *p = D_002DF830[port][slot]; s32 n; n = p ? p->x20 : 0; for (i = 0; i < n; i++) { s8 c = p->p[i]; out[i] = c; }for (; i < 32; i++) out[i] = 0; if (out[1] != 0) { out[2] = ~out[2]; out[3] = ~out[3]; } return n; }
