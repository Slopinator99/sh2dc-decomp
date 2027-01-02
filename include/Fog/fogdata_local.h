/* definitions of Fog/fogdata.c that several of its functions use (names of ours where the beta has none) */
/* for files built with ee-gcc */
#ifndef FOG_FOGDATA_LOCAL_H
#define FOG_FOGDATA_LOCAL_H

#include "types.h"
typedef int u128 __attribute__((mode(TI)));
#include "saigo_as_2001.h"
#include "sh_vu_inline.h"
#include "version.h"

typedef struct { struct { s16 x, y, z; } p[4]; } QuadWall;
typedef struct { u16 lines, quads, poles, poles2, extras, env; } FogDataHead;
typedef struct { s8 x0[0xC]; s32 isQuad; s8 x10[0xC]; void *src; s8 x20[0x20]; } FogWall;
typedef struct { u128 x0, x10; s64 x20; u64 id; } FogHit;
typedef struct { s8 x0[0x10E80]; FogWall wall[188]; FogHit hit[1]; } FogWork;

#endif
