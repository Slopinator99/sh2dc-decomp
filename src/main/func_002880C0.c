/* bloodSetColor: a name of ours, the original name is not known */
extern char D_003A84C0[];
extern char *D_003A8500;
void bloodSetColor(int a0) {
    switch (a0) {
    case 1:
    case 2:
    case 3:
    case 0:
        D_003A8500 = D_003A84C0 + a0 * 16;
        break;
    default:
        D_003A8500 = D_003A84C0;
        break;
    }
}
