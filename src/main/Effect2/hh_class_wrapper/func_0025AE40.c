/* CFLAGS: -O2,p */
/* AlwaysFront_WorldView_Matrix_Create (src/Effect2/hh_class_wrapper.c, beta debug symbols, exact) */
typedef float MATRIX[4][4];
extern char *D_0039C960;
void HH_ClassWrapper_WorldViewMatrix_Get(MATRIX m);
void func_002BDC88(MATRIX d, MATRIX s);
void func_002BDE48(void *d, MATRIX s);

void AlwaysFront_WorldView_Matrix_Create(void) {
    MATRIX wv;
    MATRIX t;

    HH_ClassWrapper_WorldViewMatrix_Get(wv);
    wv[3][0] = 0;
    wv[3][1] = 0;
    wv[3][2] = 0;
    func_002BDC88(t, wv);
    func_002BDE48(D_0039C960 + 0xC0, t);
}
