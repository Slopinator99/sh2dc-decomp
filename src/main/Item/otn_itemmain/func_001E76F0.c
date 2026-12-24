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
extern u8 D_01137C88;
/* stands for the earlier function of the original file that used a double helper; dropped after compiling (tools/mwcc_post.py) */
static f64 tu_context(f64 a, f64 b) { return a + b; }
void func_001E76F0(void) {
    s32 i;

    for (i = 0; i < 16; i++) {
        s32 k;
        func_00176040(0x4400000000008000LL, 0x4410, 0xFFFF0003, 0);
        P(6);
        if (i <= D_01137C88) {
            P(0x2000B000);
        } else {
            P(0x20003000);
        }
        k = i * 7;
        XYA(k + 0x69, -0x78, 0);
        XYZ(k + 0x6D, -0x64, 0);
        func_001760A0();
    }
}
