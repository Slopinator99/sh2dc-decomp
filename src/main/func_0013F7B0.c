/* EFCTNextFrame (src/Effect/ef_common.c, beta debug symbols, exact) */
typedef struct P {
    char pad[0x10];
    char b10;
} P;

typedef struct S {
    char pad[0x58];
    P *p58;
} S;

void func_0013F7E0(S *, int);

void func_0013F7B0(S *a0, int a1) {
    a0->p58->b10 = a1;
    func_0013F7E0(a0, a1);
}
