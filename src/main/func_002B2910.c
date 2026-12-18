/* CC: ee-gcc -O2 -G0 */
struct Cl { int pad[9]; int server; int pad2[10]; };
extern struct Cl D_01F22640;
extern int D_01F23C00[];
extern int D_003B2090, D_003B2094;
int func_002AC3A0(struct Cl *);
void func_002B28C8(int);
void func_002A9040(int);
int func_002B2910(int mode, int *cmd, int *result)
{
    int r;

    if (D_003B2090 == 0)
        return -1;
    r = func_002AC3A0(&D_01F22640);
    if (mode == 0 && r != 0) {
        while (func_002AC3A0(&D_01F22640) != 0)
            func_002B28C8(0x3C);
        r = 0;
    }
    r = (r == 0);
    if (cmd)
        *cmd = D_003B2090;
    if (r) {
        D_003B2090 = 0;
        if (result)
            *result = D_01F23C00[0];
        func_002A9040(D_003B2094);
    }
    return r;
}
