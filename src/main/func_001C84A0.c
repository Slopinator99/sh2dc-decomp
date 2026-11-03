/* shHdOpen (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
void func_001C8390(void);
int func_002AD1C8(int, int);
void func_001C8410(void);

int func_001C84A0(int a0, int a1) {
    int r;

    func_001C8390();
    if (a0 != 0) {
        r = func_002AD1C8(a0, a1);
    } else {
        r = -1;
    }
    func_001C8410();
    return r;
}
