/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
typedef struct { u8 p[8]; s32 pri; } Nr; typedef struct { f32 x, y, z, w; } V; typedef struct { u8 p[0x44]; s32 fl; } Rd; typedef struct { Rd *rd; u8 p4[0x14]; f32 a, b, c, d; } Df; extern Df D_002E2BE0;
f32 vcGetNearestNEAR_ROAD_DATA(Nr **, s32, s32, V *, void *, s32); f32 vcGetXZSumDistFromLimArea(f32 *, f32 *, s32, f32, f32, f32, f32, f32, f32);
#define FMAX 3.4028234663852886e38f
static inline s32 better(Nr **np, f32 d, s32 pri, f32 best) { s32 r = 0; Nr *n = *np; if (n != 0) { if (n->pri > pri) { if (d <= 0.0f || d < best) r = 1; } else if (n->pri < pri) { if (!(best <= 0.0f) && d < best) r = 1; } else if (d < best) r = 1; } return r; }
f32 vcGetBestNewCurNearRoad(Nr **ret, s32 chk, V *pos, void *w) { Nr *n0, *n1, *n2, *n4, *n3, *n5; f32 t; f32 d0, d1, d2, d4, d3, d5; Nr *bn = 0; f32 bd = FMAX; s32 pri;
 d2 = vcGetNearestNEAR_ROAD_DATA(&n2, chk, 2, pos, w, 0); d1 = vcGetNearestNEAR_ROAD_DATA(&n1, chk, 1, pos, w, 0); d0 = vcGetNearestNEAR_ROAD_DATA(&n0, chk, 0, pos, w, 0); d4 = vcGetNearestNEAR_ROAD_DATA(&n4, chk, 4, pos, w, 0); d3 = vcGetNearestNEAR_ROAD_DATA(&n3, chk, 3, pos, w, 0); d5 = vcGetNearestNEAR_ROAD_DATA(&n5, chk, 5, pos, w, 0);
 pri = 0;
 if (better(&n2, d2, 0, FMAX)) { bn = n2; bd = d2; pri = n2->pri; }
 if (better(&n0, d0, pri, bd)) { bn = n0; bd = d0; pri = n0->pri; }
 if (better(&n1, d1, pri, bd)) { bn = n1; bd = d1; pri = n1->pri; }
 if (better(&n4, d4, pri, bd)) { bn = n4; bd = d4; pri = n4->pri; }
 if (better(&n3, d3, pri, bd)) { bn = n3; bd = d3; pri = n3->pri; }
 if (better(&n5, d5, pri, bd)) { bn = n5; bd = d5; pri = n5->pri; }
 if (bn == 0) { bn = (Nr *)&D_002E2BE0; bd = vcGetXZSumDistFromLimArea(&t, &t, D_002E2BE0.rd->fl & 0x80, pos->x, pos->z, D_002E2BE0.a, D_002E2BE0.b, D_002E2BE0.c, D_002E2BE0.d); }
 *ret = bn; return bd; }
