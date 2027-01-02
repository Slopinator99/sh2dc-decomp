#ifndef VECTOR_TYPES_H
#define VECTOR_TYPES_H

#include "types.h"

/* Small types that many files need: vectors, matrices, 128-bit words. Names of ours. Two types can describe the same
   bytes: whether a file uses an array, named fields or an aligned type shows in the code the compiler makes. */

/* vectors */
typedef struct { float x, y; } Vec2Xy;
typedef struct { float x, z; } Vec2Xz;
typedef struct { float x, y, z; } Vec3Xyz;
typedef struct { float x, y, z, w; } Vec4Xyzw;
typedef struct { float x, y, z, w; } Vec4XyzwA __attribute__((aligned(16)));
typedef struct { float v[4]; } FloatVec4;
typedef struct { float v[4]; } FloatVec4A __attribute__((aligned(16)));
typedef float FloatArray4[4];
typedef struct { int v[4]; } IntVec4;
typedef struct { int x, y, z, w; } IntXyzwA __attribute__((aligned(16)));
typedef struct { short x, y; } ShortXy;
typedef struct { short x0, y0, x1, y1; } ShortRect;

/* matrices */
typedef float FloatArray44[4][4];
typedef struct { float m[4][4]; } FloatMtx4;
typedef struct { FloatVec4 m[4]; } VecMtx4;

/* rows of tables */
typedef struct { float v[5]; } Float5;
typedef struct { float v[8]; } Float8;
typedef struct { short v[5]; } Short5;
typedef struct { short h[8]; } Short8;
typedef struct { short a, b; } ShortPair;
typedef struct { unsigned short start, end; } UShortSpan;

/* the same bits as another type */
typedef union { float f; int i; } FloatInt;
typedef union { u64 d; double f; } DoubleBits;

/* 128 bits */
#ifndef __GNUC__
typedef struct { __int128 v; } QuadWord;
typedef struct { unsigned __int128 q; } QuadWordU;
typedef union { QuadWord q; float f[4]; } QuadWordVec;
typedef union { __int128 q; float f[4]; } QuadFloat;
typedef union { unsigned __int128 q; float f[4]; int w[4]; } QuadFloatInt;
typedef union { int w[4]; u64 d[2]; unsigned __int128 q; } QuadInt;
typedef union { unsigned __int128 q; u64 d[2]; unsigned int w[4]; } QuadUintA __attribute__((aligned(16)));
typedef union { unsigned int u[4]; u64 d[2]; unsigned __int128 q; } QuadUint;
typedef struct { unsigned __int128 *pCurrent; } QuadPacket;
#endif

#endif
