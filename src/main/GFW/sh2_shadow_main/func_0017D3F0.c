/* CFLAGS: -O2,p */
#include "types.h"

extern s8 D_00E82910[];
extern s8 D_00E83820[];
extern s32 D_00E827D0;
s32 func_002411E0(void);
s32 func_001849B0(void);
s32 func_002841A0(void);
s32 func_001B3B40(void);
s32 func_002764C0(void);
void func_001ADFE0(void);
void func_0017D520(s32, s8 *, s8 *);
void func_0017D5D0(s32, s8 *, s32, s32);
void func_0017D3F0(void) {
    s32 m;
    s8 *w;

    w = D_00E82910;
    m = func_002411E0();

    if (func_001849B0()) {
        if (!func_002841A0() || !func_001B3B40()) {
            if (func_002764C0() == 9) {
                func_001ADFE0();
            }
        }
        if (m) {
            if (m == 2 && func_002764C0() == 9) {
                func_001ADFE0();
            }
            func_0017D520(D_00E827D0, w, D_00E83820);
        } else {
            func_0017D5D0(D_00E827D0, w, 1, 1);
        }
    } else {
        func_002411E0();
        func_0017D5D0(D_00E827D0, w, 1, 1);
    }
}
