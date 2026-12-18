/* CC: ee-gcc -O2 -G0 */
struct Buf { int ret; int pad; char name[0x1F8]; };
extern struct Buf D_01F21140;
extern char D_01F21340[];
int func_002B0268(void);
int func_002B0368(void);
char *func_0029B988(char *, const char *, int);
int func_002AC1B0(void *, int, int, void *, int, void *, int, void *, void *);
int func_002B08D0(const char *s)
{
    if (func_002B0268() < 0)
        return 0xFFFF0000;
    if (func_002B0368() != 0)
        return 0xFFFEFFFC;
    func_0029B988(D_01F21140.name, s, 0xFC);
    D_01F21140.name[0xFB] = 0;
    if (func_002AC1B0(D_01F21340, 9, 0, &D_01F21140, 0x200, &D_01F21140, 4, 0, 0) < 0)
        return 0xFFFEFFFF;
    return D_01F21140.ret;
}
