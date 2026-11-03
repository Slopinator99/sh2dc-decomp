typedef struct S {
    char pad[6];
    short c;
    char b;
    char a;
} S;

S *sh2gfw_Get_FilterCommandParams();
int func_002C1C60(float);

void func_00181510(void) {
    S *p = sh2gfw_Get_FilterCommandParams();

    p->a = func_002C1C60(0.5f * (float)p->a);
    p->b = func_002C1C60(0.5f * (float)p->b);
    p->c = func_002C1C60(0.5f * (float)p->c);
}
