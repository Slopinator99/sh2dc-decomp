/* enSetForbiddenArea: the original name, found by its place between known functions and by its code */
extern int D_0058B2D4;
extern float D_0058B210[];
extern float D_0058B214[];
extern float D_0058B218[];
extern float D_0058B21C[];

void enSetForbiddenArea(float a, float b, float c, float d) {
    int n = D_0058B2D4;

    D_0058B210[n * 4] = a;
    D_0058B214[n * 4] = b;
    D_0058B218[n * 4] = c;
    D_0058B21C[n * 4] = d;
    D_0058B2D4 = n + 1;
}
