/* sd_3d_stop (select/sound/sd0712/ee/sd_call.c, beta debug symbols, exact) */
extern int D_010F0DDC[][4];
extern char D_0104CDA0[];

void memset(char *, int, int);

void sd_3d_stop(int a0) {
    D_010F0DDC[a0][0] = 0;
    memset(D_0104CDA0, 0, 0x4000);
}
