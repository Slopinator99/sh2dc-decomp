/* CC: ee-gcc -O2 -G0 */
extern char D_003B0848[];
extern int D_003B0000, D_003B0440;
extern volatile int D_003AEE2C;
int func_002A5C10(int);
void func_002AB8C0(void *, int);
int func_002AC1B0(void *, int, int, void *, int, void *, int, void *, void *);
void func_002A9040(int);
int func_002A68B0(int x, int *out)
{
    int *p = &D_003B0440;
    int *q;
    int r;

    if (func_002A5C10(0x1A) == 0)
        return -1;
    D_003B0440 = x;
    func_002AB8C0(p, 4);
    q = &D_003B0000;
    if (func_002AC1B0(D_003B0848, 5, 0, p, 4, q, 8, 0, 0) < 0) {
        func_002A9040(D_003AEE2C);
        return -1;
    }
    if (out)
        *out = *(int *)((unsigned int)(q + 1) | 0x20000000);
    r = *(int *)((unsigned int)q | 0x20000000);
    func_002A9040(D_003AEE2C);
    return r;
}
