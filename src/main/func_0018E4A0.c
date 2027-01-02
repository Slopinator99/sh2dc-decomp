/* lensFlareSetOn: a name of ours, the original name is not known */
extern char D_0104C9D0[];

void lensFlareSetOn(int a) {
    D_0104C9D0[a * 64] = 1;
}
