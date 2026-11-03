/* EvSubPictureDisplayAndFadeOut (src/Event/event_sub.c, beta debug symbols, exact) */
extern int D_01137718;

void func_001F0D00(int);
void func_001B6990(void);
void func_001B61C0(void);
void func_001B69D0(void);
void func_001F0F30(void);

void func_001B6250(void) {
    if (D_01137718 == 0) {
        func_001F0D00(1);
        D_01137718 = 3;
    }
    func_001B6990();
    func_001B61C0();
    func_001B69D0();
    func_001F0F30();
}
