extern int D_01F1D190;
extern int D_01F1D168;
extern int D_01F1D16C;
extern char D_01F1CD40[];
extern void sh2gfw_Thr_d2TextureSend(int, int, void *, void *);
extern void d1tscSync(int);
extern void func_00290510();
extern void d1cSend(void *);
extern void d1tscFinishToUseSlot(int);

void func_00290FB0(void) {
    sh2gfw_Thr_d2TextureSend(D_01F1D190, 0, (void *)D_01F1D168, (void *)D_01F1D16C);
    d1tscSync(D_01F1D168);
    func_00290510();
    d1cSend((void *)D_01F1CD40);
    d1tscFinishToUseSlot(D_01F1D16C);
}
