typedef struct F5 {
    float f[5];
} F5;

extern F5 D_002D4440;
extern int D_0058B338;
int func_00144AD0();

float func_00169EF0(void) {
    F5 t = D_002D4440;
    float x = t.f[func_00144AD0()];

    switch (D_0058B338) {
    case 0:
    case 1:
        x *= 1.5f;
        break;
    case 3:
        x *= 0.8f;
        break;
    }
    return x;
}
