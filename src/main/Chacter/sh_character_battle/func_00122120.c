/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { s8 p[0x10]; s16 kind; } S; void func_0024C230(f32 *, f32 *, S *, u32);
static inline f32 *cp(register f32 *d, register f32 *s) { asm {
lq t7, 0(s)
sq t7, 0(d)
} return d; }
void func_00122120(S *s, f32 *pos, f32 *vec, u16 atk) { s32 atk_type; f32 v[4] __attribute__((aligned(16))); switch (s->kind) { case 0x208: case 0x209: case 0x421: return; } if (atk <= 7 || atk == 0x3A || atk == 0x19 || atk == 0x1A) { atk_type = 1; } else { atk_type = 2; } switch (atk) { case 0x8: case 0x9: case 0x2A: case 0x35: case 0x36: case 0x3C: case 0x3D: case 0x3F: case 0x40: case 0x41: case 0x42: case 0x44: case 0x45: case 0x3B: break; default: func_0024C230(pos, cp(v, vec), s, atk); break; } }
