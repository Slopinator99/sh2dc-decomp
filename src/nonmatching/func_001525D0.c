typedef struct F5 {
    float f[5];
} F5;

typedef struct S {
    char pad[0xC];
    short h0C;
    char pad2[0xC8];
    float fD8;
} S;

extern F5 D_002D3440;

int func_00144AD0();

float func_001525D0(S *a0) {
    F5 t = D_002D3440;
    float v = a0->fD8 * t.f[func_00144AD0()];

    a0->h0C = (int)(4096.0f * v);
    return 1400.0f * v;
}
