/* CC: ee-gcc -O2 -G8 */
extern float D_012361F4;

void func_00286C00(void) {
    float f1;
    float t1;
    t1 = D_012361F4;
    f1 = (t1 / 0.0f);
    if (!(((t1 / 0.0f) <= 0.0f))) goto L00286C3C;
    goto L00286CD4;
L00286C3C:
    if (!((f1 <= 0.0f))) goto L00286C64;
    goto L00286CD4;
L00286C64:
    if (!((f1 <= 0.0f))) goto L00286C8C;
    goto L00286CD4;
L00286C8C:
    if (!((f1 <= 0.0f))) goto L00286CB4;
    goto L00286CD4;
L00286CB4:
    if ((f1 <= 0.0f)) goto L00286CD4;
L00286CD4:
    return;
}
