/* CC: ee-gcc -O2 -G0 --as296 */
/* sceDmaReset (libdma): named after the public Sony SDK function that does the same */
extern volatile unsigned int *D_003B0870[];
extern int D_003B08B0[];
int dmaClearBytes(void *, int);
int sceDmaPutEnv(void *);
int sceDmaReset(int mode)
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
    dmaClearBytes(env, 0x14);
    sceDmaPutEnv(env);
    if (mode == 1)
        *(volatile int *)0x1000E000 |= 1;
    return old;
}
