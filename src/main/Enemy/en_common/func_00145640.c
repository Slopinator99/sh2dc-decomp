/* enCheckNoDamageHuman (src/Enemy/en_common.c, beta debug symbols, exact) */
typedef struct U {
    char pad[0x10];
    short h10;
} U;

typedef struct T {
    char pad[0x160];
    U *p160;
} T;

typedef struct S {
    char pad[0x20];
    T *p20;
} S;

void shBattleNoDamageHumanJames(S *);
void shBattleNoDamageHumanMaria(S *);

void enCheckNoDamageHuman(S *a0) {
    if (a0->p20->p160->h10 != 0x105) {
        shBattleNoDamageHumanJames(a0);
    } else {
        shBattleNoDamageHumanMaria(a0);
    }
}
