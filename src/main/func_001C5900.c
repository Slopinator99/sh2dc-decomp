/* fsCmdHdInit (src/Multi_thr/filesys/filecmd.c, beta debug symbols, exact) */
extern int D_0036622C;
extern void (*D_00366288)(void);

void func_001C8450(void);
void func_001C5AB0(void);
void func_001C5CA0(void);

int func_001C5900(int a0) {
    if (a0 != 0) {
        func_001C8450();
        D_0036622C = 1;
        D_00366288 = func_001C5AB0;
    } else {
        D_0036622C = 0;
        D_00366288 = func_001C5CA0;
    }
    return 1;
}
