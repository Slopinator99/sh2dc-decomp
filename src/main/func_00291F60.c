/* CFLAGS: -O2,p --tu-context */
/* Piece_Draw: a name of ours, the original name is not known */
/* tu_context: stand-in for the function that preceded this one in its original source file (see tools/mwcc_post.py); not original code */
#include "types.h"
extern int ctx_i[]; void ctx_f(void);
static void tu_context(void) { if (ctx_i[0]) ctx_f(); if (ctx_i[1]) ctx_f(); }

typedef int u128 __attribute__((mode(TI)));
typedef struct 
{
  f32 x;
  f32 y;
  f32 z;
  f32 w;
} V __attribute__((aligned(16)));
typedef struct 
{
  V r[4];
} M;
typedef struct 
{
  s32 x;
  s32 y;
  s32 z;
  s32 w;
} Iv __attribute__((aligned(16)));
typedef struct 
{
  u8 *p;
} Pk;
typedef struct 
{
  u8 p[0x14];
  s32 x14;
  u8 q[0x18];
  f32 x30;
  f32 x34;
} A;
typedef struct 
{
  u8 p[0x10];
  V x10;
  u8 q[0x18];
  s32 x38;
} B;
extern u8 *D_003AC9C0;
extern u128 *D_003AC9B0[];
extern V D_003ACA50[];
extern f32 D_003ACA70;
extern f32 D_003ACA78;
extern f32 D_003ACA80;
Pk *HH_Vif1Packet_Current_Get(void);
void HH_ClassWrapper_WorldScreenMatrix_Get(M *);
void HH_ClassWrapper_AlwaysFront_WorldView_Matrix_Get(M *);
void sceVu0ScaleVector(V *, V *, f32);
void sceVu0TransMatrix(M *, M *, V *);
void sceVu0MulMatrix(M *, M *, M *);
void effectGetWorldScreenMatrixA(M *);
void sceVu0CopyVector(V *, V *);
void effectGetCameraDir(V *);
void HH_ClassWrapper_SpotLight_EnvironmentParameter_Get(V *, V *, V *, V *);
s32 effectIsNight(void);
s32 effectIsFlashlightOn(void);
f32 HH_ClassWrapper_SpotLight_ColorRatio_Calculator(V *, V *, V *, f32, f32);
f32 HH_ClassWrapper_Float_Clamp(f32, f32, f32);
void sceVu0ClampVector(V *, V *, f32, f32);
void sceVu0FTOI0Vector(Iv *, V *);
void HH_Vif1PacketBuffer_GifTag_Open(void);
void HH_Vif1Packet_GeneralGifTag_Sprite_Open(void);
void HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(Iv *, V *, M *, M *, u8 *, s32);
f32 HH_ClassWrapper_FogParameter_A_Get(void);
f32 HH_ClassWrapper_FogParameter_B_Get(void);
void sceVif1PkCloseGifTag(Pk *);
void HH_Vif1PacketBuffer_GifTag_Close(void);
s32 Piece_Draw(A *a, B *b, V *v)
{
  u32 k;
  Pk *p = HH_Vif1Packet_Current_Get();
  u8 *g = D_003AC9C0;
  u128 *t = D_003AC9B0[a->x14];
  M m;
  M m2;
  M m3;
  Iv iv;
  Iv col;
  V o;
  V c;
  V c2;
  V e;
  V l0;
  V l1;
  V l2;
  V l3;
  f32 f;
  HH_ClassWrapper_WorldScreenMatrix_Get(&m2);
  HH_ClassWrapper_AlwaysFront_WorldView_Matrix_Get(&m);
  sceVu0ScaleVector(&m.r[0], &m.r[0], a->x30);
  sceVu0ScaleVector(&m.r[1], &m.r[1], a->x30);
  sceVu0ScaleVector(&m.r[2], &m.r[2], a->x30);
  sceVu0TransMatrix(&m, &m, &b->x10);
  sceVu0TransMatrix(&m, &m, v);
  sceVu0MulMatrix(&m2, &m2, &m);
  effectGetWorldScreenMatrixA(&m3);
  sceVu0MulMatrix(&m3, &m3, &m);
  f = 0.0f;
  sceVu0CopyVector(&c, &D_003ACA50[b->x38]);
  c.w = a->x34;
  effectGetCameraDir(&e);
  HH_ClassWrapper_SpotLight_EnvironmentParameter_Get(&l0, &l1, &l2, &l3);
  if (effectIsNight())
  {
    if (effectIsFlashlightOn())
    {
      f = HH_ClassWrapper_SpotLight_ColorRatio_Calculator(&l0, &l1, &m.r[3], l3.x, l3.z);
      f = HH_ClassWrapper_Float_Clamp(f, 0.0f, 1.0f);
    }
  }
  else
    f = 1.0f;
  sceVu0CopyVector(&c2, &c);
  c2.w *= f * D_003ACA78;
  c2.w += D_003ACA70;
  sceVu0ClampVector(&c2, &c2, 0.0f, 255.0f);
  sceVu0FTOI0Vector(&col, &c2);
  HH_Vif1PacketBuffer_GifTag_Open();
  HH_Vif1Packet_GeneralGifTag_Sprite_Open();
  *((u128 *) p->p) = *((u128 *) (&col));
  HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(&iv, &o, &m2, &m3, g, 0x3F);
  *((u128 *) (p->p + 0x10)) = t[0];
  iv.z += 0xA0;
  f = HH_ClassWrapper_FogParameter_A_Get();
  {
    f32 h = f + (o.z * HH_ClassWrapper_FogParameter_B_Get());
    u32 u = (0.0f, HH_ClassWrapper_Float_Clamp(h * D_003ACA80, 0.0f, 255.0f));
    iv.w &= ~0xFF0;
    k = u << 4;
  }
  iv.w |= k;
  *((u128 *) (p->p + 0x20)) = *((u128 *) (&iv));
  HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(&iv, &o, &m2, &m3, g + 0x30, 0x3F);
  *((u128 *) (p->p + 0x30)) = t[3];
  iv.z += 0xA0;
  iv.w &= ~0xFF0;
  iv.w |= k;
  *((u128 *) (p->p + 0x40)) = *((u128 *) (&iv));
  p->p += 0x50;
  sceVif1PkCloseGifTag(p);
  HH_Vif1PacketBuffer_GifTag_Close();
  return 0;
}

