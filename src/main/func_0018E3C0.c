/* lensFlareGetViewMatrix: a name of ours, the original name is not known */
extern char D_010F6CD0[];
extern void sceVu0CopyMatrix(int, void *);

void lensFlareGetViewMatrix(int p0) {
    sceVu0CopyMatrix(p0, (void *)D_010F6CD0);
}
