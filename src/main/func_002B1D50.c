/* CC: ee-gcc -O2 -G0 */
struct Pair { int a, b; };
extern struct Pair D_003B2068[];
extern char D_003B18C0[];
int func_002B1CE8(void);
void func_002B1C80(int, int);
void func_002B1C90(unsigned int, void *, int);
void func_002A92A0(int);
int func_002B1CD8(int);
void func_002B1D50(void)
{
    unsigned int i;

    if (func_002B1CE8() == 0)
        return;
    func_002B1C80(D_003B2068[0].a, D_003B2068[0].b);
    func_002B1C90(0x80074000, D_003B18C0, 0x7A8);
    func_002A92A0(0);
    func_002A92A0(2);
    func_002B1C80(D_003B2068[1].a, D_003B2068[1].b);
    for (i = 2; i < 3; i++)
        func_002B1C80(D_003B2068[i].a, func_002B1CD8(D_003B2068[i].a));
}
