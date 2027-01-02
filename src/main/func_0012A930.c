/* CFLAGS: -O1,p */
/* Model3Draw_n: the original name, found by its place between known functions and by its code */
/* */
/* CFLAGS: -O2,p */
#include "types.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x18]; void *sc_model_type; s8 p1C[0x2F4]; void *cluster_anime; } A; typedef struct { s8 p[0x4C]; s32 unk4C; } B;
extern SubCharacter *D_0064FD94; extern s32 D_0045186C; extern volatile u32 D_10000000;
void ModelCommonWorkFlip(void); s32 modelGetFogColor(void); void Model3UpdateMatrices(B *, void *, void *, void *); void sh2_Model3UpdateTextures(B *); void Model3UpdateEnvelopeMatrices(B *, void *); void Model3UpdateLightEnv(B *, void *); void Model3UpdateGlobalAmbient(void);
void *Model3WorkClusterWeights(void *); void modelSetLightParam(void *, void *); void Model3UpdateClusters(B *, void *); void Exec_ModelDraw_OVFunc(A *); void Model3DrawVu1Parts(B *, void *); void sh2gfw_Init_CharacterOT(void); void Model3DrawVu0Parts(B *, void *);
s32 CharacterOt_IsEmpty(void); void sh2_Model_DummySyncOT(void); void sh2gfw_set_d1cid(void); void modelSetLightTableForNight(void); void CharacterOt_ExecPre(void); void CharacterOt_ExecPost(void);
void Model3Draw_n(A *a_, B *b_, void *c_, void *d_) { A *a; void *d; B *b; void *c; b = b_; d = d_; c = c_; a = a_; {
    void *t;
    D_10000000;
    ModelCommonWorkFlip();
    if (D_0064FD94->kind == 0x517) {
        D_0045186C = 0;
    } else {
        D_0045186C = modelGetFogColor();
    }
    t = a->sc_model_type;
    Model3UpdateMatrices(b, c, d, t);
    sh2_Model3UpdateTextures(b);
    Model3UpdateEnvelopeMatrices(b, c);
    Model3UpdateLightEnv(b, c);
    Model3UpdateGlobalAmbient();
    if (b->unk4C) {
        modelSetLightParam(a->cluster_anime, Model3WorkClusterWeights(c));
    }
    Model3UpdateClusters(b, c);
    Exec_ModelDraw_OVFunc(a);
    Model3DrawVu1Parts(b, c);
    sh2gfw_Init_CharacterOT();
    Model3DrawVu0Parts(b, c);
    if (CharacterOt_IsEmpty()) {
        sh2_Model_DummySyncOT();
        sh2gfw_set_d1cid();
    } else {
        modelSetLightTableForNight();
        CharacterOt_ExecPre();
        CharacterOt_ExecPost();
        sh2gfw_set_d1cid();
    }
    D_10000000;
}

 }
