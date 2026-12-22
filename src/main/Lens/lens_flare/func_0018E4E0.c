/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x30]; } P; typedef struct { u8 a, b, c, d; f32 unk4; s8 p8[0x10]; f32 unk18; s8 p1C[8]; f32 ang; s8 p28[0x18]; } L;
extern f32 D_002D6C90, D_0104C958, D_010F6C10; extern P D_0104C970[]; extern L D_0104C9D0[]; extern s32 D_0104C960[];
void func_0018E200(void *, P *, s32); void func_0018E320(L *, P *); s32 func_002C1C60(f32); f32 func_0018DEB0(f32, L *); void func_0018DB30();
void func_0018E4E0(void *scp, f32 light, s32 type) {
    f32 r;
    s32 n;
    *(volatile u32 *)0x10000000;
    r = 3.0f * D_002D6C90 / 7.0f;
    func_0018E200(scp, &D_0104C970[type], type);
    if (D_0104C9D0[type].a) {
        return;
    }
    func_0018E320(&D_0104C9D0[type], &D_0104C970[type]);
    if (type) {
        D_0104C958 = D_0104C9D0[type].ang < 1.5707964f ? 0.0f : 0.63661975f * (D_0104C9D0[type].ang - 1.5707964f);
    }
    n = func_002C1C60(D_010F6C10);
    if (D_0104C9D0[type].unk18 > n / 2) {
        D_0104C9D0[type].c = 1;
        D_0104C9D0[type].unk4 = func_0018DEB0(r, &D_0104C9D0[type]);
        func_0018DB30(&D_0104C9D0[type], D_0104C960, type);
    }
}
