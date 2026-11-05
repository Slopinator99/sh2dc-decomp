/* ModelCommonWorkInit (src/Chacter_Draw/model_common.c, beta debug symbols, exact) */
extern int model_common_work_page;
extern int D_00453818;
extern char D_00453880[];
extern char *D_0046FE80;

void ModelCommonWorkInit(void) {
    if (model_common_work_page == 0) {
        D_00453818 = 0;
        D_0046FE80 = D_00453880;
        model_common_work_page = 1;
    }
}
