/* CC: ee-gcc -O2 -G0 */
/* sceDmaDebug (libdma): named after the public Sony SDK function that does the same */
extern int D_003B0898;
int sceDmaDebug(int n)
{
    int old = D_003B0898;
    D_003B0898 = n;
    return old;
}
