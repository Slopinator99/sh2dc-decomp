/* CC: ee-gcc -O2 -G0 */
/* scePadStateIntToStr (libpad): named after the public Sony SDK function that does the same */
extern char *D_003B2298[];
extern char D_003CC1F0[];
char *strcpy(char *, const char *);
void scePadStateIntToStr(unsigned int i, char *dst)
{
    if (i < 8)
        strcpy(dst, D_003B2298[i]);
    else
        *dst = D_003CC1F0[0];
}
