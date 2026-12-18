/* CC: ee-gcc -O2 -G0 */
struct Pair { int a, b; };
extern struct Pair D_003B15D8[];
extern char D_003B1268[];
void func_002B13B8(int, int);
void func_002B1360(unsigned int, void *, int);
void func_002A92A0(int);
int func_002B13A8(int);
void func_002B13C8(void)
{
    unsigned int i;

    func_002B13B8(D_003B15D8[0].a, D_003B15D8[0].b);
    func_002B1360(0x80075000, D_003B1268, 0x328);
    func_002A92A0(0);
    func_002A92A0(2);
    func_002B13B8(D_003B15D8[1].a, D_003B15D8[1].b);
    func_002B13B8(D_003B15D8[2].a, D_003B15D8[2].b);
    for (i = 3; i < 8; i++)
        func_002B13B8(D_003B15D8[i].a, func_002B13A8(D_003B15D8[i].a));
}
