/* enCheckFinishedByHuman (src/Enemy/en_common.c, beta debug symbols, exact) */
typedef struct S {
    char pad[0x20];
    int w20;
} S;

void func_00126E60(int);

void enCheckFinishedByHuman(S *a0) {
    func_00126E60(a0->w20);
}
