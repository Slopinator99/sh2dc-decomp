/* RoomEffect14_Draw: a name of ours, the original name is not known */
#include "vector_types.h"
typedef int u128 __attribute__((mode(TI)));
typedef struct { float m[4][4]; } M __attribute__((aligned(16)));
typedef struct { char *cur; } Pk;
extern Vec4XyzwA D_01F1D1A0, D_003AE2B0, D_003AE250[];
extern Vec4XyzwA D_003AE290;
extern M D_003AE2A0;
Pk *HH_Vif1Packet_Current_Get(void);
void HH_ClassWrapper_WorldScreenMatrix_Get(M *); void sceVu0UnitMatrix(M *); void sceVu0TransMatrix(M *, M *, M *);
void sceVu0MulMatrix(M *, M *, M *); void effectGetWorldScreenMatrixA(M *); void HH_Vif1PacketBuffer_GifTag_Open(void);
void sceVu0FTOI0Vector(Vec4XyzwA *, Vec4XyzwA *); void HH_Vif1Packet_GeneralGifTag_TriangleStrip_Open(void); void sceVif1PkOpenGifTag(Pk *, u128);
void HH_ClassWrapper_Transform_PerspectiveProjection_Clip_forTriangleStrip(Vec4XyzwA *, Vec4XyzwA *, M *, M *, Vec4XyzwA *); float HH_ClassWrapper_FogParameter_A_Get(void); float HH_ClassWrapper_FogParameter_B_Get(void);
float HH_ClassWrapper_Float_Clamp(float, float, float); int fptoui(float); void sceVif1PkCloseGifTag(Pk *);
void HH_Vif1PacketBuffer_GifTag_Close(void);
int RoomEffect14_Draw(void) {
    Pk *pk;
    Vec4XyzwA *tbl;
    unsigned int i;
    Vec4XyzwA q;
    M m0;
    M m1;
    M m2;
    Vec4XyzwA out;
    Vec4XyzwA t;
    Vec4XyzwA v;
    float f;
    int c;
    pk = HH_Vif1Packet_Current_Get();
    tbl = D_003AE250;
    q = D_01F1D1A0;
    HH_ClassWrapper_WorldScreenMatrix_Get(&m1);
    sceVu0UnitMatrix(&m0);
    sceVu0TransMatrix(&m0, &m0, &D_003AE2A0);
    sceVu0MulMatrix(&m1, &m1, &m0);
    effectGetWorldScreenMatrixA(&m2);
    sceVu0MulMatrix(&m2, &m2, &m0);
    HH_Vif1PacketBuffer_GifTag_Open();
    sceVu0FTOI0Vector(&t, &q);
    HH_Vif1Packet_GeneralGifTag_TriangleStrip_Open();
    sceVif1PkOpenGifTag(pk, *(u128 *)&D_003AE290);
    for (i = 0; i < 4; i++) {
        v = D_003AE2B0;
        HH_ClassWrapper_Transform_PerspectiveProjection_Clip_forTriangleStrip(&out, &v, &m1, &m2, &tbl[i]);
        f = HH_ClassWrapper_FogParameter_A_Get();
        c = fptoui(HH_ClassWrapper_Float_Clamp(f + v.z * HH_ClassWrapper_FogParameter_B_Get(), 0.0f, 255.0f));
        *(int *)&out.w = *(int *)&out.w & ~0xFF0;
        *(int *)&out.w = *(int *)&out.w | (c << 4);
        *(u128 *)pk->cur = *(u128 *)&t;
        *(u128 *)(pk->cur + 0x10) = *(u128 *)&out;
        pk->cur += 0x20;
    }
    sceVif1PkCloseGifTag(pk);
    HH_Vif1PacketBuffer_GifTag_Close();
    return 0;
}
