/* CC: ee-gcc -O2 -G0 */
/* scePadSetMainMode (libpad): named after the public Sony SDK function that does the same */
typedef struct { int cmd, port, slot, a, b, c; int pad[26]; } Buf;
extern Buf D_01F24080;
extern int D_01F23E40[];
int sceSifCallRpc(void *, int, int, void *, int, void *, int, void *, void *);
void scePadSetReqState(int, int, int);
int scePadSetMainMode(int port, int slot, int a, int b)
{
    D_01F24080.cmd = 6;
    D_01F24080.port = port;
    D_01F24080.slot = slot;
    D_01F24080.a = a;
    D_01F24080.b = b;
    if (sceSifCallRpc(D_01F23E40, 1, 0, &D_01F24080, 0x80, &D_01F24080, 0x80, 0, 0) < 0)
        return 0;
    if (D_01F24080.c == 1)
        scePadSetReqState(port, slot, 2);
    return D_01F24080.c;
}
