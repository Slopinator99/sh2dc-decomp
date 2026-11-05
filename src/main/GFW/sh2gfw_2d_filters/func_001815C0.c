/* sh2gfw_Set_FilterBlur (src/GFW/sh2gfw_2d_filters.c, beta debug symbols, exact) */
typedef struct S {
    char pad[0xB];
    char bB;
} S;

extern int D_0064F9B0;

S *sh2gfw_Get_FilterCommandParams(void);

void sh2gfw_Set_FilterBlur(char a0) {
    S *p = sh2gfw_Get_FilterCommandParams();

    D_0064F9B0 = 2;
    p->bB = a0;
}
