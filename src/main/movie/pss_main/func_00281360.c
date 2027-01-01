/* CFLAGS: -O2,p */
typedef unsigned long u_long;
extern int D_0122346C, D_01223350, D_01223468, D_01223348, D_003A7E80, D_01222EA8, D_01222E90;
extern char audioDec[];
int AddIntcHandler(int, int (*)(int), int);
int func_002A9B58(int);
u_long func_002A85B8(void);
void func_002A84F0(u_long);
int vblankHandler(int);
int handler_endimage(int);
void startDisplay(int);
void audioDecStart(void *);

void pssMpegPlayStart(void)
{
    D_0122346C = AddIntcHandler(2, vblankHandler, -1);
    D_01223350 = func_002A9B58(2);
    *(volatile u_long *)0x12001000 |= 2;
    func_002A84F0(func_002A85B8() & ~0x0200UL);
    D_01223468 = AddIntcHandler(0, handler_endimage, -1);
    D_01223348 = func_002A9B58(0);
    startDisplay(1);
    if (D_003A7E80)
        audioDecStart(audioDec);
    D_01222EA8 = 1;
    D_01222E90 = 4;
}
