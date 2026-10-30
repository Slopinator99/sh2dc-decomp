typedef struct E {
    unsigned short a;
    unsigned short b;
} E;

extern E D_00374490[];
void func_00149FE0();

void func_00213AB0(int a0, int a1) {
    func_00149FE0(a0, a1, D_00374490[a1].a);
}
