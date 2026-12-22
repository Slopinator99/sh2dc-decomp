/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[20]; } A; typedef struct { s8 p[24]; } B;
extern u16 D_01169F2C, D_01169F2E, D_01169F30; extern u8 D_01144FC0[]; extern u8 D_01148FC0[];
extern A *D_01169F20; extern B *D_01169F24, *D_01169F28;
void func_001BE0B0(u16 s, u16 ws, u16 ms) {
    s32 o, q;
    D_01169F2C = s;
    D_01169F2E = ws;
    D_01169F30 = ms;
    *(void **)(D_01148FC0 + (o = 0x20F60)) = D_01144FC0;
    *(void **)(D_01148FC0 + (q = 0x20F64)) = (D_01169F20 + s);
    D_01169F28 = D_01169F24 + ws;
}
