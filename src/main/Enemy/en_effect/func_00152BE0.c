/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
extern u8 D_0058B350[], D_0058B3B0[], D_0058B410[], D_0058B470[]; extern u64 *D_0064D810;
void func_002A9918(void *, void *); void func_002A9A58(void *, void *); void func_001762D0(void *); void func_00176370(u64, s32); void func_001763B0(void); void func_00176490(void); void func_001764D0(void *, s32);
static inline void pp(register u64 v) {
    register u64 *p = D_0064D810;
    D_0064D810 = p + 1;
    asm { sd v, 0(p) }
}
static inline void pz(void) {
    register u64 *p = D_0064D810;
    D_0064D810 = p + 1;
    asm { sd zero, 0(p) }
}
static inline void env(void) {
    func_00176370(0x1000000000008000, 0xE);
    pz();
    pp(6);
    pz();
    pp(8);
    pp(0x44);
    pp(0x42);
    pp(0xFFFFFFFF00000061);
    pp(0x14);
    pp(0x13A0001C0);
    pp(0x4E);
    func_001763B0();
    func_00176490();
}
static inline u8 *off(u8 *p) {
    return p + 0x190;
}
static inline u8 *off2(register u8 *p) {
    register u8 *r = p;
    r += 0x190;
    return r;
}
void func_00152BE0(void) {
    u8 *e;

    func_002A9918(D_0058B350, e = (u8 *)((s32)D_0058B350 + 0x190));
    func_002A9A58(D_0058B350, e);
    func_001762D0(D_0058B350);
    env();
    func_001764D0(D_0058B350, 2);
    func_001762D0(D_0058B3B0);
    env();
    func_001764D0(D_0058B3B0, 6);
    func_001762D0(D_0058B410);
    env();
    func_001764D0(D_0058B410, 7);
    func_001762D0(D_0058B470);
    env();
    func_001764D0(D_0058B470, 8);
}
