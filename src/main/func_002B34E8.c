/* CC: ee-gcc -O2 -G0 */
struct Cli { int pad[9]; int server; };
extern struct Cli D_01F22640;
extern int D_01F226C0[];
extern char D_01F23C00[];
extern int D_003B2094, D_003B2090;
int PollSema(int);
void SignalSema(int);
int func_002AC1B0(void *, int, int, void *, int, void *, int, void *, void *);
int func_002B34E8(int a, int b)
{
    int *p;
    int r;

    if (PollSema(D_003B2094) < 0)
        return -200;
    if (D_01F22640.server == 0) {
        SignalSema(D_003B2094);
        return -100;
    }
    p = D_01F226C0;
    p[2] = b;
    p[1] = a;
    r = func_002AC1B0(&D_01F22640, 0x11, 1, p, 0x30, D_01F23C00, 4, 0, 0);
    if (r == 0)
        D_003B2090 = 0x11;
    else
        SignalSema(D_003B2094);
    return r;
}
