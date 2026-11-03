/* enREDCtrlSleep (src/Enemy/en_red.c, beta debug symbols, align) */
typedef struct S {
    char pad[2];
    char b2;
    char b3;
    char b4;
} S;

int func_00145850(S *);
void func_00145990(S *);

void func_00162600(S *a0) {
    if (func_00145850(a0) != 0) {
        func_00145990(a0);
        a0->b2 = 0;
        a0->b3 = 0;
        a0->b4 = 0;
    }
}
