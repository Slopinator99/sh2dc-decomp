/* CC: ee-gcc -O2 -G0 */
struct Cli { int pad[9]; int server; };
extern struct Cli D_01F22640;
extern int D_01F226C0[];
extern char D_01F23C00[];
extern int D_003B2094, D_003B2090;
int PollSema(int);
void SignalSema(int);
int func_002AC1B0(void *, int, int, void *, int, void *, int, void *, void *);
int func_002B20F8(int x)
{
    int r;

    if (PollSema(D_003B2094) < 0)
        return -200;
    if (D_01F22640.server == 0) {
        SignalSema(D_003B2094);
        return -100;
    }
    D_01F226C0[5] = x;
    r = func_002AC1B0(&D_01F22640, 0x14, 1, D_01F226C0, 0x30, D_01F23C00, 4, 0, 0);
    if (r == 0)
        D_003B2090 = 0x14;
    else
        SignalSema(D_003B2094);
    return r;
}
