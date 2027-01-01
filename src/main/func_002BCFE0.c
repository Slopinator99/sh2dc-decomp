/* CC: ee-gcc -O2 -G0 -fno-schedule-insns2 */
typedef struct { unsigned int w0; unsigned char b4; unsigned char pad[11]; } B;
void GetOsdConfigParam(B *);
unsigned char func_002BCFA0(void);
void func_002A9330(void *, int, int);
extern unsigned char D_003B22DC;
unsigned char func_002BCFE0(void)
{
    B b;

    GetOsdConfigParam(&b);
    if (func_002BCFA0())
        return D_003B22DC;
    GetOsdConfigParam(&b);
    if (((b.w0 >> 13) & 7) == 0)
        return (b.w0 >> 4) & 1;
    return (b.w0 >> 16) & 0x1F;
}
