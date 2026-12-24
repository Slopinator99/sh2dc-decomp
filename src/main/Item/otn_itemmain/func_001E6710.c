/* CFLAGS: -O2,p --tu-context */
/* */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
extern u64 *D_0064D810;
void func_00176040(u64, u64, s32, s32); void func_001761E0(u64, s32); void func_001760A0(void); s32 func_00201360(s32); s32 func_00201370(s32); u64 func_002BF110(f32); f32 func_00206960(void);
#define XYZ(x, y, z) ((u64)func_00201360(x) | ((u64)func_00201370(y) << 16) | ((u64)func_00201360(z) << 32) | 0xFF00000000000000)
#define PA(x, y, z) { u64 v; u64 c; v = (u64)func_00201360(x) | ((u64)func_00201370(y) << 16) | ((u64)func_00201360(z) << 32); c = 0xFF00000000000000; PK(v | c); }
extern s32 D_0036B820; extern u8 D_01180A71; extern f32 D_01180CBC; s32 func_002C1C60(f32);
#define ON(a, b, c) (D_01180A71 == a && i == b && j == c)
#define RGB(t) { u64 q_; u64 c_; s32 r3 = rgb * 3; { q_ = func_002BF110(t * (f32)(rgb * 4)) | (func_002BF110((f32)rgb + t * (f32)r3) << 8); c_ = (func_002BF110((f32)r3 + (f32)rgb * t) << 16); PK(q_ | c_ | 0x20000000); }; }
#define RG2(t) { u64 q_; u64 c_; s32 r3 = rgb * 3; t = 2.0f - t; { q_ = func_002BF110(t * (f32)(rgb * 4)) | (func_002BF110((f32)rgb + t * (f32)r3) << 8); c_ = (func_002BF110((f32)r3 + (f32)rgb * t) << 16); PK(q_ | c_ | 0x20000000); }; }
typedef union { u64 d; f64 f; } PkU;
#define PK(x) { u64 v_; PkU *p_; u64 w_ = (v_ = (x)); p_ = (PkU *)D_0064D810; D_0064D810 = (u64 *)(p_ + 1); p_->d = w_; }
static inline u64 orr(u64 a, u64 b) { return a | b; }
static inline u64 or3(u64 a, u64 b) { return a | (b << 16); }
/* stands for the earlier function of the original file that used a double helper; dropped after compiling (tools/mwcc_post.py) */
static f64 tu_context(f64 a, f64 b) { return a + b; }
void func_001E6710(void) {
    s32 i;
    s32 j;
    s32 k;
    s32 rgb;
            f32 t;

    for (i = -1; i < 2; i += 2) {
        for (j = 0; j < 3; j++) {
            for (k = 0; k < 6; k++) {
                rgb = (s32)((f32)D_0036B820 - (f32)k * ((f32)D_0036B820 / 6.0f));
                func_00176040(0x1000000000008000, 0xE, 0xFFFF0002, 0);
                PK(0x30000);
                PK(0x47);
                func_001761E0(0x6400000000008000, 0x444410);
                PK(6);
                if (ON(5, -1, 1) || ON(6, -1, 2) || ON(7, -1, 2) || ON(2, 1, 0) || ON(3, 1, 1) || ON(4, 1, 2)) {
                    t = D_01180CBC;
                    if (t < 1.0f) {
                        RGB(t);
                    } else {
                                                RG2(t);
                    }
                } else {
                    PK(((u64)rgb << 8) | ((u64)(rgb * 3) << 16) | 0x20000000);
                }
                PK(XYZ((s32)((f32)(j * 160 - 230) + (f32)(k * k / 10)), k + i * 189, 0));
 PK(XYZ((s32)((f32)(j * 160 - 90) - (f32)(k * k / 10)), k + i * 189 + 1, 0));
 PK(XYZ((s32)((f32)(j * 160 - 230) + (f32)(k * k / 10)), i * 189 - k, 0));
 PK(XYZ((s32)((f32)(j * 160 - 90) - (f32)(k * k / 10)), i * 189 - k - 1, 0));
 func_001760A0();
            }
        }
    }
}
