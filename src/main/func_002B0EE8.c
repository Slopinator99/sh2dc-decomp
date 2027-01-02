/* CC: ee-gcc -O2 -G0 */
/* sceSifSetIopAddr (libsifiop): named after the public Sony SDK function that does the same */
struct Req { int addr; int size; union { unsigned char b; unsigned short h; unsigned int w; } v; int pad[5]; };
extern struct Req D_01F21140;
extern char D_01F21340[];
int loadFileBind(void);
int sceSifCallRpc(void *, int, int, void *, int, void *, int, void *, void *);
int sceSifSetIopAddr(int addr, void *data, int size)
{
    if (loadFileBind() < 0)
        return 0xFFFF0000;
    D_01F21140.addr = addr;
    D_01F21140.size = size;
    if (size == 0)
        D_01F21140.v.b = *(unsigned char *)data;
    else if (size == 1)
        D_01F21140.v.h = *(unsigned short *)data;
    else if (size == 2)
        D_01F21140.v.w = *(unsigned int *)data;
    else
        return 0xFFFEFFFE;
    if (sceSifCallRpc(D_01F21340, 2, 0, &D_01F21140, 0x20, &D_01F21140, 0x10, 0, 0) < 0)
        return 0xFFFEFFFF;
    return 0;
}
