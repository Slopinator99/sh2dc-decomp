/* CFLAGS: -O2,p */
/* shCharacterHumanINUAnimeSetP (src/Chacter/m3_inu.c, beta debug symbols, exact) */
typedef struct { int v[3]; } Ent12;
int func_0011ECD0(int);
short func_0011ED50(int);
void func_001202F0(int, int, signed char, Ent12 *, int);
extern Ent12 D_003C9270[];

int shCharacterHumanINUAnimeSetP(int arg0, int arg1, int arg2) {
    Ent12 *e;

    if (func_0011ED50(arg0) == 0x10D) {
        e = &D_003C9270[arg1 - 0x12F2];
        func_001202F0(arg0, 0, arg2 == 1 ? 4 : 2, e, func_0011ECD0(arg0));
        return 0;
    }
    return -1;
}
