/* enGetPlayerPos: the original name, found by its place between known functions and by its code */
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

char *enGetPlayerPos(S *a0) {
    char *p = a0->p20->p160;

    if (p == D_003FF780) {
        return D_003FFA50;
    }
    return p + 0x20;
}
