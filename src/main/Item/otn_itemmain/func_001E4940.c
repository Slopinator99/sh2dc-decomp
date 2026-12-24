/* CFLAGS: -O2,p --tu-context */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef int u128 __attribute__((mode(TI)));
extern f32 D_01180D08;
u32 func_002C1CF0(f32);
void func_001C1890(s32, s32, s32, s32);
void func_001BEEC0(u16 *, u16, s32, s32);
/* stands for the earlier function of the original file that used a double helper; dropped after compiling (tools/mwcc_post.py) */
static f64 tu_context(f64 a, f64 b) { return a + b; }
void func_001E4940(u16 *str, u16 num, s32 x, s32 y)
{
  f32 f;
  u8 c;
  f = (128.0 * (1.0 - D_01180D08)) * (1.0 - D_01180D08);
  {
    s32 t2115_ = ((u8) func_002C1CF0(f)) / 4;
    c = t2115_;
  }
  func_001C1890(c, c, c, 255);
  func_001BEEC0(str, num, x + 2, y + 2);
  func_001C1890(func_002C1CF0(f), func_002C1CF0(f), func_002C1CF0(f), 255);
  func_001BEEC0(str, num, x, y);
}
