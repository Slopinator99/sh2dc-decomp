/* CC: ee-gcc -O2 -G8 */
/* sd3dClosePort: a name of ours, the original name is not known */
extern int D_003FF600[2];
int sd3dClosePort(unsigned a0) {
    if (a0 < 2) {
        D_003FF600[a0] = 0;
        return 0;
    }
    return -1;
}
