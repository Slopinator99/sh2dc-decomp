/* Types that several effects share. Names of ours; xNN is the offset of a field whose meaning is not known. */
#ifndef EFFECT_EF_TYPES_H
#define EFFECT_EF_TYPES_H

#include "types.h"

typedef struct {
    s8 pad[0x20];
    s8 clip[0x30];
    s16 vis;
    s8 pad52[0xE];
} EffectPart;

typedef struct {
    char v[0x180];
} EffectQuad;

#endif
