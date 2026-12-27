/* CC: ee-gcc -O2 -G0 */
#include "version.h"
#include "scf_2001.h"
void func_002BD388(unsigned char *);
void func_002BD4E8(unsigned char *t)
{
    SCF_ASSERT(t, 385, scf_null)
    if (++t[3] == 24) {
        t[3] = 0;
        func_002BD388(t);
    }
}
