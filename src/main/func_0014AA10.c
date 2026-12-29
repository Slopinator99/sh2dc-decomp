/* CFLAGS: -O2,p */
#include "version.h"
#include "sh_vu_inline.h"
typedef struct { char p0[0x20]; char *x20; } Obj;
void func_0024BEB0(void *, void *);
void func_0014AA10(Obj *o)
{
    VuVec v;
    vuCopyPoint(v, o->x20 + 0x20);
    v[1] -= 3.0f;
    func_0024BEB0(v, o->x20);
}
