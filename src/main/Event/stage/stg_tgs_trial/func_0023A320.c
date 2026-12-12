/* CFLAGS: -O2,p */
/* EvProgInShowerDrain (src/Event/stage/stg_tgs_trial.c, beta debug symbols) */
int func_0011FF20();
int func_002794A0();
int func_00279410();
int func_001208A0();
int func_001B6050();
int func_001B6990();
int func_001B61C0();
int func_001B69D0();
int func_001B57F0();
int func_00120940();
int func_00120A10();
void func_00175B70(void *p, int n);
void func_001B8070(void *p);
void func_001B8BE0(int a, int b, int c, int d);
extern int D_003FF780;
extern int D_01137718;
extern int D_01137720;
extern unsigned int D_011377C4;
extern int D_011444C0;
extern char D_003D2760[];
extern char D_003D2768[];

int func_0023A320(void) {
    struct {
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
    } sp20;
    int n;

    switch (D_01137720) {
    case 0:
        func_0011FF20(D_003FF780, 1);
        func_002794A0(0x4E21);
        D_01137720 = 0x10;
        D_01137718 = 0;
        break;
    case 16:
        if (func_00279410() != 0) {
            func_001208A0(D_003FF780);
            D_01137720 = 2;
            D_01137718 = 0;
        }
        break;
    case 2:
        if (func_001B6050(0, D_003D2760, D_003D2768) != 0) {
            D_01137720 = 0xF;
            D_01137718 = 0;
        }
        break;
    case 15:
        func_001B6990();
        func_001B61C0();
        if (!((D_011377C4 >> 12) & 1)) {
            func_001B8BE0(D_011444C0, 2, -1, -1);
            func_00175B70(&sp20, 0x44);
            sp20.a = D_011444C0;
            sp20.b = -1;
            sp20.c = -1;
            sp20.h42 |= 1;
            sp20.h40 = 3;
            sp20.x2F = 0x80;
            sp20.x30 = 0;
            sp20.x31 = 1;
            sp20.x32 = 0;
            sp20.x33 = 1;
            sp20.x34 = 0x80;
            sp20.h42 |= 0x20;
            sp20.x0C = -0x2C0;
            sp20.x0E = 0x1F0;
            sp20.x10 = 0x140;
            sp20.x12 = 0x5F0;
            sp20.h42 |= 2;
            func_001B8070(&sp20);
            n = 0xB;
        } else {
            n = 0xC;
        }
        func_001B69D0();
        if (func_001B57F0(n) != 0) {
            func_00120940(D_003FF780);
            D_01137720 = 1;
            D_01137718 = 0;
        }
        break;
    case 1:
        if (func_00120A10(D_003FF780) != 0) {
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
