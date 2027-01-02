/* enSCUUpdateSight: a name of ours, the original name is not known */
typedef struct T {
    char pad[0x34];
    float f;
} T;

typedef struct S {
    char pad[0x20];
    T *t;
} S;

extern float D_002D3F08;
extern char D_002D3EE0[];

float enSCUGetSightRate();
void enemyUpdateSight(S *, char *, float);

void enSCUUpdateSight(S *a0) {
    D_002D3F08 = enSCUGetSightRate();
    enemyUpdateSight(a0, D_002D3EE0, a0->t->f);
}
