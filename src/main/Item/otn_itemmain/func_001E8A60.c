/* CFLAGS: -O2,p --tu-context */
/* */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
extern u64 *D_0064D810;
void func_00176040(u64, u64, s32, s32); void func_001761E0(u64, s32); void func_001760A0(void); s32 func_00201360(s32); s32 func_00201370(s32); u64 func_002BF110(f32); f32 func_00206960(void);
#define XYZ(x, y, z) ((u64)func_00201360(x) | ((u64)func_00201370(y) << 16) | ((u64)func_00201360(z) << 32) | 0xFF00000000000000)
#define PA(x, y, z) { u64 v; u64 c; v = (u64)func_00201360(x) | ((u64)func_00201370(y) << 16) | ((u64)func_00201360(z) << 32); c = 0xFF00000000000000; PK(v | c); }
extern s16 D_01180CEC[4]; extern f32 D_01180CF4[3]; void func_001EA7E0(f32, s16, s32, s32, s32, s32);
typedef union { u64 d; f64 f; } PkU;
#define PK(x) { u64 v_; PkU *p_; u64 w_ = (v_ = (x)); p_ = (PkU *)D_0064D810; D_0064D810 = (u64 *)(p_ + 1); p_->d = w_; }
/* stands for the earlier function of the original file that used a double helper; dropped after compiling (tools/mwcc_post.py) */
static f64 tu_context(f64 a, f64 b) { return a + b; }
void func_001E8A60(void) {
    s32 i;
    s32 x;
    s32 x1;
    f32 *a;

    if (D_01180CEC[0] != 0) {
 func_001EA7E0(0.4f, (s16)(s32)D_01180CEC[0], 0x780, 0x430, 0x80, 2);
    }
    if (D_01180CEC[1] != 0) {
 func_001EA7E0(0.4f, (s16)(s32)D_01180CEC[1], 0xAA0, 0x430, 0x80, 2);
    }
    if (D_01180CEC[2] != 0) {
 func_001EA7E0(0.4f, (s16)(s32)D_01180CEC[2], 0xDC0, 0x430, 0x80, 2);
    }
    for (i = 0; i < 3; i++) {
        if (D_01180CEC[i] != 0) {
            D_01180CF4[i] += 4.0f * func_00206960();
        } else {
            D_01180CF4[i] -= 4.0f * func_00206960();
        }
        if (D_01180CF4[i] > 1.0f) {
            D_01180CF4[i] = 1.0f;
        } else if (D_01180CF4[i] < 0.0f) {
            D_01180CF4[i] = 0.0f;
        }
    }
    for (i = 0; i < 3; i++) {
        func_00176040(0x4400000000008000, 0x4410, 0x80000003, 0);
        PK(0x46);
        PK(((u64)(80.0f * D_01180CF4[i]) << 24) | 0x103010);
        
PK(XYZ(i * 50 + 100, 0x2D, 0));
        
        PK(XYZ(i * 50 + 140, 0x5F, 0));
        func_001760A0();
        func_00176040(0x7400000000008000, 0x4444410, 0x80000003, 0);
        PK(0x42);
        PK(((u64)(80.0f * D_01180CF4[i]) << 24) | 0x408040);
        PK(XYZ(i * 50 + 100, 0x2D, 0));
        PK(XYZ(i * 50 + 100, 0x5F, 0));
        PK(XYZ(i * 50 + 140, 0x5F, 0));
        PK(XYZ(i * 50 + 140, 0x2D, 0));
        PK(XYZ(i * 50 + 100, 0x2D, 0));
        func_001760A0();
    }
}
