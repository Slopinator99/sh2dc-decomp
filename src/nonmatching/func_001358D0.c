/* NON_MATCHING: register allocation differs (offset kept in a different register, second symbol addressed via lui/addiu). Not built by make. */
extern int D_004C59A8;
extern char D_004C5920[];
extern char D_004C5924[];

void func_001358D0(int v) {
    int off = D_004C59A8 * 68;
    int *c = (int *)(D_004C5920 + off);

    *(int *)(D_004C5924 + off + *c * 4) = v;
    (*c)++;
}
