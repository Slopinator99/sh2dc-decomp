/* filterSetFadeParams: a name of ours, the original name is not known */
typedef struct S {
    char pad[0xB];
    char bB;
    char padC;
    char bD;
} S;

/* volatile only reproduces the reload of D_0064F9B0 after the store */
extern volatile int D_0064F9B0;
extern int D_0064F9BC;

S *sh2gfw_Get_FilterCommandParams(void);

void filterSetFadeParams(char a0, char a1) {
    S *p = sh2gfw_Get_FilterCommandParams();

    D_0064F9B0 = 3;
    D_0064F9BC = D_0064F9B0;
    p->bB = a0;
    p->bD = a1;
}
