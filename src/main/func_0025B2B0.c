/* effectGetCameraPos: a name of ours, the original name is not known */
extern char D_010F6EB0[];
extern void sceVu0CopyVector(int, void *);

void effectGetCameraPos(int p0) {
    sceVu0CopyVector(p0, (void *)D_010F6EB0);
}
