/* CC: ee-gcc -O2 -G0 */
struct Cli { int pad[9]; int server; };
extern struct Cli D_01F22640;
extern int D_01F226C0[];
extern int D_01F23C00[];
extern int D_003B2094;
int PollSema(int);
void SignalSema(int);
int func_002AC1B0(void *, int, int, void *, int, void *, int, void *, void *);
int func_002B21B0(int x)
{
    int r;

    if (PollSema(D_003B2094) < 0)
        return -200;
    if (D_01F22640.server == 0) {
        SignalSema(D_003B2094);
        return -100;
    }
    D_01F226C0[1] = x;
    r = func_002AC1B0(&D_01F22640, 0x15, 0, D_01F226C0, 0x30, D_01F23C00, 4, 0, 0);
    if (r != 0) {
        SignalSema(D_003B2094);
        return r;
    }
    SignalSema(D_003B2094);
    return D_01F23C00[0];
}
