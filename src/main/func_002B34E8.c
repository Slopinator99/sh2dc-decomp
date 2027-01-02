/* CC: ee-gcc -O2 -G0 */
/* sceMcUnformat (libmc): named after the public Sony SDK function that does the same */
struct Cli { int pad[9]; int server; };
extern struct Cli D_01F22640;
extern int D_01F226C0[];
extern char D_01F23C00[];
extern int D_003B2094, D_003B2090;
int PollSema(int);
void SignalSema(int);
int sceSifCallRpc(void *, int, int, void *, int, void *, int, void *, void *);
int sceMcUnformat(int a, int b)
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
    r = sceSifCallRpc(&D_01F22640, 0x11, 1, p, 0x30, D_01F23C00, 4, 0, 0);
    if (r == 0)
        D_003B2090 = 0x11;
    else
        SignalSema(D_003B2094);
    return r;
}
