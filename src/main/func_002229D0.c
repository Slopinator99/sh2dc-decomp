/* CFLAGS: -O2,p */
/* AnimeSet variant (same shape as shCharacterHumanMRYAnimeSet) */
typedef struct { int v[3]; } Ent12;
short func_0011ED50(int);
int func_0011ECC0(int, int);
int func_0011ECE0(int);
void func_0011EBB0(int, int);
void func_001202F0(int, int, signed char, Ent12 *, int);
extern Ent12 D_003C8770[];
extern int D_00372E30[];
extern int D_00372E60[];

int func_002229D0(int arg0, int arg1) {
    Ent12 *e;
    int i;

    if (func_0011ED50(arg0) == 0x10A) {
        i = arg1 - 0x1004;
        e = &D_003C8770[i];
        func_001202F0(arg0, 0, 2, e, D_00372E30[arg1] + func_0011ECC0(arg0, i));
        func_0011EBB0(arg0, D_00372E60[arg1] + func_0011ECE0(arg0));
        return 0;
    }
    return -1;
}
