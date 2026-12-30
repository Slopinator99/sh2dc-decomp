/* CFLAGS: -O2,p */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { s8 p0[0x10]; __int128 x10; } Work;
/* the bits of mask come from flags, the others stay */
static inline void setFlagBits(Work *w_, __int128 mask_, __int128 flags_) {
    register Work *w = w_;
    register __int128 mask = mask_;
    register __int128 flags = flags_;
    register __int128 old;
    register __int128 r;
    asm {
        ASM_NOREORDER
        lq old, 0x10(w)
        pnor r, zero, mask
        pand r, old, r
        pand mask, flags, mask
        por r, r, mask
        sq r, 0x10(w)
        ASM_REORDER
    }
}

void Model3WorkSetEquipmentFlagMulti(Work *w, __int128 mask, __int128 flags) {
    setFlagBits(w, mask, flags);
}
