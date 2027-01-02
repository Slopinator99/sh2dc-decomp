/* effectGetWorldScreenMatrixB: a name of ours, the original name is not known */
extern int _pWork;
extern void sceVu0CopyMatrix(int, int);

void effectGetWorldScreenMatrixB(int p0) {
    sceVu0CopyMatrix(p0, _pWork + 0x40);
}
