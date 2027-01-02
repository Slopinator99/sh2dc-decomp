/* CC: ee-gcc -O2 -G0 */
/* scePadSetActAlign (libpad): named after the public Sony SDK function that does the same */
typedef struct { int cmd, port, slot; unsigned char data[6]; char pad0[2]; int r; int pad[26]; } Buf;
extern Buf D_01F24080;
extern int D_01F23E40[];
int sceSifCallRpc(void *, int, int, void *, int, void *, int, void *, void *);
void scePadSetReqState(int, int, int);
int scePadSetActAlign(int port, int slot, unsigned char *data)
{
    int i;
    Buf *b = &D_01F24080;

    b->cmd = 8;
    b->port = port;
    b->slot = slot;
    for (i = 0; i < 6; i++)
        b->data[i] = data[i];
    if (sceSifCallRpc(D_01F23E40, 1, 0, b, 0x80, b, 0x80, 0, 0) < 0)
        return 0;
    if (b->r == 1)
        scePadSetReqState(port, slot, 2);
    return b->r;
}
