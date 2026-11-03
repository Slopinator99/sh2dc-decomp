/* sh2gfw_Set_FilterBlur (src/GFW/sh2gfw_2d_filters.c, beta debug symbols, exact) */
typedef struct S {
    char pad[0xB];
    char bB;
} S;

extern int D_0064F9B0;

S *func_00181740(void);

void func_001815C0(char a0) {
    S *p = func_00181740();

    D_0064F9B0 = 2;
    p->bB = a0;
}
