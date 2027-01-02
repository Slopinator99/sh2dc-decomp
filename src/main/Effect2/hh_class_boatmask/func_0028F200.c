/* CFLAGS: -O2,p */
/* Boatmask_Draw: a name of ours, the original name is not known */
/* DATA: 0x003AA4D0 */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 v[4]; } V4 __attribute__((aligned(16)));
typedef struct { u128 *pCurrent; } Pk;
extern f32 D_003AA430[4][4], D_003AA470[4][4]; extern V4 D_003AA4B0; extern u32 D_003AA4C0, D_003AA4C8;
Pk *HH_Vif1Packet_Current_Get(void); void *shCharacterGetSubCharacter(s32, s32); void HH_ClassWrapper_WorldScreenMatrix_Get(f32 (*)[4]); void sceVu0UnitMatrix(f32 (*)[4]); void shCharacterGetPartsMatrixForShadow(f32 (*)[4], s32, s32, s32);
void sceVu0MulMatrix(f32 (*)[4], f32 (*)[4], f32 (*)[4]); void effectGetWorldScreenMatrixA(f32 (*)[4]); void HH_Vif1PacketBuffer_GifTag_Open(void); void sceVu0FTOI0Vector(s32 *, f32 *); void sceVu0AddVector(f32 *, f32 *, f32 *);
void HH_Vif1Packet_GeneralGifTag_TriangleStrip_Open(void); void sceVu0CopyVector(f32 *, f32 *); void HH_ClassWrapper_Transform_PerspectiveProjection_Clip_forTriangleStrip(s32 *, f32 *, f32 (*)[4], f32 (*)[4], f32 *); void sceVif1PkCloseGifTag(Pk *); void HH_Vif1PacketBuffer_GifTag_Close(void);
u32 Boatmask_Draw(void) {
    Pk *pPk = HH_Vif1Packet_Current_Get();
    f32 (*pVertex)[4] = D_003AA430;
    V4 Rgba = D_003AA4B0;
    f32 (*pStq)[4] = D_003AA470;
    f32 lwm[4][4];
    f32 lsm[4][4];
    f32 clip_mat[4][4];
    f32 stq[4];
    s32 xyzf[4];
    s32 rgba[4];
    f32 _lwm[4][4];
    f32 x_w;
    f32 z_w;
    f32 s_w;
    f32 t_w;
    u32 v;
    u32 i;
    u32 j;

    x_w = (D_003AA430[3][1] - D_003AA430[0][1]) / D_003AA4C0;
    z_w = (D_003AA430[0][2] - D_003AA430[3][2]) / D_003AA4C8;
    s_w = (D_003AA470[2][0] - D_003AA470[1][0]) / D_003AA4C0;
    t_w = (D_003AA470[2][1] - D_003AA470[1][1]) / D_003AA4C8;
    if (shCharacterGetSubCharacter(0x10B, -1) == 0) {
        return 0;
    }
    HH_ClassWrapper_WorldScreenMatrix_Get(lsm);
    sceVu0UnitMatrix(lwm);
    shCharacterGetPartsMatrixForShadow(_lwm, 0x10B, 0, 0);
    sceVu0MulMatrix(lwm, lwm, _lwm);
    sceVu0MulMatrix(lsm, lsm, lwm);
    effectGetWorldScreenMatrixA(clip_mat);
    sceVu0MulMatrix(clip_mat, clip_mat, lwm);
    HH_Vif1PacketBuffer_GifTag_Open();
    sceVu0FTOI0Vector(rgba, Rgba.v);
    for (j = 0; j < D_003AA4C8; j++) {
        f32 vec[2][4] = { { 0.0f, 0.0f, z_w * j, 1.0f }, { 0.0f, 0.0f, z_w * (j + 1), 1.0f } };
        f32 stq_list[2][4] = { { pStq[1][0], t_w * j, 1.0f, 0.0f }, { pStq[1][0], t_w * (j + 1), 1.0f, 0.0f } };

        sceVu0AddVector(vec[0], vec[0], pVertex[1]);
        sceVu0AddVector(vec[1], vec[1], pVertex[1]);
        HH_Vif1Packet_GeneralGifTag_TriangleStrip_Open();
        for (i = 0; i <= D_003AA4C0; i++) {
            f32 now_x = x_w * i;
            f32 now_s = s_w * i;

            vec[0][1] += now_x;
            vec[1][1] += now_x;
            stq_list[0][0] += now_s;
            stq_list[1][0] += now_s;
            for (v = 0; v < 2; v++) {
                sceVu0CopyVector(stq, stq_list[v]);
                HH_ClassWrapper_Transform_PerspectiveProjection_Clip_forTriangleStrip(xyzf, stq, lsm, clip_mat, vec[v]);
                pPk->pCurrent[0] = *(u128 *)stq;
                pPk->pCurrent[1] = *(u128 *)rgba;
                pPk->pCurrent[2] = *(u128 *)xyzf;
                pPk->pCurrent += 3;
            }
        }
        sceVif1PkCloseGifTag(pPk);
    }
    HH_Vif1PacketBuffer_GifTag_Close();
    return 0;
}
