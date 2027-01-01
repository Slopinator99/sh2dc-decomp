/* CFLAGS: -O2,p */
#include "types.h"

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x8];
    /* 0x08 */ u16 x08;
} Unk127A60;
u16 NClusters(Unk127A60 *p) {
    return p->x08;
}
