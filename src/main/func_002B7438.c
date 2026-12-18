/* CC: ee-gcc -O2 -G0 */
struct Ctx { char pad[0x13C]; int f13C; char p1[0x34]; int f174; int f178; char p2[8]; int f184; char p3[4]; int a[3]; int b[3]; };
int func_002B6AE8(struct Ctx *, int);
void func_002B7438(struct Ctx *c)
{
    int i;
    int n;

    if (c->f13C) {
        if (c->f184)
            n = c->f178 ? 3 : 2;
        else
            n = 1;
    } else {
        if (c->f174 != 3)
            n = 1;
        else
            n = c->f184 ? 3 : 2;
    }
    for (i = 0; i < n; i++) {
        c->a[i] = func_002B6AE8(c, 16);
        func_002B6AE8(c, 1);
        c->b[i] = func_002B6AE8(c, 16);
        func_002B6AE8(c, 1);
    }
}
