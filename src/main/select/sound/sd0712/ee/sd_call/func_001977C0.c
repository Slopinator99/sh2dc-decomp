/* sd_setpath (select/sound/sd0712/ee/sd_call.c, beta debug symbols, exact) */
extern int D_0104CD90;
extern char D_010F0FC0[];
extern void strcpy(char *, int);

void sd_setpath(int a) {
    D_0104CD90 = 1;
    strcpy(D_010F0FC0, a);
}
