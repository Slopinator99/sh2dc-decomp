/* CC: ee-gcc -O2 -G0 */
/* sceSifGetIopAddr (libsifiop): named after the public Sony SDK function that does the same */
union Req { struct { int addr; int size; } a; unsigned char b; unsigned short h; unsigned int w; int pad[8]; };
extern union Req D_01F21140;
extern char D_01F21340[];
int loadFileBind(void);
int sceSifCallRpc(void *, int, int, void *, int, void *, int, void *, void *);
int sceSifGetIopAddr(int addr, void *data, unsigned int size)
{
    if (loadFileBind() < 0)
        return 0xFFFF0000;
    if (size >= 3)
        return 0xFFFEFFFE;
    D_01F21140.a.addr = addr;
    D_01F21140.a.size = size;
    if (sceSifCallRpc(D_01F21340, 3, 0, &D_01F21140, 0x20, &D_01F21140, 0x20, 0, 0) < 0)
        return 0xFFFEFFFF;
    if (size == 0)
        *(unsigned char *)data = D_01F21140.b;
    else if (size == 1)
        *(unsigned short *)data = D_01F21140.h;
    else if (size == 2)
        *(unsigned int *)data = D_01F21140.w;
    else
        return 0xFFFEFFFE;
    return 0;
}
