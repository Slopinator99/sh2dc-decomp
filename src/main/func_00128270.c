/* UpdateSParam (src/Chacter_Draw/light_n.c, beta debug symbols, exact) */
typedef struct S {
    char pad[0x78];
    float f78;
    float f7C;
    char pad2[8];
    float f88;
    float f8C;
} S;

void func_00128270(S *a0) {
    float a = a0->f78;
    float b = a0->f7C;
    float q = 1.0f / (a - b);
    float r = -(q * b);

    a0->f88 = q;
    a0->f8C = r;
}
