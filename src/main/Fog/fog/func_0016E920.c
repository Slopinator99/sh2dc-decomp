/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
typedef struct { u128 q; } V; extern V D_002D4800, D_002D4810; extern s8 D_0058B580[0x19000]; extern s8 *D_005A4580, *D_005A4584; extern u64 *D_0064D810, *D_005A4588;
void func_002A9918(void *, void *); void func_002A9A58(void *, void *); void func_001762D0(s8 *); void func_00176300(V *); void func_001763B0(void); s8 *func_00176490(void); void func_00176370(u64, u64); void func_001764D0(s8 *, s32);
#pragma opt_common_subs off
#pragma opt_propagation off
static inline void PK(u64 x) {
    u64 v = x;
    u64 *p = D_0064D810;

    D_0064D810 = p + 1;
    *p = v;
}
#define PV(v) { u64 *p = D_0064D810; D_0064D810 = p + 1; *p = v; }
void func_0016E920(void) {
    V gt;
    V gt2;
    s32 i;
    u32 n;
    s8 *q;
    s8 *q2;

    gt = D_002D4800;
    gt2 = D_002D4810;
    func_002A9918(D_0058B580, D_0058B580 + (n = 0x19000));
    func_002A9A58(D_0058B580, &D_005A4580);
    q = D_0058B580;
    for (i = 0; i < 700; i++) {
        func_001762D0(q);
        func_00176300(&gt);
        PK(0x5D);
        PK(0x3F80000080808080);
        D_0064D810 += 2;
        PK(0x3F80000000808080);
        D_0064D810 += 10;
        func_001763B0();
        q = func_00176490();
    }
    D_005A4584 = q;
    func_001762D0(q);
    func_00176300(&gt2);
    PK(0x56);
    PK(0x3F80000080808080);
    D_0064D810 += 1;
    PK(0x00FFFFFF70007000);
    D_0064D810 += 1;
    PK(0x00FFFFFF90009000);
    func_001763B0();
    q = func_00176490();
    D_005A4580 = q;
    func_001762D0(q);
    func_00176370(0x1000000000008000, 0xE);
    PV(0)
    PK(0x3F);
    PV(0)
    PK(0x49);
    { u64 r, one;
    one = 1;
    PK(one);
    { u64 *p; u64 v; v = 0x46; p = D_0064D810; D_0064D810 = p + 1; *p = v; }
    r = one << 16; r |= 0x3A00; r <<= 16; r |= 0x1C0;
    PK(r);
    }
    PK(0x4E);
    func_001763B0();
    q = func_00176490();
    q2 = q;
    func_001762D0(q);
    func_00176370(0x1000000000000000, 0xE);
    { u64 *p = D_0064D810; D_005A4588 = p; D_0064D810 = p + 1; *p = 0; }
    PK(6);
    PV(0)
    PK(8);
    PK(0x44);
    PK(0x42);
    PK(0xFFFFFFFF00000061);
    PK(0x14);
    PK(0x50000);
    PK(0x47);
    func_001763B0();
    func_00176490();
    func_001764D0(q2, 1);
}
