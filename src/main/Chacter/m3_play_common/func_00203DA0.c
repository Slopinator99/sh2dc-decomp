/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0xAC]; f32 unkAC; } S;
extern u8 D_003FFC0A, D_003FF7E4; extern s32 D_003FF808, D_003FFC94, D_003FFC98; extern u32 D_003FF800;
void func_001075C0(u32 *, s32); void func_001075E0(u32 *, s32);
void func_00203DA0(S *p) {
    switch (D_003FFC0A) {
    case 0:
        if (4.0f == p->unkAC && D_003FF808 == 0 && D_003FFC94 < D_003FFC98 && D_003FF7E4 == 0) {
            func_001075C0(&D_003FF800, 0x4000);
            func_001075E0(&D_003FF800, 0x2000);
        }
        break;
    case 1:
        if (p->unkAC <= 3.5f && D_003FF808 == 0) {
            func_001075C0(&D_003FF800, 0x1000);
            func_001075E0(&D_003FF800, 0x2000);
        }
        if (p->unkAC >= 4.0f && D_003FF808 == 0 && D_003FFC94 < D_003FFC98 && D_003FF7E4 == 0) {
            func_001075C0(&D_003FF800, 0x4000);
            func_001075E0(&D_003FF800, 0x2000);
        }
        break;
    }
}
