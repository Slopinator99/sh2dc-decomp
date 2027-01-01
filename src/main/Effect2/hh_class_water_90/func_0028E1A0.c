/* CFLAGS: -O2,p --tu-context */
/* DATA: 0x3AA3A0 */
/* tu_context: stand-in for the function that preceded this one in its original source file (see tools/mwcc_post.py); not original code */
#include "types.h"
extern float ctx_x[];
static void tu_context(void) { ctx_x[0] = ctx_x[1] * 3.0f; ctx_x[1] = ctx_x[2] * 3.0f; ctx_x[2] = ctx_x[3] * 3.0f; ctx_x[3] = ctx_x[4] * 3.0f; ctx_x[4] = ctx_x[5] * 3.0f; ctx_x[5] = ctx_x[6] * 3.0f; ctx_x[6] = ctx_x[7] * 3.0f; ctx_x[7] = ctx_x[8] * 3.0f; ctx_x[8] = ctx_x[9] * 3.0f; ctx_x[9] = ctx_x[10] * 3.0f; ctx_x[10] = ctx_x[11] * 3.0f; ctx_x[11] = ctx_x[12] * 3.0f; ctx_x[12] = ctx_x[13] * 3.0f; ctx_x[13] = ctx_x[14] * 3.0f; ctx_x[14] = ctx_x[15] * 3.0f; ctx_x[15] = ctx_x[16] * 3.0f; ctx_x[16] = ctx_x[17] * 3.0f; ctx_x[17] = ctx_x[18] * 3.0f; ctx_x[18] = ctx_x[19] * 3.0f; ctx_x[19] = ctx_x[20] * 3.0f; }

