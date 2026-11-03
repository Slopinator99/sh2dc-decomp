/* GetGunSmokeColor (src/Effect/ef_stage.c, beta debug symbols, align) */
int func_001BAAB0();

void func_00141280(int a0, int a1) {
    int s0;
    int s1;
    int c1;
    c1 = func_001BAAB0(0);
    s1 = a0;
    s0 = a1;
    if (c1 != 0) goto L001412B4;
    if (s1 == 0) goto L001412CC;
L001412B4:
    *(char *)(s0) = 42;
    *(char *)(s0 + 1) = 42;
    *(char *)(s0 + 2) = 42;
    goto L001412DC;
L001412CC:
    *(char *)(s0) = 42;
    *(char *)(s0 + 1) = 42;
    *(char *)(s0 + 2) = 42;
L001412DC:
    *(char *)(s0 + 3) = 96;
    return;
}
