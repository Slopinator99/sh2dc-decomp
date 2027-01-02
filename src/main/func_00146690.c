/* enemySightTimerAdd: a name of ours, the original name is not known */
typedef struct S {
    char pad[0xA4];
    float fA4;
} S;

float shGetDT(void);

void enemySightTimerAdd(S *a0) {
    float v = a0->fA4 + shGetDT();

    a0->fA4 = v;
    if (v > 3.0f) {
        a0->fA4 = 3.0f;
    }
}
