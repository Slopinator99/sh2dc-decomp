#ifndef GFW_SH2_SHADOW_FILTERS_H
#define GFW_SH2_SHADOW_FILTERS_H

#include "sh2_types.h"

/* Types of src/GFW/sh2_shadow_filters.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct Shadow_Filter_Work Shadow_Filter_Work;

struct Shadow_Filter_Work {
    /* 0x00 */ short NightOrDay;
    /* 0x02 */ short Test_Mode;
    /* 0x04 */ short ShadowType;
    /* 0x06 */ short JmsLight;
    /* 0x08 */ short pads0;
    /* 0x0A */ short pads1;
    /* 0x0C */ float factor;
    /* 0x10 */ Q_WORDDATA GsAlpha;
    /* 0x20 */ Q_WORDDATA GsTest;
    /* 0x30 */ Q_WORDDATA ShadowColor;
    /* 0x40 */ Q_WORDDATA ShadowNowColor;
}; /* 0x50 */

#endif
