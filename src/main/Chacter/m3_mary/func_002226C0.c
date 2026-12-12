/* CFLAGS: -O2,p */
/* shCharacterHumanMRYAnimeSet (src/Chacter/m3_mary.c, beta debug symbols, exact) */
typedef struct { int v[3]; } Ent12;
void func_0011FFC0(int, int);
short func_0011ED50(int);
int func_0011ECC0(int, int);
int func_0011ECE0(int);
void func_0011EBB0(int, int);
void func_001202F0(int, int, signed char, Ent12 *, int);
extern Ent12 D_003C8640[];
extern int D_00372F00[];
extern int D_00372F60[];

int func_002226C0(int arg0, int arg1) {
    Ent12 *e;
    int i;

    func_0011FFC0(arg0, 0);
    if (func_0011ED50(arg0) == 0x109) {
        i = arg1 - 0xFA0;
        e = &D_003C8640[i];
        func_001202F0(arg0, 0, 2, e, D_00372F00[arg1] + func_0011ECC0(arg0, i));
        func_0011EBB0(arg0, D_00372F60[arg1] + func_0011ECE0(arg0));
        return 0;
    }
    return -1;
}
