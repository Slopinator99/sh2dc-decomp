#ifndef GFW_GFW_TEST_SH2GFW_UTIL_H
#define GFW_GFW_TEST_SH2GFW_UTIL_H

/* Types of src/GFW/gfw_test/sh2gfw_util.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct ClipNode ClipNode;
typedef struct ClipPlane ClipPlane;
typedef struct ClipPlanes ClipPlanes;
typedef struct ClipPolygon ClipPolygon;
typedef struct ClipWork ClipWork;

struct ClipNode {
    /* 0x00 */ float vertex[4];
    /* 0x10 */ float normal[4];
    /* 0x20 */ float color[4];
    /* 0x30 */ float texUV[4];
    /* 0x40 */ float clipV[4];
}; /* 0x50 */

struct ClipPlane {
    /* 0x00 */ int xyzflag;
    /* 0x04 */ unsigned int clipmask;
}; /* 0x8 */

struct ClipPlanes {
    /* 0x00 */ ClipPlane plane[6];
    /* 0x30 */ int planeNum;
}; /* 0x34 */

struct ClipPolygon {
    /* 0x00 */ ClipNode node[10];
    /* 0x320 */ int nodeNum;
    int pad_324[3];
}; /* 0x330 */

struct ClipWork {
    /* 0x00 */ ClipPolygon triangle;
    /* 0x330 */ ClipPolygon narray[2];
    /* 0x990 */ struct ClipPolygon *in;
    /* 0x994 */ struct ClipPolygon *out;
    /* 0x998 */ int rotflag;
    /* 0x99C */ int flipflag;
}; /* 0x9A0 */

#endif
