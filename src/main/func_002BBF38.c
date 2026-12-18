/* CC: ee-gcc -O2 -G0 */
typedef struct { int cmd, port, slot; unsigned char data[6]; char pad0[2]; int r; int pad[26]; } Buf;
extern Buf D_01F24080;
extern int D_01F23E40[];
int func_002AC1B0(void *, int, int, void *, int, void *, int, void *, void *);
void func_002BB958(int, int, int);
int func_002BBF38(int port, int slot, unsigned char *data)
{
    int i;
    Buf *b = &D_01F24080;

    b->cmd = 8;
    b->port = port;
    b->slot = slot;
    for (i = 0; i < 6; i++)
        b->data[i] = data[i];
    if (func_002AC1B0(D_01F23E40, 1, 0, b, 0x80, b, 0x80, 0, 0) < 0)
        return 0;
    if (b->r == 1)
        func_002BB958(port, slot, 2);
    return b->r;
}
