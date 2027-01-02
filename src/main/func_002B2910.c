/* CC: ee-gcc -O2 -G0 */
/* sceMcSync (libmc): named after the public Sony SDK function that does the same */
struct Cl { int pad[9]; int server; int pad2[10]; };
extern struct Cl D_01F22640;
extern int D_01F23C00[];
extern int D_003B2090, D_003B2094;
int sceSifCheckStatRpc(struct Cl *);
void mcWaitHsync(int);
void SignalSema(int);
int sceMcSync(int mode, int *cmd, int *result)
{
    int r;

    if (D_003B2090 == 0)
        return -1;
    r = sceSifCheckStatRpc(&D_01F22640);
    if (mode == 0 && r != 0) {
        while (sceSifCheckStatRpc(&D_01F22640) != 0)
            mcWaitHsync(0x3C);
        r = 0;
    }
    r = (r == 0);
    if (cmd)
        *cmd = D_003B2090;
    if (r) {
        D_003B2090 = 0;
        if (result)
            *result = D_01F23C00[0];
        SignalSema(D_003B2094);
    }
    return r;
}
