/* CC: ee-gcc -O1 -G8 */


void func_00292620(int a0, int a1) {
    float f1;
    float f2;
    float t1;
    float t2;
    float t3;
    float t4;
    float t5;
    float t6;
    t1 = *(float *)(a0);
    t2 = *(float *)(a1);
    f1 = t1;
    f2 = t2;
    if (!((t1 < t2))) goto L00292688;
    t3 = *(float *)(a0 + 16);
    if (!((f2 < (f1 + t3)))) goto L00292688;
    t4 = *(float *)(a0 + 8);
    t5 = *(float *)(a1 + 8);
    f1 = t4;
    f2 = t5;
    if (!((t4 < t5))) goto L00292688;
    t6 = *(float *)(a0 + 24);
    if (!((f2 < (f1 + t6)))) goto L00292688;
L00292688:
    return;
}
