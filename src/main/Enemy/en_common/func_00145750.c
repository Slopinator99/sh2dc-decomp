/* enAttackCheckHug (src/Enemy/en_common.c, beta debug symbols, exact) */
typedef struct C {
    char pad[0x140];
    int r;
} C;
typedef struct B {
    char pad[0x20];
    C *c;
} B;
extern void shBattleAttackHitCheckToHuman(void *, int);

int enAttackCheckHug(B *p, int a) {
    int b = a & 0xFFFF;
    shBattleAttackHitCheckToHuman(p->c, b);
    return p->c->r;
}
