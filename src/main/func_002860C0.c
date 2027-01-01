/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x14]; s32 unk14, unk18; } R;
s32 func_00285FA0(void);
void func_00285F10(s32 *);
R *func_00285970(f32);
s32 func_002860C0(void) {
    s32 ids[2];
    s32 v;
    R *r;
    s32 i;

    if (func_00285FA0() == 0) {
        return 0;
    }
    func_00285F10(ids);
    r = func_00285970(2750.0f);
    v = r->unk14;
    for (i = 0; i < 2; i++) {
        if (v != 0 && v == ids[i]) {
            return 0;
        }
    }
    v = r->unk18;
    for (i = 0; i < 2; i++) {
        if (v != 0 && v == ids[i]) {
            return 0;
        }
    }
    return 1;
}
