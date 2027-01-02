#ifndef CHACTER_DRAW_CLANI_H
#define CHACTER_DRAW_CLANI_H

#include "sh2_types.h"

/* Types of src/Chacter_Draw/clani.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct Element1 Element1;
typedef struct Cluster1 Cluster1;
typedef struct ClusterAnimeWork ClusterAnimeWork;
typedef struct Header Header;

struct Element1 {
    /* 0x00 */ unsigned short frame;
    /* 0x02 */ short weight;
}; /* 0x4 */

struct Cluster1 {
    /* 0x00 */ unsigned short n_keys;
    /* 0x02 */ Element1 elements[0];
}; /* 0x2 */

struct ClusterAnimeWork {
    /* 0x00 */ shClusterAnime ca[32];
}; /* 0x200 */

struct Header {
    /* 0x00 */ unsigned int id;
    /* 0x04 */ unsigned short revision;
    /* 0x06 */ unsigned short flag;
    /* 0x08 */ unsigned short n_clusters;
    /* 0x0A */ unsigned short reserved_0;
    /* 0x0C */ unsigned short n_frames;
    /* 0x0E */ unsigned short reserved_1;
    /* 0x10 */ unsigned int offsets[0];
}; /* 0x10 */

#endif
