/* CC: ee-gcc -O2 -G0 */
typedef struct { short a; unsigned char b, c, d, e, f, g; } GP;
extern GP D_003B22D8;
int func_002BCFA0(void);
void func_002A90D0(void *);

int func_002BD0A0(void)
{
    unsigned int b[2];

    if (func_002BCFA0())
        return D_003B22D8.e;
    func_002A90D0(b);
    return b[0] & 1;
}
