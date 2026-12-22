/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 p[4]; } Ev;
typedef struct { Ev *unk0; s32 unk4; s32 (**unk8)(void); } St;
extern St *D_011377A0;
extern s32 D_011376E0, D_01137708, D_01137718, D_01137720, D_01137728;
extern u32 D_011377B0[];
void func_001B2780(Ev *);
s32 func_001B1D50(Ev *, s32);
s32 func_001B2AF0(void) {
    Ev *e = &D_011377A0->unk0[D_011376E0];
    s32 k;
    if (D_01137728 == 0) {
        func_001B2780(e);
        D_01137708 = 1;
        D_01137728 = 2;
        D_01137720 = 0;
        D_01137718 = 0;
    }
    k = func_001B1D50(e, 0x13);
    if (D_011377A0->unk8[k]() != 0) {
        if (D_01137708 != 0) {
            s32 r = func_001B1D50(e, 0x16);
            if (r != 0) {
                D_011377B0[r >> 5] |= 1 << (r & 0x1F);
            }
        }
        return 1;
    }
    return 0;
}
