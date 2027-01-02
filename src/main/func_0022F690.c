/* mcAutoLoadClear: a name of ours, the original name is not known */
extern char *D_011F3300;
extern int D_011F32D0;
void shQzero();

void mcAutoLoadClear(void) {
    D_011F32D0 = ((int)D_011F3300 + 0x2BD4F) & -16;
    shQzero(D_011F32D0, 0x4C0);
}
