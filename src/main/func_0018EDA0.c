/* d1cSubSubCmdCheckFlushCache (src/Multi_thr/dma/dma1cmd.c, beta debug symbols, exact) */
extern int D_0104CA90;
extern int D_0104CA98;

int func_0018F010();
void func_00191400();
int func_0018F050(int, int);
void func_00191450();

int func_0018EDA0(void) {
    int r = 0;
    int h = func_0018F010();

    func_00191400();
    if (func_0018F050(D_0104CA90, h) < 0) {
        D_0104CA90 = D_0104CA98;
        r = 1;
    }
    func_00191450();
    return r;
}
