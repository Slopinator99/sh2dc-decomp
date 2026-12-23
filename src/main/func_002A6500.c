/* CC: ee-gcc -O2 -G0 --as296 */
extern volatile int D_003AEF00;
extern volatile int D_003AEE54, D_003AEE30;
extern volatile int D_003AEE28;
extern char D_003AFFD0[];
int func_002A5A68(void);
int func_002A58F8(int);
void func_002AB8C0(void *, int);
void func_002A50F0(void *);
int func_002AC1B0(void *, int, int, void *, int, void *, int, void (*)(void *), void *);
void func_002A9040(int);
int func_002A6500(int x)
{
    int *p = &D_003AEF00;

    if (func_002A5A68() == 6)
        return 0;
    if (func_002A58F8(9) == 0)
        return 0;
    *p = x;
    func_002AB8C0(p, 4);
    D_003AEE54 = 4;
    D_003AEE30 = 1;
    if (func_002AC1B0(D_003AFFD0, 5, 1, p, 4, 0, 0, func_002A50F0, (void *)&D_003AEE54) < 0) {
        D_003AEE54 = 0;
        D_003AEE30 = 0;
        func_002A9040(D_003AEE28);
        return 0;
    }
    return 1;
}
