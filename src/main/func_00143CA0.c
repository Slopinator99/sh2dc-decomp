/* enBOSGetMoveSpeed: a name of ours, the original name is not known */
typedef struct F5 {
    float f[5];
} F5;

typedef struct S {
    char pad[3];
    char b3;
} S;

extern F5 D_002D2D70;

int enGetMode();

float enBOSGetMoveSpeed(S *a0) {
    F5 t = D_002D2D70;
    float v = t.f[enGetMode()];

    if (a0->b3 == 2) {
        v *= 1.5f;
    }
    return 500.0f * v;
}
