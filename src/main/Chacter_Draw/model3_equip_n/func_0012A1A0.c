/* CFLAGS: -O2,p */
/* Model3WorkEquipmentFlag (src/Chacter_Draw/model3_equip_n.c, beta debug symbols, exact) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { s8 p0[0x10]; __int128 x10; } Work;
static inline __int128 upperHalf(__int128 v_) {
    register __int128 v = v_;
    asm { pcpyud v, v, v }
    return v;
}
static inline long long testBit(__int128 v_, s32 n_) {
    register __int128 v = v_;
    register s32 n = n_;
    register long long r;
    asm {
        addi r, zero, 1
        dsllv r, r, n
        and r, v, r
    }
    return r;
}

s32 Model3WorkEquipmentFlag(Work *w, s32 n) {
    __int128 flags = w->x10;

    if (n >= 0x40) {
        flags = upperHalf(flags);
    }
    if (testBit(flags, n)) {
        return 1;
    }
    return 0;
}
