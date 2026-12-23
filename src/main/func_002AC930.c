/* CC: ee-gcc -O2 -G0 --as296 */
struct Ent { int a, b, c, d; };
extern struct Ent D_01F20CC0[32];
extern int D_003B1248;
int func_002AC8D0(void);
int func_002A9060(int);
int func_002A9040(int);
struct Ent *func_002AC930(void)
{
    struct Ent *p;

    func_002AC8D0();
    func_002A9060(D_003B1248);
    for (p = &D_01F20CC0[0]; p < &D_01F20CC0[32]; p++) {
        if (p->b == 0) {
            p->b = 0x10000000;
            func_002A9040(D_003B1248);
            return p;
        }
    }
    func_002A9040(D_003B1248);
    return 0;
}
