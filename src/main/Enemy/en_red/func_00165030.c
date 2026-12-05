/* CFLAGS: -O2,p --orig-mfc1 */
#pragma fast_fptosi on
/* enREDGetSpeed, enREDGetWalkSpeed, enREDGetAttackSpeed (src/Enemy/en_red.c, beta debug symbols, align).
 * enREDGetSpeed is static: both callers keep the address of their table entry in $v1 across the call, which mwcc
 * only does when the callee is a static function defined earlier in the same file. The two callers return the speed
 * they store (the value is still in $f0 at their end, as in the en_edb twins). */
typedef struct S {
    char pad0[4];
    signed char b4;
    char pad5[7];
    short hC;
    char padE[0x42];
    float f50;
    float f54;
} S;

typedef struct {
    float f[5];
} F5;

extern F5 D_002D3DB0;
extern F5 D_002D3DD0;

int enGetMode();

static float enREDGetSpeed(S *a0) {
    float t = a0->f50 / a0->f54;

    return 0.25f + 0.75f * t;
}

float enREDGetWalkSpeed(S *e) {
    F5 t = D_002D3DB0;
    float v = enREDGetSpeed(e) * t.f[enGetMode()];

    if (e->b4 == 1) {
        v *= 1.2f;
    }
    e->hC = 4096.0f * v;
    return v;
}

float enREDGetAttackSpeed(S *e) {
    F5 t = D_002D3DD0;

    float v = enREDGetSpeed(e) * t.f[enGetMode()];

    e->hC = 4096.0f * v;
    return v;
}
