/* CC: ee-gcc -O2 -G8 */
/* sd3dMixUpdate: a name of ours, the original name is not known */
extern int D_003FF5D4;
int sd3dMixPortFirst(void);
int sd3dMixPort(void);

int sd3dMixUpdate(void) {
    switch (D_003FF5D4) {
    case 0:
        return sd3dMixPortFirst();
    case 1:
        return sd3dMixPort();
    }
    return -1;
}
