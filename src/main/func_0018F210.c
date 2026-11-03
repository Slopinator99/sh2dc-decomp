/* d2cSubSubCmdCheckFlushCache (src/Multi_thr/dma/dma2cmd.c, beta debug symbols, exact) */
extern int D_0104CAA8;
extern int D_0104CAB0;

int func_0018F430(void);
void func_00191400(void);
int func_0018F470(int, int);
void func_00191450(void);

int func_0018F210(void) {
    int s0 = 0;
    int s1 = func_0018F430();

    func_00191400();
    if (func_0018F470(D_0104CAA8, s1) < 0) {
        D_0104CAA8 = D_0104CAB0;
        s0 = 1;
    }
    func_00191450();
    return s0;
}
