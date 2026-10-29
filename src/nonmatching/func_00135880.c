/* NON_MATCHING: register allocation differs (offset kept in a different register, second symbol addressed via lui/addiu). Not built by make. */
extern int D_004C5AB8;
extern char D_004C59B0[];
extern char D_004C59B4[];

void func_00135880(int v) {
    int off = D_004C5AB8 * 132;
    int *c = (int *)(D_004C59B0 + off);

    *(int *)(D_004C59B4 + off + *c * 4) = v;
    (*c)++;
}
