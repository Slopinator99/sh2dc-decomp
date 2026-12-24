/* CFLAGS: -O2,p --tu-context */
/* */
/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
extern u64 *D_0064D810; void func_00176040(u64, s32, s32, s32); void func_001761E0(u64, s32); void func_001760A0(void); s32 func_00201360(s32); s32 func_00201370(s32);
static inline void PP(register u64 x) {
    register u64 *p;
    p = D_0064D810;
    D_0064D810 = p + 1;
    asm { sd x, 0(p) }
}
#define P(x) PP(x)
static inline void Q(u64 x) {
    u64 *p = D_0064D810++;
    *p = x;
}
#define XYZ(x, y, z) P((s64)func_00201360(x) | ((s64)func_00201370(y) << 16) | ((s64)func_00201360(z) << 32) | 0xFF00000000000000LL)
typedef union { u64 d; f64 f; } PkU;
#define XYZC(x, y, z) PKC((s64)func_00201360(x) | ((s64)func_00201370(y) << 16) | ((s64)func_00201360(z) << 32) | 0xFF00000000000000LL)
#define PKC(x) { u64 v_; PkU *p_; u64 w_ = (v_ = (x)); p_ = (PkU *)D_0064D810; D_0064D810 = (u64 *)(p_ + 1); p_->d = w_; }
#define XYV(x, y, z) { u64 a_; u64 c_; a_ = (s64)func_00201360(x) | ((s64)func_00201370(y) << 16) | ((s64)func_00201360(z) << 32); c_ = 0xFF00000000000000LL; PKC(a_ | c_) }
#define XYA(x, y, z) { u64 a_; u64 c_; a_ = (s64)func_00201360(x) | ((s64)func_00201370(y) << 16) | ((s64)func_00201360(z) << 32); c_ = 0xFF00000000000000LL; P(a_ | c_); }
/* stands for the earlier function of the original file that used a double helper; dropped after compiling (tools/mwcc_post.py) */
static f64 tu_context(f64 a, f64 b) { return a + b; }
void func_001E9480(s32 num) {
    s32 i;
    s32 j;
    s32 y;
    s32 x;




    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            if (num == 0) {
                func_00176040(0x1000000000008000LL, 0xE, 0xFFFF0001, 0);
                P(0x30000);
                P(0x47);
                func_001761E0(0x4400000000008000LL, 0x4410);
            } else {
                func_00176040(0x4400000000008000LL, 0x4410, 0x80000001, 0);
            }
            P(6);
            P(0x80000000);
            XYA((x = i * 64) - 0x100, (y = j * 64) - 0x100, -0x64);
            XYZ(x - 0xC0, y - 0xC0, -0x64);
            func_001760A0();
        }
    }
}
