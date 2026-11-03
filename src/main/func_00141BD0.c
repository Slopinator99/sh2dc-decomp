/* SetGunSmokeObjectPos (src/Effect/ef_stage.c, beta debug symbols, exact) */
typedef struct S {
    char pad[8];
    float f8;
    float fC;
    unsigned short h10;
    char pad2[0x1E];
    char b30[0x24];
    char *p54;
} S;

float func_00140830(S *);
void func_0013F5D0(char *, float, float);
void func_0013F6B0(char *, int, char *);

void func_00141BD0(S *a0) {
    float q = func_00140830(a0) / 0.800000011920929f;
    float d;

    a0->f8 = a0->f8 + (d = 130.0f * q);
    a0->fC = a0->fC + d;
    {
        float x = a0->f8;
        float y = a0->fC;
        char *p = a0->p54;

        func_0013F5D0(p, x, y);
    }
    func_0013F6B0(a0->p54, a0->h10, a0->b30);
}
