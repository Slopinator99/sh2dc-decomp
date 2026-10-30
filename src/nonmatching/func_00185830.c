int func_00185AF0();
void func_00185CF0(int, int, int);
void func_0018F580(int);
int func_0018F640(int, int, char *);

void func_00185830(char *a0, int a1, int *a2, int *a3) {
    int s1 = func_00185AF0();
    int r;

    func_00185CF0((int)a0, s1, a1);
    func_0018F580(s1);
    r = func_0018F640(s1, (int)a0, a0 + 0x3C0);
    *a2 = r;
    *a3 = s1;
    *(int *)(a0 + 0xC) = r;
    *(int *)(a0 + 0x10) = s1;
}
