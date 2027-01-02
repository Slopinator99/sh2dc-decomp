/* HH_ClassWrapper_AlwaysFront_WorldView_Matrix_Get (src/Effect2/hh_class_wrapper.c, beta debug symbols, exact) */
extern int _pWork;
extern void sceVu0CopyMatrix(int, int);

void HH_ClassWrapper_AlwaysFront_WorldView_Matrix_Get(int p0) {
    sceVu0CopyMatrix(p0, _pWork + 0xC0);
}
