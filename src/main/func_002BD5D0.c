/* CC: ee-gcc -O2 -G0 */
/* sceScfGetGMTfromRTC (libscf): named after the public Sony SDK function that does the same */
#include "version.h"
#include "scf_2001.h"
void scfAddMinutes(unsigned char *, int);
void sceScfGetGMTfromRTC(unsigned char *t)
{
    SCF_ASSERT(t, 444, scf_null)
    scfAddMinutes(t, -0x21C);
}
