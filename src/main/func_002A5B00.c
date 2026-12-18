/* CC: ee-gcc -O2 -G0 */
extern volatile int D_003AEE30;
extern int D_003AEE10;
extern char D_003CB4C0[], D_003AFFD0[];
int func_002AB1C8(const char *, ...);
int func_002AC3A0(void *);
void func_002A5030(int);
int func_002A5B00(int mode)
{
    if (mode == 0) {
        if (D_003AEE10 > 0)
            func_002AB1C8(D_003CB4C0);
        while (D_003AEE30 != 0 || func_002AC3A0(D_003AFFD0) != 0)
            func_002A5030(0x3C);
        return 0;
    }
    if (D_003AEE30 != 0 || func_002AC3A0(D_003AFFD0) != 0)
        return 1;
    return 0;
}
