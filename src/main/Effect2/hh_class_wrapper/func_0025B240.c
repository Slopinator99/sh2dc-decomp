/* HH_ClassWrapper_WorldScreenMatrix_Get (src/Effect2/hh_class_wrapper.c, beta debug symbols, exact) */
extern char D_00E82A20[];
extern void sceVu0CopyMatrix(int, void *);

void HH_ClassWrapper_WorldScreenMatrix_Get(int p0) {
    sceVu0CopyMatrix(p0, (void *)D_00E82A20);
}
