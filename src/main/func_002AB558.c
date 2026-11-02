/* CC: ee-gcc -O1 -G0 */
extern int D_01F1E1D8[];

int func_002AB558(int a0, int a1) {
    int old = D_01F1E1D8[5];

    D_01F1E1D8[6] = a1;
    D_01F1E1D8[5] = a0;
    return old;
}
