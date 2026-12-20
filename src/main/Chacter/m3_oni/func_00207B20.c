/* CFLAGS: -O2,p */
/* shCharacterEnemyONIAnimeSetP (src/Chacter/m3_oni.c, beta debug symbols, fill) */
typedef struct { int v[3]; } Ent12;
typedef struct {
    int x0;
    int flags;  /* 0x04 */
    char pad8[0xC];
    int x14;    /* 0x14 */
} Chara;
short func_0011ED50(Chara *);
int func_0011ECD0(Chara *);
void func_001202F0(Chara *, int, signed char, Ent12 *, int);
extern Ent12 D_003C6D10[];

int func_00207B20(Chara *arg0, int arg1, int arg2) {
    Ent12 *e;

    if (func_0011ED50(arg0) == 0x209) {
        e = &D_003C6D10[arg1 - 0x1518];
        func_001202F0(arg0, 0, (arg0->x14 == 0 || (arg0->flags & 0x40000)) ? 0 : (arg2 == 1 ? 4 : 2), e,
                      func_0011ECD0(arg0));
        return 0;
    }
    return -1;
}
