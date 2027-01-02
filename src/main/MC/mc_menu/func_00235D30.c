/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "vector_types.h"

extern u64 *D_0064D810;
void spkOpenDGiftag(u64, u64, u64, s32);
void spkCloseOpenDGiftag(u64, u64);
void spkCloseGiftag(void);
void mcPutMes(s16, s32, s16, s32, s32);
#define PK(x) { u64 v_; DoubleBits *p_; u64 w_ = v_ = (x); p_ = (DoubleBits *)D_0064D810; D_0064D810 = (u64 *)(p_ + 1); p_->d = w_; }
#ifdef VERSION_PAL
#undef PK
#define PK(x) ((DoubleBits *)(D_0064D810 = D_0064D810 + 1))[-1].d = (x);
static inline s32 row(s32 y) { return PAL_Y(y); }
#define XY(x, y) PK((x) | ((s64)row(y) << 20))
#else
#define XY(x, y) PK(((s64)(y) << 20) | (x))
#endif

void mcDrawPlace(s16 num, s16 y) {
    {
        s32 t3_ = 0xFFFF0003;
        spkOpenDGiftag(0x7400000000008000LL, 0x5555D10, t3_, 0);
    }
    PK(2)
    PK(0x40000000)
    XY(0x7240, y + 0x700)
    XY(0x8DC0, y + 0x700)
    XY(0x8DC0, y + 0x727)
    XY(0x7240, y + 0x727)
    XY(0x7240, y + 0x700)
    spkCloseGiftag();
    mcPutMes(num, 0x2C, y + 4, 0, 0);
}
