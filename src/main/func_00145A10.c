/* enemyGetTargetPos: a name of ours, the original name is not known */
typedef struct P {
    char pad[0x160];
    char *p160;
} P;

typedef struct S {
    char pad[0x20];
    P *p20;
} S;

extern char *D_003FF780;
extern char D_003FFA50[];

char *enemyGetTargetPos(S *a0) {
    char *p = a0->p20->p160;

    if (p == D_003FF780) {
        return D_003FFA50;
    }
    return p + 0x20;
}
