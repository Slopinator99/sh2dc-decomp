/* CC: ee-gcc -O2 -G0 */
/* scePadReqIntToStr (libpad): named after the public Sony SDK function that does the same */
extern char *D_003B22B8[];
extern char D_003CC1F0[];
char *strcpy(char *, const char *);
void scePadReqIntToStr(unsigned int i, char *dst)
{
    if (i < 4)
        strcpy(dst, D_003B22B8[i]);
    else
        *dst = D_003CC1F0[0];
}
