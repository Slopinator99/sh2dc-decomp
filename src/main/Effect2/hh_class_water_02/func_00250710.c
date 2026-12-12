/* CFLAGS: -O2,p */
/* HH_Class_Prefix_Water_02 (src/Effect2/hh_class_water_02.c, beta debug symbols) */
extern int D_011F65F0;
extern unsigned int D_011F65F8;
extern unsigned int D_0039B890;
int func_0025D1E0(void);
void func_0025D480(void);
void func_0025D4E0(void);
unsigned long long func_0025CCE0(int a, int b);
void func_002BCED0(int p, int addr, unsigned long long v);
int func_0025B950(int a, int b, int c);

int HH_Class_Prefix_Water_02(void) {
    int p;

    p = func_0025D1E0();
    func_0025D480();
    func_002BCED0(p, 6, func_0025CCE0(0x10, 0));
    func_002BCED0(p, 8, ((unsigned long long)(D_011F65F0 / 4 * 128) << 14) | 0x7F0007FF |
                            ((unsigned long long)(D_011F65F0 % 4 * 128) << 34));
    if (func_0025B950(1, 0, 0x2000) && D_011F65F8 % D_0039B890 == 0) {
        D_011F65F0++;
        D_011F65F0 = D_011F65F0 % 16;
    }
    D_011F65F8++;
    func_002BCED0(p, 0x42, 0x8000000044ULL);
    func_0025D4E0();
    return 1;
}
