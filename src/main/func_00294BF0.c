/* CFLAGS: -O2,p */
/* RoomEffect17_Draw: a name of ours, the original name is not known */
#include "types.h"
#include "vector_types.h"
typedef int u128 __attribute__((mode(TI)));
typedef struct { Vec4XyzwA r[4]; } M; typedef struct { u128 *p; } Pk;
Pk *HH_Vif1Packet_Current_Get(void); void HH_ClassWrapper_WorldScreenMatrix_Get(M *); void HH_ClassWrapper_AlwaysFront_WorldView_Matrix_Get(M *); void sceVu0ScaleVector(Vec4XyzwA *, Vec4XyzwA *, f32); void sceVu0TransMatrix(M *, M *, Vec4XyzwA *); void sceVu0MulMatrix(M *, M *, M *); void effectGetWorldScreenMatrixA(M *); void sceVu0CopyVector(Vec4XyzwA *, Vec4XyzwA *); f32 HH_ClassWrapper_Float_Clamp(f32, f32, f32); void sceVu0ClampVector(Vec4XyzwA *, Vec4XyzwA *, f32, f32); void sceVu0FTOI0Vector(IntXyzwA *, Vec4XyzwA *); void HH_Vif1PacketBuffer_GifTag_Open(void); void HH_Vif1Packet_GeneralGifTag_GS_AD_Open(void); void HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(IntXyzwA *, Vec4XyzwA *, M *, M *, Vec4XyzwA *, s32); f32 HH_ClassWrapper_FogParameter_A_Get(void); f32 HH_ClassWrapper_FogParameter_B_Get(void); void sceVif1PkCloseGifTag(Pk *); void HH_Vif1PacketBuffer_GifTag_Close(void);
typedef struct { u8 p[0x14]; f32 x14; s32 x18, x1C; f32 x20; } A; extern u128 *D_003AE630[]; extern Vec4XyzwA D_003AE670; extern Vec4XyzwA D_003AE3F0[]; extern s32 D_003AE660;
s32 RoomEffect17_Draw(A *a, void *b, Vec4XyzwA *v) {
    Pk *p = HH_Vif1Packet_Current_Get(); u128 *t = D_003AE630[a->x18];
    M m; M m2; M m3; IntXyzwA iv; IntXyzwA col; Vec4XyzwA o; Vec4XyzwA c;
    HH_ClassWrapper_WorldScreenMatrix_Get(&m2); HH_ClassWrapper_AlwaysFront_WorldView_Matrix_Get(&m);
    sceVu0ScaleVector(&m.r[0], &m.r[0], a->x14); sceVu0ScaleVector(&m.r[1], &m.r[1], a->x14); sceVu0ScaleVector(&m.r[2], &m.r[2], a->x14);
    sceVu0TransMatrix(&m, &m, v); sceVu0MulMatrix(&m2, &m2, &m); effectGetWorldScreenMatrixA(&m3); sceVu0MulMatrix(&m3, &m3, &m);
    D_003AE670.w = a->x20; sceVu0CopyVector(&c, &D_003AE670); { f32 k = 1.0f; c.w *= k; c.w += 12.0f; }
    sceVu0ClampVector(&c, &c, 0.0f, 255.0f); sceVu0FTOI0Vector(&col, &c);
    HH_Vif1PacketBuffer_GifTag_Open(); HH_Vif1Packet_GeneralGifTag_GS_AD_Open();
    p->p[0] = *(u128 *)&col;
    HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(&iv, &o, &m2, &m3, D_003AE3F0, 0x3F); p->p[1] = t[0]; { s32 t = D_003AE660 << 4; iv.z += t; } p->p[2] = *(u128 *)&iv;
    HH_ClassWrapper_Transform_PerspectiveProjection_Clip_N(&iv, &o, &m2, &m3, D_003AE3F0 + 3, 0x3F); p->p[3] = t[3]; { s32 t = D_003AE660 << 4; iv.z += t; } p->p[4] = *(u128 *)&iv;
    p->p += 5;
    sceVif1PkCloseGifTag(p); HH_Vif1PacketBuffer_GifTag_Close();
    return 0;
}
