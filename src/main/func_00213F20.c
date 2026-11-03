/* enONIGetRotSpeed (src/Enemy/en_oni.c, beta debug symbols, align) */
typedef struct { float f[5]; } T5;
extern T5 D_003746E0;
int func_00144AD0();

float func_00213F20(void) {
    T5 loc = D_003746E0;
    return 0.05235987901687622f * loc.f[func_00144AD0(&loc)];
}
