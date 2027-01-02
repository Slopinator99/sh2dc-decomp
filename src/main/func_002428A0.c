/* bgCameraRead: a name of ours, the original name is not known */
extern void fileReadWait(int, int, int);

void bgCameraRead(int p0, int p1) {
    fileReadWait(p0, p1, 0x800);
}
