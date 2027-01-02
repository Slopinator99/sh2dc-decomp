/* enNSEUpdateSight: a name of ours, the original name is not known */
typedef struct T {
    char pad[0x34];
    float f;
} T;

typedef struct S {
    char pad[0x20];
    T *t;
} S;

extern char D_002D3900[];

void enemyUpdateSight(S *, char *, float);

void enNSEUpdateSight(S *a0) {
    enemyUpdateSight(a0, D_002D3900, a0->t->f);
}
