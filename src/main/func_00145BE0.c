/* enCheckPlayerSound (src/Enemy/en_common.c, beta debug symbols, exact) */
typedef struct P {
    char pad[0x160];
    int w160;
} P;

typedef struct S {
    char pad[0x20];
    P *p20;
} S;

void shBattleListenHumanSound(P *, int);

void enCheckPlayerSound(S *a0) {
    P *p = a0->p20;

    shBattleListenHumanSound(p, p->w160);
}
