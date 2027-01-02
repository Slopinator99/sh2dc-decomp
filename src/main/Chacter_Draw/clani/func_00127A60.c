/* CFLAGS: -O2,p */
#include "types.h"

/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x8];
    /* 0x08 */ u16 n_clusters;
} ClusterHeader;
u16 NClusters(ClusterHeader *p) {
    return p->n_clusters;
}
