/* CC: ee-gcc -O2 -G0 -fno-schedule-insns2 */
typedef struct { unsigned int w0; unsigned char b4; unsigned char pad[11]; } B;
void func_002A90D0(B *);
unsigned char func_002BCFA0(void);
void func_002A9330(void *, int, int);
extern unsigned char D_003B22DC;
unsigned char func_002BCFE0(void)
{
    B b;

    func_002A90D0(&b);
    if (func_002BCFA0())
        return D_003B22DC;
    func_002A90D0(&b);
    if (((b.w0 >> 13) & 7) == 0)
        return (b.w0 >> 4) & 1;
    return (b.w0 >> 16) & 0x1F;
}
