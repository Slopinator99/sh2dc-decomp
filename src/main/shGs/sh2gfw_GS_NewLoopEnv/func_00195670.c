typedef struct { int a[3]; } T3;
extern T3 D_002DF870;
void func_001820D0(void);
void func_00181F90(char *);
int func_00195670(char *a0) {
    T3 t = D_002DF870;
    func_001820D0();
    func_00181F90(a0 + t.a[*(int *)(a0 + 0xC)] * 0x2A0 + 0x280);
    return *(int *)(a0 + 0xC);
}
