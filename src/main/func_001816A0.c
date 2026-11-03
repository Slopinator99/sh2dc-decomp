/* sh2gfw_Reset_FilterCommand (src/GFW/sh2gfw_2d_filters.c, beta debug symbols, exact) */
typedef struct S {
    char pad[0xE];
    char bE;
} S;

extern int D_0064F9BC;
extern int D_0064F9B0;
extern int D_0064F9B8;

S *func_00181740(void);
void func_00298670(int *, int, int);

void func_001816A0(void) {
    int s0 = D_0064F9BC;
    int s1 = D_0064F9B0;
    char s2;
    S *p = func_00181740();

    s2 = p->bE;

    func_00298670(&D_0064F9B0, 0, 0xA0);
    D_0064F9BC = s0;
    D_0064F9B8 = s1;
    p->bE = s2;
}
