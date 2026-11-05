/* enONIGetRotSpeed (src/Enemy/en_oni.c, beta debug symbols, align) */
typedef struct { float f[5]; } T5;
extern T5 D_003746E0;
int enGetMode();

float enONIGetRotSpeed(void) {
    T5 loc = D_003746E0;
    return 0.05235987901687622f * loc.f[enGetMode(&loc)];
}
