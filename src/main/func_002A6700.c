/* CC: ee-gcc -O2 -G0 */
extern char D_003B0848[];
extern int D_003B0000;
extern int D_003AEE2C;
extern int D_003AEE10;
extern char D_003CB5C0[];
int func_002A5C10(int);
int func_002AC1B0(void *, int, int, void *, int, void *, int, void *, void *);
void func_002A9040(int);
int func_002AB1C8(const char *, ...);
int func_002A6700(void)
{
    int r;

    if (func_002A5C10(2) == 0)
        return -1;
    if (func_002AC1B0(D_003B0848, 0xC, 0, 0, 0, &D_003B0000, 4, 0, 0) < 0) {
        func_002A9040(D_003AEE2C);
        return -1;
    }
    r = *(int *)((unsigned int)&D_003B0000 | 0x20000000);
    func_002A9040(D_003AEE2C);
    if (D_003AEE10 >= 2)
        func_002AB1C8(D_003CB5C0);
    return r;
}
