/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
extern u64 *D_0064D810;
extern s32 D_01180280[];
void func_001BE010(void); void func_00152BE0(void); void func_00153210(void); void func_001DA2A0(void);
void func_001762D0(void *);
void func_00176370(u64, u64);
void func_001763B0(void); void func_00176490(void);
void func_001764D0(void *, s32);
static inline void put(register u64 x) {
    register u64 *p;
    p = D_0064D810;
    D_0064D810 = p + 1;
    asm { sd x, 0(p) }
}
void func_001DA160(void) {
    func_001BE010();
    func_00152BE0();
    func_00153210();
    func_001DA2A0();
    func_001762D0(D_01180280);
    func_00176370(0x1000000000000000ULL, 0xE);
    put(0x44);
    put(0x42);
    put(0xFFFFFFFF00000061ULL);
    put(0x14);
    put(0x00013A0001C0ULL);
    put(0x4E);
    func_001763B0();
    func_00176490();
    func_001764D0(D_01180280, 4);
}
