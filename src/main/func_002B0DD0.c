/* CC: ee-gcc -O2 -G0 */
/* sceSifLoadElf (libsifiop): named after the public Sony SDK function that does the same */
int loadElfCommon(int, void *, int, int);
int sceSifLoadElf(int a0, int a1)
{
    return loadElfCommon(a0, "all", a1, 1);
}
