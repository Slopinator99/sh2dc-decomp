/* CC: ee-gcc -O2 -G0 -fno-schedule-insns2 */
/* sceScfGetLanguage (libscf): named after the public Sony SDK function that does the same */
typedef struct { unsigned int w0; unsigned char b4; unsigned char pad[11]; } B;
void GetOsdConfigParam(B *);
unsigned char scfIsTestTool(void);
void GetOsdConfigParam2(void *, int, int);
extern unsigned char D_003B22DC;
unsigned char sceScfGetLanguage(void)
{
    B b;

    GetOsdConfigParam(&b);
    if (scfIsTestTool())
        return D_003B22DC;
    GetOsdConfigParam(&b);
    if (((b.w0 >> 13) & 7) == 0)
        return (b.w0 >> 4) & 1;
    return (b.w0 >> 16) & 0x1F;
}
