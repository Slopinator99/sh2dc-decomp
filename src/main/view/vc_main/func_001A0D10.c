/* vcSetWatchTgtYParam (src/view/vc_main.c, beta debug symbols, exact) */
typedef struct A {
    char pad[4];
    float f4;
} A;

typedef struct B {
    char pad[0x1B8];
    float f1B8;
} B;

void vcSetWatchTgtYParam(A *a0, B *a1, int a2, float a3) {
    switch (a2 & 0xFF) {
    case 3:
        a0->f4 = a1->f1B8;
        break;
    default:
        a0->f4 = a3;
        break;
    }
}
