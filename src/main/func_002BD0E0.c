/* CC: ee-gcc -O2 -G0 */
/* sceScfGetTimeZone (libscf): named after the public Sony SDK function that does the same */
#include "version.h"
#include "scf_2001.h"
typedef struct { short a; unsigned char b, c, d, e, f, g; } GP;
extern GP D_003B22D8;
int scfIsTestTool(void);
void GetOsdConfigParam(void *);
#ifdef VERSION_2001
int sceScfGetTimeZone(void)
{
    int b[2];
    int r;
    if (scfIsTestTool())
        r = D_003B22D8.a;
    else {
        GetOsdConfigParam(b);
        r = 0x21C;
        if (((unsigned)b[0] >> 13) & 7) {
            r = b[0] >> 21;
            SCF_PRINT(scf_print_zone, r)
        }
    }
    return r;
}
#else
int sceScfGetTimeZone(void) { int b[2]; int r; if (scfIsTestTool()) r = D_003B22D8.a; else { GetOsdConfigParam(b); r = b[0] >> 21; if ((((unsigned)b[0] >> 13) & 7) == 0) r = 0x21C; } return r; }
#endif
