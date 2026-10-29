typedef struct S {
    char pad[6];
    short c;
    char b;
    char a;
} S;

S *func_00181740();
int func_002C1C60(float);

void func_00181510(void) {
    S *p = func_00181740();

    p->a = func_002C1C60(0.5f * (float)p->a);
    p->b = func_002C1C60(0.5f * (float)p->b);
    p->c = func_002C1C60(0.5f * (float)p->c);
}
