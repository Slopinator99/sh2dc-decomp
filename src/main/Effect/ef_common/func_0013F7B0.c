/* EFCTNextFrame (src/Effect/ef_common.c, beta debug symbols, exact) */
typedef struct P {
    char pad[0x10];
    char b10;
} P;

typedef struct S {
    char pad[0x58];
    P *p58;
} S;

void EFCTAutoNextFrame(S *, int);

void EFCTNextFrame(S *a0, int a1) {
    a0->p58->b10 = a1;
    EFCTAutoNextFrame(a0, a1);
}
