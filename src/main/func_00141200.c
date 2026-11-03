/* GetGunFireColor (src/Effect/ef_stage.c, beta debug symbols, align) */
int func_001BAAB0();

void func_00141200(int a0, int a1) {
    int s0;
    int s1;
    int c1;
    c1 = func_001BAAB0(0);
    s1 = a0;
    s0 = a1;
    if (c1 != 0) goto L00141234;
    if (s1 == 0) goto L0014124C;
L00141234:
    *(char *)(s0) = 40;
    *(char *)(s0 + 1) = 40;
    *(char *)(s0 + 2) = 40;
    goto L00141260;
L0014124C:
    *(char *)(s0) = 36;
    *(char *)(s0 + 1) = 32;
    *(char *)(s0 + 2) = 32;
L00141260:
    *(char *)(s0 + 3) = 38;
    return;
}
