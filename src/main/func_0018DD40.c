/* lensFlareGetScreenMatrix: a name of ours, the original name is not known */
extern char D_00E82A20[];
extern void sceVu0CopyMatrix(int, void *);

void lensFlareGetScreenMatrix(int p0) {
    sceVu0CopyMatrix(p0, (void *)D_00E82A20);
}
