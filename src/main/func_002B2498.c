/* CC: ee-gcc -O2 -G0 */
/* sceMcSeek (libmc): named after the public Sony SDK function that does the same */
struct Cli { int pad[9]; int server; };
extern struct Cli D_01F22640;
extern int D_01F226C0[];
extern char D_01F23C00[];
extern int D_003B2094, D_003B2090;
int PollSema(int);
void SignalSema(int);
int sceSifCallRpc(void *, int, int, void *, int, void *, int, void *, void *);
int sceMcSeek(int x, int y, int z)
{
    int r;

    if (PollSema(D_003B2094) < 0)
        return -200;
    if (D_01F22640.server == 0) {
        SignalSema(D_003B2094);
        return -100;
    }
    D_01F226C0[0] = x;
    D_01F226C0[4] = y;
    D_01F226C0[5] = z;
    r = sceSifCallRpc(&D_01F22640, 4, 1, D_01F226C0, 0x30, D_01F23C00, 4, 0, 0);
    if (r == 0)
        D_003B2090 = 4;
    else
        SignalSema(D_003B2094);
    return r;
}