typedef int u128 __attribute__((mode(TI)));
typedef struct 
{
  u32 *pCurrent;
  void *pBase;
  void *pDmaTag;
  u32 *pVifCode;
  u32 numlen;
  u64 *pGifTag;
  u32 pad12;
  u32 pad13;
} _anon0;
typedef struct 
{
  u8 Header[0x10];
  u8 Step;
  u8 Motion_Step;
  f32 Timer;
  f32 ST_Defference[4] __attribute__((aligned(16)));
} HH_Object_Water_01;
_anon0 *HH_Vif1Packet_Current_Get(void);
void func_0025B290();
void HH_ClassWrapper_AmbientColor_Get();
void HH_ClassWrapper_SpotLight_EnvironmentParameter_Get();
void func_002BDDD8();
void HH_ClassWrapper_WorldScreenMatrix_Get();
void func_002BDEB0();
void func_002BDE08();
void func_002BDBB8();
void func_0025B150();
void HH_Vif1PacketBuffer_GifTag_Open();
void func_002BCCD0();
void func_002BCCB8(_anon0 *, u128);
void HH_ClassWrapper_MemoryCopy128Align_DesignateCycle(u32 *, u32 *, u32, u32, u32);
void func_002BDDA8();
void func_002BDC00();
f32 func_002547F0(f32 *, f32 *, f32 *);
void HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N();
f32 HH_ClassWrapper_Float_Clamp(f32, f32, f32);
void func_002BDE80();
void func_002BE198(f32 *, f32 *, f32, f32);
void HH_ClassWrapper_Packet_ADC_Flag_OnceMore_Set();
void HH_Vif1PacketBuffer_GifTag_Close();
void func_002BDC48();
void func_002BDDC0();
f32 func_002BDC20(f32 *, f32 *);
void func_002BE720(f32 *, f32 *, f32);
void func_0025B150();
f32 HH_ClassWrapper_FogParameter_A_Get(void);
f32 HH_ClassWrapper_FogParameter_B_Get(void);
u32 func_002C1CF0(f32);
extern u64 D_003AA320[2];
extern u64 D_003AA330[2];
extern f32 D_003AA340[4];
extern f32 D_003AA350[4];
extern f32 D_003AA360;
extern f32 D_003AA368;
extern f32 D_003AA370;
extern s32 D_003AA378;
extern f32 D_003AA380;
extern f32 D_003AA388;
extern f32 D_003AA390;
extern f32 D_003AA3D0;
extern f32 D_003AA3D8;
u32 func_0028E1A0(HH_Object_Water_01 *pThis, f32 *pGrid_Y_Value, f32 *WorldLocation, u32 Grid_X_Max, u32 Grid_Z_Max)
{
  _anon0 *pPk;
  u32 x_grid_max;
  u32 z_grid_max;
  u32 x_index;
  u32 z_index;
  f32 lwm[4][4];
  f32 lsm[4][4];
  f32 clip_mat[4][4];
  f32 view_dir[4];
  f32 pos[4];
  f32 dir[4];
  f32 Light_Color[4];
  f32 Parameter[4];
  u32 *pPk_Current;
  f32 ty;
  pPk = HH_Vif1Packet_Current_Get();
  x_grid_max = Grid_X_Max;
  z_grid_max = Grid_Z_Max - 1;
  pPk_Current = (void *) 0;
  func_0025B290(view_dir);
  HH_ClassWrapper_SpotLight_EnvironmentParameter_Get(pos, dir, Light_Color, Parameter);
  func_002BDDD8(Light_Color, Light_Color, D_003AA340);
  D_003AA350[3] = D_003AA360;
  Light_Color[3] = D_003AA368;
  func_002BDC48(dir, dir);
  if (D_003AA378 != 0)
  {
    dir[0] = D_003AA380;
    dir[1] = D_003AA388;
    dir[2] = D_003AA390;
  }
  func_002BE720(dir, dir, -1.0f);
  func_002BDDC0(pos, pos, WorldLocation);
  HH_ClassWrapper_WorldScreenMatrix_Get(lsm);
  func_002BDEB0(lwm);
  func_002BDE08(lwm, lwm, WorldLocation);
  func_002BDBB8(lsm, lsm, lwm);
  func_0025B150(clip_mat);
  func_002BDBB8(clip_mat, clip_mat, lwm);
  HH_Vif1PacketBuffer_GifTag_Open();
  func_002BCCD0(pPk);
  z_index = 0;
  while (z_index < z_grid_max)
  {
    f32 Grid_Vertex0[4] = {300.0f, 0.0f, ty = 300.0f * z_index, 1.0f};
    f32 Grid_Vertex1[4] = {300.0f, 0.0f, 300.0f * (z_index + 1), 1.0f};
    f32 Grid_Vertex2[4] = {300.0f, 0.0f, ty, 1.0f};
    f32 Rgba[4];
    s32 xyzf[4];
    s32 rgba[4];
    f32 vec0[4];
    f32 vec1[4];
    f32 n0[4];
    f32 specular_ratio;
    f32 stq0[4];
    f32 stq1[4];
    func_002BCCB8(pPk, *((u128 *) D_003AA330));
    if (pPk_Current != ((void *) 0))
    {
      HH_ClassWrapper_MemoryCopy128Align_DesignateCycle(pPk->pCurrent, pPk_Current, x_grid_max, 3, 3);
    }
    for (x_index = 0; x_index < x_grid_max; x_index++)
    {
      u32 k;
      f32 base;
      Grid_Vertex0[0] = (Grid_Vertex1[0] = 300.0f * x_index);
      Grid_Vertex2[0] = 300.0f * (k = (x_index + 1) % x_grid_max);
      Grid_Vertex0[1] = pGrid_Y_Value[x_index + (x_grid_max * z_index)];
      Grid_Vertex1[1] = pGrid_Y_Value[x_index + (x_grid_max * (z_index + 1))];
      Grid_Vertex2[1] = pGrid_Y_Value[k + (x_grid_max * z_index)];
      base = 0.25f * (1.0f / (300.0f * D_003AA3D8));
      stq0[0] = (stq1[0] = 0.25f * (Grid_Vertex0[0] / (300.0f * D_003AA3D0)));
      stq0[1] = Grid_Vertex0[2] * base;
      stq1[1] = Grid_Vertex1[2] * base;
      func_002BDDA8(stq0, stq0, pThis->ST_Defference);
      func_002BDDA8(stq1, stq1, pThis->ST_Defference);
      func_002BDDC0(vec0, Grid_Vertex2, Grid_Vertex0);
      func_002BDDC0(vec1, Grid_Vertex1, Grid_Vertex0);
      func_002BDC48(vec0, vec0);
      func_002BDC48(vec1, vec1);
      vec0[3] = 1.0f;
      vec1[3] = 1.0f;
      func_002BDC00(n0, vec0, vec1);
      if (z_index == 0)
      {
        f32 color_scale;
        HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(xyzf, stq0, lsm, clip_mat, Grid_Vertex0, 0x3F);
        color_scale = HH_ClassWrapper_Float_Clamp(func_002BDC20(dir, n0), 0.0f, 1.0f);
        if (color_scale == 0.0f)
        {
          func_002BDE80(rgba, D_003AA350);
        }
        else
        {
          func_002BE720(Rgba, Light_Color, color_scale);
          func_002BDDA8(Rgba, Rgba, D_003AA350);
          func_002BE198(Rgba, Rgba, 0.0f, 255.0f);
          func_002BDE80(rgba, Rgba);
        }
        {
          f32 fog_col_f;
          u32 fog_col_i;
          {
            f32 t = HH_ClassWrapper_FogParameter_A_Get() + (stq0[2] * HH_ClassWrapper_FogParameter_B_Get());
            fog_col_f = HH_ClassWrapper_Float_Clamp(t * D_003AA370, 0.0f, 255.0f);
          }
          fog_col_i = func_002C1CF0(fog_col_f);
          xyzf[3] &= ~0xFF0;
          xyzf[3] |= fog_col_i << 4;
        }
        *((u128 *) pPk->pCurrent) = *((u128 *) stq0);
        pPk->pCurrent += 4;
        *((u128 *) pPk->pCurrent) = *((u128 *) rgba);
        pPk->pCurrent += 4;
        *((u128 *) pPk->pCurrent) = *((u128 *) xyzf);
        pPk->pCurrent += 4;
      }
      else
      {
        pPk->pCurrent += 12;
      }
      {
        f32 color_scale;
        HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(xyzf, stq1, lsm, clip_mat, Grid_Vertex1, 0x3F);
        color_scale = HH_ClassWrapper_Float_Clamp(func_002BDC20(dir, n0), 0.0f, 1.0f);
        if (color_scale == 0.0f)
        {
          func_002BDE80(rgba, D_003AA350);
        }
        else
        {
          func_002BE720(Rgba, Light_Color, color_scale);
          func_002BDDA8(Rgba, Rgba, D_003AA350);
          func_002BE198(Rgba, Rgba, 0.0f, 255.0f);
          func_002BDE80(rgba, Rgba);
        }
      }
      {
        f32 fog_col_f;
        u32 fog_col_i;
        {
          f32 t = HH_ClassWrapper_FogParameter_A_Get() + (stq1[2] * HH_ClassWrapper_FogParameter_B_Get());
          fog_col_f = HH_ClassWrapper_Float_Clamp(t * D_003AA370, 0.0f, 255.0f);
        }
        fog_col_i = func_002C1CF0(fog_col_f);
        xyzf[3] &= ~0xFF0;
        xyzf[3] |= fog_col_i << 4;
      }
      if (x_index == 0)
      {
        pPk_Current = pPk->pCurrent;
      }
      *((u128 *) pPk->pCurrent) = *((u128 *) stq1);
      pPk->pCurrent += 4;
      *((u128 *) pPk->pCurrent) = *((u128 *) rgba);
      pPk->pCurrent += 4;
      *((u128 *) pPk->pCurrent) = *((u128 *) xyzf);
      pPk->pCurrent += 4;
    }

    func_002BCCD0(pPk);
    z_index++;
  }

  HH_ClassWrapper_Packet_ADC_Flag_OnceMore_Set(pPk->pCurrent, x_grid_max, z_grid_max);
  func_002BCCB8(pPk, *((u128 *) D_003AA320));
  HH_Vif1PacketBuffer_GifTag_Close();
  return 0;
}

