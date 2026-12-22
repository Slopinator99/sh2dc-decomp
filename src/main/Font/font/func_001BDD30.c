/* CFLAGS: -O2,p */
/* DATA: 0x2E4750 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x20A52]; u16 m[10][64]; } FD;
extern char D_01148FC0[], D_01169A1A[]; typedef struct { s8 p[0x74]; void *q; s8 r[8]; } FT; extern FT D_002E45C0[]; extern s8 D_01149040[]; extern u32 D_01149020[]; extern s32 D_0116A56C, D_0116A568, D_0116A570, D_0116906C, D_0116A550, D_0116A554, D_0116A548, D_0116A54C, D_0116A538, D_0116A53C; extern u32 D_0116A540, D_0116A544; extern s16 D_011699E8, D_0116A532, D_011699EA, D_01169086[];
void func_00175B70(void *, s32); void func_001BE010(void); s32 func_001BE150(u16); void func_002984B8(void *, void *, s32);
FD *func_001BDD30(void) {
    s32 i;
    u16 defmes[8] = { 0x112, 0xD89, 0x95C, 0xADF, 0x172, 0x113, 0xFFFF, 0x8000 };
    u16 c;
    s32 o;
    func_00175B70(D_01148FC0, 0x215B8);
    ((volatile FT *)D_002E45C0)[0].q = D_01149040;
    ((volatile FT *)D_002E45C0)[1].q = D_01149020;
    D_01149020[0] = 0;
    for (i = 1; i < 7; i++) {
        D_01149020[i] = ((i * 2 + 3) << 28) | 0xFA0A0A0;
    }
    D_0116A56C = 0;
    D_0116A568 = 0;
    D_0116A570 = 0xFFFFFF;
    func_001BE010();
    D_011699E8 = -1;
    D_0116906C = 1;
    for (i = 0; i < 10; i++) {
        func_002984B8(D_01148FC0 + i * 128 + 0x20A52, defmes, 0x10);
        *(u16 *)&D_01169A1A[i * 128] += (u16)i;
    }
    D_0116A550 = 0x20;
    D_0116A554 = 0x20;
    D_0116A548 = 9;
    D_0116A54C = 10;
    D_0116A532 = -1;
    D_0116A538 = 0x7000;
    D_0116A53C = 0x7000;
    D_0116A540 = 0xFFFFFF;
    D_0116A544 = 0x50808080;
    {
    u16 fake_mes[22] = { 0x0, 0x237, 0x24E, 0xFA, 0x242, 0x232, 0x225, 0x237, 0x203, 0x201, 0xBD0, 0x1B3, 0x1CE, 0x1F3, 0x1F0, 0xFA, 0x1D6, 0x1C6, 0x1F6, 0xE8, 0xFFFD, 0xFFFF };
    u16 *str;
    str = fake_mes;
    while ((c = *str++) != 0xFFFF) {
        if (c == 0xFFFD) {
            while (*(s16 *)(D_01148FC0 + (o = 0x20A2A)) % 25) {
                func_001BE150(0);
                D_01169086[D_011699EA] = 0x7FFF;
            }
        } else {
            func_001BE150(c);
            D_01169086[D_011699EA] = 0x7FFF;
        }
    }
    }
    return (FD *)D_01148FC0;
}
