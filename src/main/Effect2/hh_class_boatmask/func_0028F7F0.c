/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { union { u128 q; s32 w[4]; } *p; } Pk;
Pk *func_0025D1E0(void);
void func_0025D480(void);
u128 *func_0025B7B0(void);
u64 func_0025CCE0(s32, s32);
void func_002BCED0(Pk *, s32, u64);
void func_002BCCD0(Pk *);
void func_0025D4E0(void);
u32 func_0028F7F0(void) {
    u64 tex0;
    Pk *pk = func_0025D1E0();
    u32 result;
    func_0025D480();
    pk->p->q = *func_0025B7B0();
    pk->p->w[1] = 0;
    pk->p++;
    tex0 = func_0025CCE0(0x14, 0) & 0xFFFFFFFFFFFFFFFFULL;
    func_002BCED0(pk, 6, tex0);
    func_002BCED0(pk, 0x42, 0x8000000048ULL);
    func_002BCED0(pk, 0x47, 0x30003);
    func_002BCCD0(pk);
    func_0025D4E0();
    return 1;
}
