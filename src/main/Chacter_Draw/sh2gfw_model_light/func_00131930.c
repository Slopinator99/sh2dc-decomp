/* Set_FakeLight (src/Chacter_Draw/sh2gfw_model_light.c, beta debug symbols, exact) */
extern int D_004C1498;
extern int D_004C1490[];

void Set_FakeLight(int v) {
    int n = D_004C1498;

    if (n < 2) {
        D_004C1498 = n + 1;
        D_004C1490[n] = v;
    }
}
