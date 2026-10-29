extern char D_00450C80[];
extern void func_002BDE48(int, char *);

void func_001298E0(int a, int b) {
    func_002BDE48(a, D_00450C80 + b * 64 + 0x890);
}
