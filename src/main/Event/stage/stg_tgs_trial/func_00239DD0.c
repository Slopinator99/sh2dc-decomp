/* CFLAGS: -O2,p */
/* EvProgBoxWithKeyOpen (beta debug symbols) */
extern int D_011444C0;
void func_00175B70(void *p, int n);
void func_001B8070(void *p);
void func_001B8BE0(int a, int b, int c, int d);

int func_00239DD0(signed char arg0) {
    struct {
        int a;
        int b;
        int c;
        short x0C;
        short x0E;
        short x10;
        short x12;
        char pad14[0x1B];
        signed char x2F;
        char x30;
        char x31;
        char x32;
        char x33;
        unsigned char x34;
        char pad35[0xB];
        short h40;
        short h42;
    } sp20;

    func_001B8BE0(D_011444C0, 2, -1, -1);
    func_00175B70(&sp20, 0x44);
    sp20.a = D_011444C0;
    sp20.b = -1;
    sp20.c = -1;
    sp20.h42 |= 1;
    sp20.h40 = 3;
    sp20.x2F = arg0;
    sp20.x30 = 0;
    sp20.x31 = 1;
    sp20.x32 = 0;
    sp20.x33 = 1;
    sp20.x34 = 0x80;
    sp20.h42 |= 0x20;
    sp20.x0C = -0x470;
    sp20.x0E = -0x340;
    sp20.x10 = 0xB90;
    sp20.x12 = 0xC0;
    sp20.h42 |= 2;
    func_001B8070(&sp20);
    return 1;
}
