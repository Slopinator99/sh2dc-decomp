/* CFLAGS: -O2,p */
#include "version.h"
#pragma fast_fptosi on
/* EvProgDoctorMemo1st (src/Event/stage/stg_tgs_trial.c, beta debug symbols) */
int func_0011FF20();
int func_002794A0();
int func_001B6050();
int func_001B6990();
int func_001B61C0();
int func_001B6950();
int func_001B69D0();
int func_001D1100();
int func_001B57F0();
int func_001B5C10();
int func_001F0F30();
float func_00206960(void);
void func_00175B70(void *p, int n);
void func_001B8070(void *p);
void func_001B8BE0(int a, int b, int c, int d);
extern int D_003FF780;
extern int D_01137708;
extern int D_01137710;
extern int D_01137718;
extern int D_01137720;
extern float D_01137700;
extern int D_011444C0;
extern char D_003D2750[];
extern char D_003D2758[];

int func_0023A780(void) {
    volatile struct {
        int a;
        int b;
        int c;
        short x0C;
        short x0E;
        short x10;
        short x12;
        char pad14[0x1B];
        unsigned char x2F;
        char x30;
        char x31;
        char x32;
        char x33;
        unsigned char x34;
        char pad35[0xB];
        short h40;
        short h42;
    } sp10;

    switch (D_01137720) {
    case 0:
        func_0011FF20(D_003FF780, 1);
        func_002794A0(0x65);
        if (func_001B57F0(0) != 0) {
            if (D_01137710 != 0) {
                D_01137708 = 0;
                D_01137720 = 0xD;
                D_01137718 = 0;
            } else {
                D_01137720 = 2;
                D_01137718 = 0;
            }
        }
        break;
    case 2:
        if (func_001B6050(0, D_003D2750, D_003D2758) != 0) {
            D_01137720 = 8;
            D_01137718 = 0;
        }
        break;
    case 8:
    case 7:
    case 9:
        func_001B6990();
        func_001B61C0();
        func_001B8BE0(D_011444C0, 2, -1, -1);
        func_00175B70((void *)&sp10, 0x44);
        sp10.a = D_011444C0;
        sp10.b = -1;
        sp10.c = -1;
        sp10.h42 |= 1;
        sp10.h40 = 3;
        if (D_01137720 == 9) {
            sp10.x2F = 0x80 - (int)(128.0f * D_01137700 / 2.0f);
            sp10.x30 = 0;
            sp10.x31 = 1;
            sp10.x32 = 0;
            sp10.x33 = 1;
            sp10.x34 = 0x80;
            sp10.h42 |= 0x20;
        } else {
            sp10.x2F = 0x80;
            sp10.x30 = 0;
            sp10.x31 = 1;
            sp10.x32 = 0;
            sp10.x33 = 1;
            sp10.x34 = 0x80;
            sp10.h42 |= 0x20;
            asm { nop }
        }
        sp10.x0C = 0x6C0;
        sp10.x0E = 0x500;
        sp10.x10 = 0xEC0;
        sp10.x12 = 0xD00;
        sp10.h42 |= 2;
        func_001B8070((void *)&sp10);
        if (D_01137720 == 7) {
            func_001B6950();
        }
        func_001B69D0();
        if (D_01137720 == 8) {
            if (func_001D1100(0, 0x10000000000000LL) != 0) {
                D_01137720 = 7;
                D_01137718 = 0;
            }
        } else if (D_01137720 == 7) {
            if (func_001B57F0(1) != 0) {
                D_01137720 = 9;
                D_01137718 = 0;
                D_01137700 = 0.0f;
            }
        } else {
            D_01137700 += func_00206960();
            if (!(D_01137700 <= 2.0f)) {
                D_01137720 = 0xA;
                D_01137718 = 0;
            }
        }
        break;
    case 10:
        func_001B6990();
        func_001B61C0();
        func_001B69D0();
        if (func_001B5C10(V2001(0x23, 0x20), 0x16) != 0) {
            D_01137720 = 4;
            D_01137718 = 0;
        }
        break;
    case 4:
        func_001B6990();
        func_001B61C0();
        func_001B69D0();
        if (func_001F0F30() != 0) {
            D_01137720 = 0xD;
            D_01137718 = 0;
        }
        break;
    case 13:
        func_0011FF20(D_003FF780, 0);
        return 1;
    }
    return 0;
}
