#ifndef PORT_FUNCTIONS_H
#define PORT_FUNCTIONS_H
#include "port.h"

/* libvu0.c */
void sceVu0ApplyMatrix(f32 *d, f32 (*m)[4], f32 *v);
void sceVu0MulMatrix(f32 (*d)[4], f32 (*a)[4], f32 (*b)[4]);
void sceVu0OuterProduct(f32 *d, f32 *a, f32 *b);
f32 sceVu0InnerProduct(f32 *a, f32 *b);
void sceVu0Normalize(f32 *d, f32 *v);
void sceVu0TransposeMatrix(f32 (*d)[4], f32 (*s)[4]);
void sceVu0InversMatrix(f32 (*d)[4], f32 (*s)[4]);
void sceVu0DivVector(f32 *d, f32 *v, f32 k);
void sceVu0DivVectorXYZ(f32 *d, f32 *v, f32 k);
void sceVu0InterVector(f32 *d, f32 *a, f32 *b, f32 t);
void sceVu0InterVectorXYZ(f32 *d, f32 *a, f32 *b, f32 t);
void sceVu0AddVector(f32 *d, f32 *a, f32 *b);
void sceVu0SubVector(f32 *d, f32 *a, f32 *b);
void sceVu0MulVector(f32 *d, f32 *a, f32 *b);
void sceVu0ScaleVector(f32 *d, f32 *v, f32 k);
void sceVu0ScaleVectorXYZ(f32 *d, f32 *v, f32 k);
void sceVu0TransMatrix(f32 (*d)[4], f32 (*s)[4], f32 *v);
void sceVu0CopyVector(f32 *d, f32 *s);
void sceVu0CopyMatrix(f32 (*d)[4], f32 (*s)[4]);
void sceVu0FTOI4Vector(s32 *d, f32 *s);
void sceVu0FTOI0Vector(s32 *d, f32 *s);
void sceVu0ITOF4Vector(f32 *d, s32 *s);
void sceVu0ITOF0Vector(f32 *d, s32 *s);
void sceVu0UnitMatrix(f32 (*m)[4]);
void sceVu0RotMatrixX(f32 (*d)[4], f32 (*m)[4], f32 a);
void sceVu0RotMatrixY(f32 (*d)[4], f32 (*m)[4], f32 a);
void sceVu0RotMatrixZ(f32 (*d)[4], f32 (*m)[4], f32 a);
void sceVu0ClampVector(f32 *d, f32 *v, f32 lo, f32 hi);
void sceVu0RotTransPers(s32 *d, f32 (*m)[4], f32 *v, s32 mode);
void sceVu0RotTransPersN(s32 (*d)[4], f32 (*m)[4], f32 (*v)[4], s32 n, s32 mode);
s32 sceVu0ClipScreen(f32 *v);
s32 sceVu0ClipScreen3(f32 *a, f32 *b, f32 *c);
s32 sceVu0ClipAll(f32 *lo, f32 *hi, f32 (*m)[4], f32 (*v)[4], s32 n);
u32 sceVu0ViewVolumeClip(f32 *d, f32 (*m)[4], f32 *v);

/* sh_vu0.c */
f32 shAngleRegulate(f32 a);
f32 shAtan2(f32 z, f32 x);
f32 shAtanV(f32 *v);
f32 shSinF(f32 a);
f32 shCosF(f32 a);
void shSinCosV(f32 *d, f32 a);
void shSinCosV_Scale(f32 *d, f32 a, f32 k);
void shRotVectorY(f32 *d, f32 *v, f32 a);
void shRotMatrixX(f32 (*d)[4], f32 (*m)[4], f32 a);
void shRotMatrixY(f32 (*d)[4], f32 (*m)[4], f32 a);
void shRotMatrixZ(f32 (*d)[4], f32 (*m)[4], f32 a);
s32 shRandI(void);
f32 shRandF(void);
void shRandV_Scale(f32 *d, f32 k);
f32 shSway1f(f32 a, f32 k);
void shCreateNormal(f32 *d, f32 *a, f32 *b, f32 *c);
void shSetMiniMaxN(f32 *lo, f32 *hi, f32 (*v)[4], s32 n);
void shQzero(void *p, s32 size);
void shFill(u32 *p, u32 value, s32 n);
void shMulMatrix(f32 (*d)[4], f32 (*a)[4], f32 (*b)[4]);

/* small_math.c */
typedef struct { f32 data[4][4]; f32 clip[4]; } GfwNode;
void ktVu0ApplyMatrixXYZ1(f32 *d, f32 (*m)[4], f32 *v);
void ktVu0ApplyMatrixXYZ0(f32 *d, f32 (*m)[4], f32 *v);
void ktVu0FTOI4VectorXYZ(s32 *d, f32 *v);
void animeApplyMatrix(f32 *d, f32 (*m)[4], f32 *v);
void animeNormalizeXYZ(f32 *d, f32 *v);
void lensFlareNormalizeXYZ(f32 *d, f32 *v);
void lensFlareApplyMatrix(s32 *d, f32 (*m)[4], f32 *v, s32 mode);
u64 insectPackXYZ(f32 *v);
f32 enONIVectorLength(f32 *v);
f32 vbNormalizeRadianAngle(f32 a);
void vbTransposeMatrixWithoutTr(f32 (*d)[4], f32 (*s)[4]);
void vbApplyMatrixWithoutTr(f32 *d, f32 (*m)[4], f32 *v);
void clCalcPlaneEquation(f32 (*t)[4], f32 *plane);
s32 Line2PlaneBoundaryCheckXZ(f32 *a, f32 *b, f32 *p0, f32 *p1, f32 *p2, f32 *p3);
u32 ClipCheck(GfwNode *a, GfwNode *b);
void InterpNode(GfwNode *d, GfwNode *a, GfwNode *b, s32 axis, f32 side);
void HH_SpecularRGBA_Calculator(s32 *d, f32 *b, f32 *c, f32 k);
s32 HH_ClassWrapper_RotTrans_PerspectiveProjection_Clip(s32 *d, f32 *q, f32 (*screen)[4], f32 (*clip)[4], f32 *v);
void HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(s32 *d, f32 *st, f32 (*screen)[4], f32 (*clip)[4], f32 *v, u32 mask);
void HH_ClassWrapper_Transform_PerspectiveProjection_Clip_forTriangleStrip(s32 *d, f32 *st, f32 (*screen)[4], f32 (*clip)[4], f32 *v);
s32 HH_ClassWrapper_Point_Clip_Judge(f32 (*m)[4], f32 (*v)[4], s32 n);
void HH_ClassWrapper_MemoryCopy128Align_DesignateCycle(u32 *d, u32 *s, s32 count, s32 size, s32 skip);
/* GFW/sh2gfw_viewclip.c */
s32 segmentsCrossXZ(const f32 *a, const f32 *b, const f32 *c, const f32 *d);
s32 sh2_ClipHitCheckSquare(f32 (*m)[4], f32 (*q)[4], f32 (*view)[4]);
/* Event/event.c: does the way from (x0, z0) to (x1, z1) cross the line, from its front? line: x, -, z, -, and its other end from there (x, z) */
s32 EventCheckLookLine(const f32 *line, f32 x0, f32 z0, f32 x1, f32 z1);
#endif
