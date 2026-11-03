/* sd_3d_stop (select/sound/sd0712/ee/sd_call.c, beta debug symbols, exact) */
extern int D_010F0DDC[][4];
extern char D_0104CDA0[];

void func_00298670(char *, int, int);

void func_00198670(int a0) {
    D_010F0DDC[a0][0] = 0;
    func_00298670(D_0104CDA0, 0, 0x4000);
}
