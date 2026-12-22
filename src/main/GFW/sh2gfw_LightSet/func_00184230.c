/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 a; } Bm;
extern f32 D_002D6C90[];
void func_001849F0(f32 *, f32 *, s32); void func_00184B80(f32 *); s32 func_001849B0(void); void func_00183F30(void *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *); s32 func_00183E20(void); void func_00184410(void); s32 func_002841A0(void); s32 func_001B3B40(void);
void func_00184510(void *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *); s32 func_0017BB80(void); s32 func_00283F90(void); void func_0017BF60(void *, s32); void func_00283F40(void);
void func_00184230(void *pb) {
    Bm *b;
    s32 demo;
    f32 pl0[4];
    f32 pl1[4];
    f32 pl2[4];
    f32 pc0[4];
    f32 pc1[4];
    f32 pc2[4];
    f32 ab[4];
    b = (Bm *)pb;
    func_001849F0(pl0, pc0, 0);
    func_001849F0(pl1, pc1, 1);
    func_001849F0(pl2, pc2, 2);
    func_00184B80(ab);
    if (func_001849B0() == 0) {
        func_00183F30(b, pl0, pl1, pl2, pc0, pc1, pc2, ab);
        return;
    }
    demo = func_00183E20();
    func_00184410();
    if (func_002841A0() && func_001B3B40()) {
        func_00184510(b, (f32 *)((s8 *)D_002D6C90), pl1, pc1, pl2, pc2, ab);
    } else if (demo || func_0017BB80() == 0) {
        if (func_00283F90() == 0) {
            func_0017BF60(b, 2);
            func_00283F40();
        }
        func_00184510(b, (f32 *)((s8 *)D_002D6C90), pl1, pc1, pl2, pc2, ab);
    } else {
        if (func_00283F90()) {
            func_0017BF60(b, 1);
            func_00283F40();
        }
        func_00183F30(b, pl0, pl1, pl2, pc0, pc1, pc2, ab);
    }
}
