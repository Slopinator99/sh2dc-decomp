#ifndef CHACTER_DRAW_CLANI_H
#define CHACTER_DRAW_CLANI_H

/* Types of src/Chacter_Draw/clani.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct Header Header;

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
