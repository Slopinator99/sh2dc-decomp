/* HH_ClassWrapper_ViewFrustum_Primitive_ClipMatrix_Get (src/Effect2/hh_class_wrapper.c, beta debug symbols, exact) */
extern int _pWork;
extern void sceVu0CopyMatrix(int, int);

void HH_ClassWrapper_ViewFrustum_Primitive_ClipMatrix_Get(int p0) {
    sceVu0CopyMatrix(p0, _pWork);
}
