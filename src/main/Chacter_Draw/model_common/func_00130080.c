/* ModelCommonWorkFlip (src/Chacter_Draw/model_common.c, beta debug symbols, exact) */
extern int D_00453818;
extern char D_00453880[];
extern char *D_0046FE80;

void ModelCommonWorkFlip(void) {
    int i = D_00453818 ^ 1;

    D_00453818 = i;
    D_0046FE80 = D_00453880 + i * 0xE300;
}
