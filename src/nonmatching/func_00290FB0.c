extern int D_01F1D190;
extern int D_01F1D168;
extern int D_01F1D16C;
extern char D_01F1CD40[];
extern void func_00185830(int, int, void *, void *);
extern void func_0018F120(int);
extern void func_00290510();
extern void func_0018EF10(void *);
extern void func_0018F180(int);

void func_00290FB0(void) {
    func_00185830(D_01F1D190, 0, (void *)D_01F1D168, (void *)D_01F1D16C);
    func_0018F120(D_01F1D168);
    func_00290510();
    func_0018EF10((void *)D_01F1CD40);
    func_0018F180(D_01F1D16C);
}
