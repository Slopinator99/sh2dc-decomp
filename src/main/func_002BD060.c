/* CC: ee-gcc -O2 -G0 */
/* sceScfGetAspect (libscf): named after the public Sony SDK function that does the same */
typedef struct { short a; unsigned char b, c, d, e, f, g; } GP;
extern GP D_003B22D8;
int scfIsTestTool(void);
void GetOsdConfigParam(void *);

int sceScfGetAspect(void)
{
    unsigned int b[2];

    if (scfIsTestTool())
        return D_003B22D8.b;
    GetOsdConfigParam(b);
    return (b[0] >> 1) & 3;
}
