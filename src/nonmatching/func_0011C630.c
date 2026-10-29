extern char D_003FF780[];
extern char D_003FF804[];
extern char D_003FF800[];
extern void func_001076A0(int, void *);
extern void func_001076E0(int, void *);
extern void func_001076C0(int, void *);
extern void func_00107700(int, void *);
extern void func_001075C0(void *, int);

void func_0011C630(void) {
    func_001076A0(0, (void *)D_003FF780);
    func_001076E0(0, (void *)D_003FF780);
    func_001076C0(0, (void *)D_003FF780);
    func_00107700(0, (void *)D_003FF780);
    func_001075C0((void *)D_003FF804, 0x1);
    func_001075C0((void *)D_003FF800, 0x1);
}
