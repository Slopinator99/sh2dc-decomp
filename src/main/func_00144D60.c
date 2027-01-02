/* enSetBattleTarget: the original name, found by its place between known functions and by its code */
typedef struct B {
    char pad[0x20];
    struct C *c;
} B;
typedef struct C {
    char pad[0x160];
    int r;
} C;
extern int shBattleGetTargetHuman(void *);

void enSetBattleTarget(B *p) {
    int r = shBattleGetTargetHuman(p->c);
    p->c->r = r;
}
