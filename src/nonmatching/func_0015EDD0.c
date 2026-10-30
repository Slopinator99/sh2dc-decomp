typedef struct S {
    char pad[2];
    char b2;
    char b3;
} S;

int func_00145850(S *);
void func_00145990(S *);
void func_00145510(S *, float, float, float, float);

void func_0015EDD0(S *a0) {
    if (func_00145850(a0) != 0) {
        float c = 648.0f;
        float a = 400.0f;
        float b = 600.0f;

        func_00145990(a0);
        func_00145510(a0, a, c, b, c);
        a0->b2 = 1;
        a0->b3 = 0;
    }
}
