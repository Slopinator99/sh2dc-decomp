/* CC: ee-gcc -O2 -G0 */
struct Ctx { char pad[0x818]; int f818; char pad2[0x1C]; int f838; int f83C; char pad3[0x18]; int id; };
extern int D_003B20D8[];
void func_002BA038(int);
long func_002B66C8(struct Ctx *);
void func_002B69F8(struct Ctx *c, unsigned int cmd)
{
    int i = 0;
    unsigned int v;
    int r;

    while ((*(volatile unsigned int *)0x10002010 & 0x80004000) == 0x80000000) {
        if (i++ >= 5001) {
            func_002BA038(c->id);
            i = 0;
        }
    }
    v = cmd | 0x40000000;
    *(volatile unsigned int *)0x10002000 = v;
    c->f818 = D_003B20D8[v >> 28];
    r = func_002B66C8(c);
    c->f838 = r;
    c->f83C = 0x20;
}
