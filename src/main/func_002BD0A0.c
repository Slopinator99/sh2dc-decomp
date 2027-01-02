/* CC: ee-gcc -O2 -G0 */
/* sceScfGetSpdif (libscf): named after the public Sony SDK function that does the same */
#include "sce/libscf_types.h"
extern ScfConfig D_003B22D8;
int scfIsTestTool(void);
void GetOsdConfigParam(void *);

int sceScfGetSpdif(void)
{
    unsigned int b[2];

    if (scfIsTestTool())
        return D_003B22D8.e;
    GetOsdConfigParam(b);
    return b[0] & 1;
}
