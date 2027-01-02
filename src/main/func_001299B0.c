/* lightGetActive: a name of ours, the original name is not known */
extern int D_00451408;
extern int D_00451590[];

int lightGetActive(int a) {
    if (a < D_00451408) {
        return D_00451590[a];
    }
    return 0;
}
