/* CFLAGS: -O2,p */
#include "version.h"
#pragma fast_fptosi on
/* EvProgBoxWithKey (src/Event/stage/stg_tgs_trial.c, beta debug symbols) */
int func_0011FF20();
int func_001B6050();
int func_001B6990();
int func_001B61C0();
int func_001B6950();
int func_001B69D0();
int func_001B6D00();
int func_001D1100();
int func_001B57F0();
int func_001B5980();
int func_001B5C10();
int func_001F0F30();
int func_00239710(void);
int func_00239990(void);
void func_00239DD0(int a);
float func_00206960(void);
void func_00198A60(int a, int b, float c);
extern int D_003FF780;
extern int D_01137718;
extern int D_01137720;
extern volatile float D_01137700;
extern unsigned int D_011377C4;
extern unsigned int D_011377C8;
extern float D_011F52F0;
extern float D_011376E8;
extern float D_011376F0;
extern signed char D_01137C38[];
extern signed char D_01137C3C[];
extern char D_003D2728[];
extern char D_003D27E0[];
extern char D_003D2798[];
extern char D_003D27A0[];

#define ST(n) (D_01137720 = (n), D_01137718 = 0)

int func_00238F80(void) {
    switch (D_01137720) {
    case 0:
        if ((D_011377C8 >> 5) & 1) {
            D_011F52F0 = 0.0f;
        } else {
            D_011F52F0 = 1.0f;
        }
        func_0011FF20(D_003FF780, 1);
        D_011376E8 = 0.0f;
        D_011376F0 = 0.0f;
        ST(2);
        break;
    case 2:
        if (func_001B6050(0, D_003D2728, D_003D27E0) != 0) {
            if ((D_011377C8 >> 2) & 1) {
                ST(9);
                func_00198A60(0x4DBA, 0, 1.0f);
            } else {
                ST(10);
            }
        }
        break;
    case 9:
        func_001B6990();
        func_001B61C0();
        func_001B6950();
        func_00239710();
        func_001B69D0();
        if (func_001B5980(V2001(0x23, 0x20), 0x17, 0, 0, 0, 0) != 0) {
            D_011377C8 |= 2;
            if ((D_011377C8 >> 5) & 1) {
                ST(12);
            } else {
                ST(10);
            }
        }
        break;
    case 10:
        func_001B6990();
        func_001B61C0();
        func_001B6950();
        func_00239710();
        func_001B69D0();
        if (func_001B57F0(10) != 0) {
            D_011376F0 = 0.0f;
            D_011376E8 = 0.0f;
            ST(7);
        }
        break;
    case 7:
        func_001B6990();
        func_001B61C0();
        func_00239710();
        func_00239990();
        func_001B6D00(0);
        func_001B69D0();
        if (D_01137C38[0] == D_01137C3C[0] && D_01137C38[1] == D_01137C3C[1] &&
            D_01137C38[2] == D_01137C3C[2] && D_01137C38[3] == D_01137C3C[3]) {
            D_011377C8 |= 0x20;
            func_00198A60(0x4A46, 0, 1.0f);
            ST(14);
        } else if (func_001D1100(0, 0x20000000000000LL) != 0) {
            ST(4);
        }
        break;
    case 14:
        func_001B6990();
        func_001B61C0();
        func_00239710();
        func_001B6D00(0);
        func_001B69D0();
        D_011F52F0 -= 0.5f * func_00206960();
        if (D_011F52F0 <= 0.0f) {
            if ((D_011377C8 >> 1) & 1) {
                ST(12);
            } else {
                ST(16);
            }
        }
        break;
    case 16:
        func_001B6990();
        func_001B61C0();
        func_001B69D0();
        if (func_001D1100(0, 0x10000000000000LL) != 0 || func_001D1100(0, 0x20000000000000LL) != 0) {
            ST(4);
        }
        break;
    case 12:
        if (func_001B6050(0, D_003D2798, D_003D27A0) != 0) {
            D_01137700 = 0.0f;
            ST(15);
        }
        break;
    case 15:
        func_001B6990();
        func_001B61C0();
        func_00239DD0(0x80);
        func_001B69D0();
        if (func_001D1100(0, 0x10000000000000LL) != 0 || func_001D1100(0, 0x20000000000000LL) != 0) {
            ST(17);
        }
        break;
    case 17:
        func_001B6990();
        func_001B61C0();
        func_00239DD0(0x80);
        func_001B6950();
        func_001B69D0();
        if (func_001B57F0(7) != 0) {
            ST(8);
        }
        break;
    case 8:
        {
            register float dt = func_00206960();
            register float s = D_01137700;
            s += dt;
            D_01137700 = s;
        }
        if (!(D_01137700 <= 2.0f)) {
            D_01137700 = 2.0f;
            ST(18);
        }
        func_001B6990();
        func_001B61C0();
        func_00239DD0(0x80 - (int)(128.0f * D_01137700 / 2.0f));
        func_001B69D0();
        break;
    case 18:
        func_001B6990();
        func_001B61C0();
        func_001B6950();
        func_001B69D0();
        if (func_001B5C10(V2001(0x35, 0x32), 0x18) != 0) {
            ST(4);
            D_011377C4 |= 0x800;
        }
        break;
    case 4:
        func_001B6990();
        func_001B61C0();
        if (!((D_011377C4 >> 11) & 1) && !((D_011377C8 >> 5) & 1)) {
            func_00239710();
        }
        func_001B69D0();
        if (func_001F0F30() != 0) {
            ST(13);
        }
        break;
    case 13:
        func_0011FF20(D_003FF780, 0);
        D_011377C8 &= ~4;
        return 1;
    }
    return 0;
}
