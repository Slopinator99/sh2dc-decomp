/* CC: ee-gcc -O2 -G0 */
extern char D_003B0848[];
extern int D_003B0000, D_003B0440;
extern int D_003AEE2C;
int func_002A5C10(int);
void func_002AB8C0(void *, int);
int func_002AC1B0(void *, int, int, void *, int, void *, int, void *, void *);
void func_002A9040(int);
int func_002A6258(int x)
{
    int *p = &D_003B0440;
    int r;

    if (func_002A5C10(0x22) == 0)
        return 0;
    D_003B0440 = x;
    func_002AB8C0(p, 4);
    if (func_002AC1B0(D_003B0848, 0x22, 0, p, 4, &D_003B0000, 4, 0, 0) < 0) {
        func_002A9040(D_003AEE2C);
        return 0;
    }
    r = *(int *)((unsigned int)&D_003B0000 | 0x20000000);
    func_002A9040(D_003AEE2C);
    return r;
}
