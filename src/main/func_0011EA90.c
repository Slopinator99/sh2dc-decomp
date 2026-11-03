/* SCAddPos (src/Chacter/m3_sc.c, beta debug symbols, exact) */
typedef struct A {
    char pad[0x20];
    float f20;
    float f24;
    float f28;
    float f2C;
} A;

typedef struct B {
    float f0;
    float f4;
    float f8;
} B;

void func_0011EA90(A *a0, B *a1) {
    a0->f20 = a0->f20 + a1->f0;
    a0->f24 += a1->f4;
    a0->f28 += a1->f8;
    a0->f2C = 1.0f;
}
