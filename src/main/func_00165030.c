/* enREDGetSpeed (src/Enemy/en_red.c, beta debug symbols, align) */
typedef struct S {
    char pad[0x50];
    float f50;
    float f54;
} S;

float func_00165030(S *a0) {
    float t = a0->f50 / a0->f54;

    return 0.25f + 0.75f * t;
}
