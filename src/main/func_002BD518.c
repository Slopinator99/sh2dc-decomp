/* CC: ee-gcc -O2 -G8 */
#include "version.h"
#include "scf_2001.h"
typedef struct { unsigned char a, b, c, d; } T;
void func_002BD440(T *);
void func_002BD518(T *p)
{
    SCF_ASSERT(p, 398, scf_null)
    if (p->d == 0) {
        p->d = 23;
        func_002BD440(p);
    } else
        p->d--;
}
