/* CC: ee-gcc -O2 -G0 */
struct Req { int addr; int size; union { unsigned char b; unsigned short h; unsigned int w; } v; int pad[5]; };
extern struct Req D_01F21140;
extern char D_01F21340[];
int func_002B0268(void);
int func_002AC1B0(void *, int, int, void *, int, void *, int, void *, void *);
int func_002B0EE8(int addr, void *data, int size)
{
    if (func_002B0268() < 0)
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
    if (func_002AC1B0(D_01F21340, 2, 0, &D_01F21140, 0x20, &D_01F21140, 0x10, 0, 0) < 0)
        return 0xFFFEFFFF;
    return 0;
}
