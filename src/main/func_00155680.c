/* CFLAGS: -O2,p */
/* insectPackColor: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "sh_vu_inline.h"

/* four bytes and a float in one register */
static inline __int128 packBytes(__int128 r_, __int128 g_, __int128 b_, __int128 a_, f32 q_) {
    register __int128 r = r_;
    register __int128 g = g_;
    register __int128 b = b_;
    register __int128 a = a_;
    register f32 q = q_;
    asm {
        ASM_NOREORDER
        pextlb r, g, r
        pextlb t7, a, b
        mfc1 t6, q
        pextlh r, t7, r
        pextlw r, t6, r
        ASM_REORDER
    }
    return r;
}

__int128 insectPackColor(__int128 r, __int128 g, __int128 b, __int128 a, f32 q) {
    return packBytes(r, g, b, a, q);
}
