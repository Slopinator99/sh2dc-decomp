/* CC: ee-gcc -O2 -G0 --as296 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { s32 p[9]; s32 x24; } Cd;
extern volatile s32 D_003AEE34, D_003AEE54, D_003AEE30; extern volatile s32 D_003AEE28, D_003AEE2C; extern s32 D_003AEE10, D_003AEE18, D_003AEE1C, D_003AEE20, D_003AEE24, D_003AEE38, D_003AEE3C, D_003AEE40, D_003AEE44, D_003AEE48, D_003AEE4C, D_003AEE50, D_01F1D1D0, D_01F1D1D8[], D_01F1D450, D_01F1D440, D_003AFFC0, D_01F1D380[], D_003B0000[]; void func_002AB970(s32); void func_002AB8C0(void *, s32); extern Cd D_003AFFD0, D_01F1D410, D_01F1D3E8, D_01F1D3C0;
#define DLY n = 0x100000; do ; while (--n != -1);
#define UN(p) ((u32)(p) | 0x20000000)
typedef struct { s32 lsn, sec; void *buf; u8 m[4]; void *x10, *x14; } Rd; extern Rd D_003AEF00; extern char D_003CB598[], D_003CB5B0[]; extern u8 D_003AFF00[]; void func_002A5328(void *);
s32 func_002A6320(s32 a, s32 b, void *c, u8 *m) { Rd *r = &D_003AEF00; u32 sz; if (!(D_003AEE34 & 1) && func_002A5A68() == 6) return 0; if (!func_002A58F8(4)) return 0; r->lsn = a; r->sec = b; r->buf = c; r->m[0] = m[0]; r->m[1] = m[1]; r->m[2] = m[2]; r->x10 = D_003AFF00; r->x14 = &D_003AFFC0; switch (m[2]) { case 0: sz = b << 11; break; case 1: sz = b * 0x918; break; case 2: sz = b * 0x924; break; default: sz = b << 11; break; } D_003AFFC0 = 0; if (!(D_003AEE34 & 2)) func_002AB8C0(c, sz); func_002AB8C0(D_003AFF00, 0x90); func_002AB8C0(r, 0x18); func_002AB8C0(&D_003AFFC0, 4); if (D_003AEE10 > 0) func_002AB1C8(D_003CB598); D_003AEE54 = 1; D_003AEE30 = 1; if (func_002AC1B0(&D_003AFFD0, 1, 1, r, 0x18, 0, 0, func_002A5328, D_003AFF00) < 0) { D_003AEE54 = 0; D_003AEE30 = 0; func_002A9040(D_003AEE28); return 0; } if (D_003AEE10 > 0) func_002AB1C8(D_003CB5B0); return 1; }
