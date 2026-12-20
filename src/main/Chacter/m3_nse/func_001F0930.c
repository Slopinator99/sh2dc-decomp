/* CFLAGS: -O2,p */
/* shCharacterEnemyNSEAnimeSetP (src/Chacter/m3_nse.c, beta debug symbols, fill) */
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
extern Ent12 D_003C6330[];

int func_001F0930(Chara *arg0, int arg1, int arg2) {
    Ent12 *e;

    if (func_0011ED50(arg0) == 0x207 || func_0011ED50(arg0) == 0x20B) {
        e = &D_003C6330[arg1 - 0x157C];
        func_001202F0(arg0, 0, (arg0->x14 == 0 || (arg0->flags & 0x40000)) ? 0 : (arg2 == 1 ? 4 : 2), e,
                      func_0011ECD0(arg0));
        return 0;
    }
    return -1;
}
