/* HH_ClassWrapper_WorldViewMatrix_Get (src/Effect2/hh_class_wrapper.c, beta debug symbols, exact) */
extern char D_010F6CD0[];
extern void sceVu0CopyMatrix(int, void *);

void HH_ClassWrapper_WorldViewMatrix_Get(int p0) {
    sceVu0CopyMatrix(p0, (void *)D_010F6CD0);
}
