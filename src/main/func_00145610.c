typedef struct S {
    char pad[0x20];
    int w20;
} S;

void func_00126E60(int);

void func_00145610(S *a0) {
    func_00126E60(a0->w20);
}
