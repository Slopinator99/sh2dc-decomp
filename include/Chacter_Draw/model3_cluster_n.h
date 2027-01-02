#ifndef CHACTER_DRAW_MODEL3_CLUSTER_N_H
#define CHACTER_DRAW_MODEL3_CLUSTER_N_H

/* Types of src/Chacter_Draw/model3_cluster_n.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct Cluster Cluster;
typedef struct ClusterElement ClusterElement;
typedef struct DefaultClusterNode DefaultClusterNode;

struct Cluster {
    /* 0x00 */ unsigned int n_nodes;
    /* 0x04 */ unsigned int element_offset;
}; /* 0x8 */

struct ClusterElement {
    /* 0x00 */ short x;
    /* 0x02 */ short y;
    /* 0x04 */ short z;
    /* 0x06 */ short index;
}; /* 0x8 */

struct DefaultClusterNode {
    /* 0x00 */ short x;
    /* 0x02 */ short y;
    /* 0x04 */ short z;
}; /* 0x6 */

#endif
