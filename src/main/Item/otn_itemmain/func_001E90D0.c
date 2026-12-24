/* CFLAGS: -O2,p --tu-context */
/* */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
extern u64 *D_0064D810; extern u8 D_01180A71; void func_00176040(u64, s32, s32, s32); void func_001761E0(u64, u64); s32 func_00201360(s32); s32 func_00201370(s32); void func_001760A0(void);
static inline void PK(u64 x) {
  u64 v = x;
  u64 *p = D_0064D810;

  D_0064D810 = p + 1;
  *p = v;
}
static inline void pp(register u64 v) {
    register u64 *p = D_0064D810;
    D_0064D810 = p + 1;
    asm { sd v, 0(p) }
}
#define XYZ(x, y, z) (((s64)func_00201360(z) << 32 | (func_00201360(x) | (s64)func_00201370(y) << 16)) | 0xFF00000000000000)
/* stands for the earlier function of the original file that used a double helper; dropped after compiling (tools/mwcc_post.py) */
static f64 tu_context(f64 a, f64 b) { return a + b; }
void func_001E90D0(f32 *a, f32 *b, f32 *c, f32 *d) {
    u64 v;
    func_00176040(0x1000000000008000, 0xE, 0xFFFF0002, 0);
    pp(0x30000);
    pp(0x47);
    func_001761E0(0x6400000000008000, 0x444410);
    v = 0x44;
    pp(v);
    if (D_01180A71 != 12 && D_01180A71 != 13) {
        v = (s64)(s32)a[3] << 24 | 0xF06030;
        pp(v);
    } else {
        v = (s64)((s32)a[3] * 2) << 24 | 0x8C8C8C;
        pp(v);
    }
  { u64 w; u64 c; w = (s64)func_00201360(0) << 32 | (func_00201360((s32)a[0]) | (s64)func_00201370((s32)a[1]) << 16); c = 0xFF00000000000000; PK(w | c); }
    v = XYZ((s32)b[0], (s32)b[1], 0);
    pp(v);
    v = XYZ((s32)c[0], (s32)c[1], 0);
    pp(v);
    pp(XYZ((s32)d[0], (s32)d[1], 0));
    func_001760A0();
}
