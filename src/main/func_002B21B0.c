/* CC: ee-gcc -O2 -G0 */
/* sceMcGetSlotMax (libmc): named after the public Sony SDK function that does the same */
struct Cli { int pad[9]; int server; };
extern struct Cli D_01F22640;
extern int D_01F226C0[];
extern int D_01F23C00[];
extern int D_003B2094;
int PollSema(int);
void SignalSema(int);
int sceSifCallRpc(void *, int, int, void *, int, void *, int, void *, void *);
int sceMcGetSlotMax(int x)
{
    int r;

    if (PollSema(D_003B2094) < 0)
        return -200;
    if (D_01F22640.server == 0) {
        SignalSema(D_003B2094);
        return -100;
    }
    D_01F226C0[1] = x;
    r = sceSifCallRpc(&D_01F22640, 0x15, 0, D_01F226C0, 0x30, D_01F23C00, 4, 0, 0);
    if (r != 0) {
        SignalSema(D_003B2094);
        return r;
    }
    SignalSema(D_003B2094);
    return D_01F23C00[0];
}
