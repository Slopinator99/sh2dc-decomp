/* CC: ee-gcc -O2 -G0 */
extern char D_003AFFD0[];
extern int D_003AEE80;
extern int D_003AEE28;
int func_002A58F8(int);
int func_002AC1B0(void *, int, int, void *, int, void *, int, void *, void *);
void func_002A9040(int);
int func_002A5A68(void)
{
    int r;

    if (func_002A58F8(2) == 0)
        return 0;
    if (func_002AC1B0(D_003AFFD0, 0xE, 0, 0, 0, &D_003AEE80, 4, 0, 0) < 0) {
        func_002A9040(D_003AEE28);
        return 0;
    }
    r = *(int *)((unsigned int)&D_003AEE80 | 0x20000000);
    func_002A9040(D_003AEE28);
    return r;
}
