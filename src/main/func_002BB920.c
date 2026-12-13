/* CC: ee-gcc -O2 -G0 */
extern char *D_003B2298[];
extern char D_003CC1F0[];
char *func_0029B580(char *, const char *);
void func_002BB920(unsigned int i, char *dst)
{
    if (i < 8)
        func_0029B580(dst, D_003B2298[i]);
    else
        *dst = D_003CC1F0[0];
}
