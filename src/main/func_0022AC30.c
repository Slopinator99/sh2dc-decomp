/* mcCloseFile: a name of ours, the original name is not known */
extern int D_011F331C;
extern int D_011F3310;
void sceMcClose();

void mcCloseFile(void) {
    sceMcClose(D_011F331C);
    D_011F331C = -1;
    D_011F3310 = D_011F3310 & 0xFFFEFFFF;
}
