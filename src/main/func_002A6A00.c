/* CC: ee-gcc -O2 -G0 --as296 */
extern volatile unsigned int *D_003B0870[];
extern int D_003B08B0[];
int func_002A69A0(void *, int);
int func_002A6AF0(void *);
int func_002A6A00(int mode)
{
    int old;
    int i;
    char env[0x14];

    old = *(volatile int *)0x1000E000 & 1;
    for (i = 0; i < 10; i++) {
        if (D_003B08B0[i]) {
            volatile unsigned int *c = D_003B0870[i];
            c[0x20] = 0;
            c[0] = 0;
            c[0xC] = 0;
            c[4] = 0;
            c[0x14] = 0;
            c[0x10] = 0;
        }
    }
    *(volatile int *)0x1000E010 = 0xFF1F;
    *(int *)0x1000E010 = *(volatile int *)0x1000E010 & 0xFF1F0000;
    func_002A69A0(env, 0x14);
    func_002A6AF0(env);
    if (mode == 1)
        *(volatile int *)0x1000E000 |= 1;
    return old;
}
