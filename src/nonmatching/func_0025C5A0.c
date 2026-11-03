extern int D_0120CC30;
extern int D_0039DE20[];

void AlwaysTexture_Context_Entry(int *a0, int *a1, int a2) {
    a1[0] = 1;
    a1[1] = 4;
    a1[2] = 1;
    a1[3] = (int)a0;
    D_0120CC30 = 1;
    D_0039DE20[a0[0]] = a2;
}
