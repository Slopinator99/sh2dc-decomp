/* CC: ee-gcc -O1 -G8 */
extern float D_01236200;

float func_00286CE0(void) {
    float f0;
    float f1;
    float t1;
    t1 = D_01236200;
    f1 = t1;
    f0 = 0.0f;
    if (!((t1 <= 0.0f))) goto L00286D10;
    goto L00286DA8;
L00286D10:
    f0 = 0.0f;
    if (!((f1 <= 0.0f))) goto L00286D38;
    goto L00286DA8;
L00286D38:
    f0 = 0.0f;
    if (!((f1 <= 0.0f))) goto L00286D60;
    goto L00286DA8;
L00286D60:
    f0 = 0.0f;
    if (!((f1 <= 0.0f))) goto L00286D88;
    goto L00286DA8;
L00286D88:
    f0 = 0.0f;
    if ((f1 <= 0.0f)) goto L00286DA8;
L00286DA8:
    return f0;
}
