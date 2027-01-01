#include "types.h"
#include "version.h"

s32 func_00265CB0();
s32 func_00265D20();
s32 func_00265FC0();
s32 func_00266080();
extern u8 D_012246C0[];
extern s32 D_0122C6C0;
extern s32 D_01234730;

void func_002857D0(void) {
    s32 off;

    /* the original adds 0x8000 at run time (ori + addu) instead of folding it into the address; an assignment
       expression (probably a macro in the original) keeps mwcc from folding it */
    func_00265CB0(V2001(D_012246C0 + (off = 0x8000), D_012246C0));
    func_00265D20(&D_0122C6C0, &D_01234730);
    func_00265FC0(&D_0122C6C0);
    func_00266080(&D_0122C6C0, 0);
}
