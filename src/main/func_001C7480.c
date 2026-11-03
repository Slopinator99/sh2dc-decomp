/* shCdInit (src/Multi_thr/filesys/sh_cdvd.c, beta debug symbols, exact) */
void func_001C71E0(int);
int func_001C7420(int);
void func_001C7310(int);
void func_001C7220(void);

int func_001C7480(int a0, int a1) {
    int r;

    func_001C71E0(a0);
    r = func_001C7420(a0);
    if (r != 0) {
        r = a1;
        func_001C7310(a1);
    }
    func_001C7220();
    return r;
}
