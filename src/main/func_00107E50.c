/* CFLAGS: -O2,p */
/* inputInvertByte: a name of ours, the original name is not known */
#include "types.h"
extern u8 D_01236262;
static __inline__ u8 inv(u8 x) { if (D_01236262 == 0) return x; return !x; }
u8 inputInvertByte(u8 x) { return inv(x); }
