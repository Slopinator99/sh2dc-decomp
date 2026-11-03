/* enCheckDeath (src/Enemy/en_common.c, beta debug symbols, exact) */
typedef struct P {
    char pad[0x164];
    float f164;
} P;

typedef struct S {
    char pad[0x20];
    P *p20;
} S;

int func_00145410(S *a0) {
    return a0->p20->f164 <= 0.0f;
}
