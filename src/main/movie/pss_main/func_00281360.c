/* CFLAGS: -O2,p */
typedef unsigned long u_long;
extern int D_0122346C, D_01223350, D_01223468, D_01223348, D_003A7E80, D_01222EA8, D_01222E90;
extern char D_01223380[];
int func_002A8D00(int, int (*)(int), int);
int func_002A9B58(int);
u_long func_002A85B8(void);
void func_002A84F0(u_long);
int func_0027FCB0(int);
int func_00280480(int);
void func_002804F0(int);
void audioDecStart(void *);

void pssMpegPlayStart(void)
{
    D_0122346C = func_002A8D00(2, func_0027FCB0, -1);
    D_01223350 = func_002A9B58(2);
    *(volatile u_long *)0x12001000 |= 2;
    func_002A84F0(func_002A85B8() & ~0x0200UL);
    D_01223468 = func_002A8D00(0, func_00280480, -1);
    D_01223348 = func_002A9B58(0);
    func_002804F0(1);
    if (D_003A7E80)
        audioDecStart(D_01223380);
    D_01222EA8 = 1;
    D_01222E90 = 4;
}
