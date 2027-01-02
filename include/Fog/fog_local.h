/* definitions of Fog/fog.c that several of its functions use (names of ours where the beta has none) */
/* for files built with ee-gcc */
#ifndef FOG_FOG_LOCAL_H
#define FOG_FOG_LOCAL_H

#include "types.h"
typedef int u128 __attribute__((mode(TI)));

typedef struct {
    f32 pos[3];
    f32 r;
    u128 q;
    s32 type;
    f32 inv;
    s64 id;
} FogObj;
typedef struct {
    s8 pad[0x13D80];
    FogObj obj[1];
} FogWork;

#endif
