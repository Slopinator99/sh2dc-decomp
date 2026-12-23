/* CFLAGS: -O2,p */
/* RODATA: 0x003C3880 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
extern s32 D_01137730, D_01137728, D_01137720, D_01137718, D_01137710, D_011376E0; extern u16 D_01137C90, D_01137C92, D_01137C94; typedef struct { s8 b[16]; } El; extern struct { El *l; } *D_011377A0;
s32 func_001B7F50(u16, u16, u16); s32 func_001B0BD0(s32, s32, s32); u32 func_001B1D50(void *, s32); s32 func_001B28E0(void); s32 func_001B29B0(void); s32 func_001B2AF0(void); s32 func_001B2C10(void); s32 func_001B2F50(void); s32 func_001B3370(void); s32 func_001B38A0(void); s32 func_001B3C80(void); s32 func_001B3D40(void);
static inline void set(s32 n) {
    D_01137730 = n;
    D_01137728 = 0;
    D_01137720 = 0;
    D_01137718 = 0;
}
void func_001B0830(s32 on) {
    s32 ret;
    s32 item;
    s32 st;

    for (;;) {
        if (D_01137730 == 0) {
            item = func_001B7F50(D_01137C90, D_01137C92, D_01137C94);
            D_01137C94 = 0;
            D_01137C92 = 0;
            D_01137C90 = 0;
            if (D_01137710 != 0) {
                return;
            }
            if (item) {
                st = func_001B0BD0(0, item, 0);
            } else {
                st = func_001B0BD0(on, 0, 0);
            }
            D_011376E0 = st;
            if (st == -1) {
                return;
            }
            if (st < 0x400) {
                switch (func_001B1D50(&D_011377A0->l[st], 0xD)) {
                case 1:
                case 2:
                    set(1);
                    break;
                case 3:
                    set(2);
                    break;
                case 4:
                    set(5);
                    break;
                case 5:
                    set(3);
                    break;
                case 6:
                    set(6);
                    break;
                case 7:
                case 8:
                case 9:
                    set(7);
                    break;
                case 10:
                    set(9);
                    break;
                }
            } else {
                set(8);
            }
        }
        switch (D_01137730) {
        case 1:
            ret = func_001B28E0();
            break;
        case 6:
            ret = func_001B29B0();
            break;
        case 2:
        case 4:
            ret = func_001B2AF0();
            break;
        case 7:
            ret = func_001B2C10();
            break;
        case 8:
            ret = func_001B2F50();
            break;
        case 3:
        case 5:
            ret = func_001B3370();
            break;
        case 9:
            ret = func_001B38A0();
            break;
        case 10:
            ret = func_001B3C80();
            break;
        case 11:
            ret = func_001B3D40();
            break;
        }
        if (ret == 0) {
            return;
        }
        set(0);
        on = 0;
    }
}
