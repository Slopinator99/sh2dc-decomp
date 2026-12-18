/* CC: ee-gcc -O2 -G0 */
struct Req { int mode; char name[0xFC]; };
extern int D_003B1258;
extern struct Req D_01F21040;
extern char D_01F20F80[];
extern int D_01F20FC0;
int func_002AC1B0(void *, int, int, void *, int, void *, int, void *, void *);
int func_002B0178(const char *name, int mode)
{
    int i;

    if (D_003B1258 < 0)
        return 0;
    for (i = 0; i < 0xFC; i++) {
        if ((D_01F21040.name[i] = name[i]) == 0)
            break;
    }
    if (i == 0xFC) {
        i = 0xFB;
        D_01F21040.name[0xFB] = 0;
    }
    D_01F21040.mode = mode;
    D_01F21040.name[0xFB] = 0;
    if (func_002AC1B0(D_01F20F80, 3, 0, &D_01F21040, i + 5, &D_01F20FC0, 4, 0, 0) < 0)
        return -1;
    return D_01F20FC0;
}
