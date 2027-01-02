/* rankSetLevel: a name of ours, the original name is not known */

extern unsigned char D_012361E6; /* points of the result */
extern char D_012361E9;          /* level */

void rankSetLevel(void) {
    int point = D_012361E6;

    if (point < 21) {
        D_012361E9 = -1;
    } else if (point < 80) {
        D_012361E9 = 0;
    } else if (point < 100) {
        D_012361E9 = 1;
    } else {
        D_012361E9 = 2;
    }
}
