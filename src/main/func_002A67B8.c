/* CC: ee-gcc -O2 -G0 */
typedef struct { unsigned char b[8]; } Clk;
extern char D_003B0848[];
extern int D_003B0000;
extern int D_003AEE2C, D_003AEE10;
extern char D_003CB5D0[], D_003CB5F0[];
int func_002A5C10(int);
int func_002AB1C8(const char *, ...);
int func_002AC1B0(void *, int, int, void *, int, void *, int, void *, void *);
void func_002A9040(int);
int func_002A67B8(Clk *clk)
{
    int *p;
    int r;

    if (func_002A5C10(0xF) == 0)
        return 0;
    if (D_003AEE10 > 0)
        func_002AB1C8(D_003CB5D0);
    p = &D_003B0000;
    if (func_002AC1B0(D_003B0848, 1, 0, 0, 0, p, 0x10, 0, 0) < 0) {
        func_002A9040(D_003AEE2C);
        return 0;
    }
    *clk = *(Clk *)((unsigned int)(p + 1) | 0x20000000);
    if (D_003AEE10 > 0)
        func_002AB1C8(D_003CB5F0);
    r = *(int *)((unsigned int)p | 0x20000000);
    func_002A9040(D_003AEE2C);
    return r;
}
