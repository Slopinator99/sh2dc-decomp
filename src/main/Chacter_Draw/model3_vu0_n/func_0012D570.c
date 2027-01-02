/* CFLAGS: -O2,p */
#include "types.h"
#include "vector_types.h"
#include "Chacter_Draw/model3_types.h"

typedef int u128 __attribute__((mode(TI)));
extern ModelScratch *D_0046FE80;
typedef struct { s8 p0[0x20]; u64 tex0; s8 p28[0x8]; u64 clamp; s8 p38[0x8]; u128 st0; u128 rgba0; QuadFloatInt xyz0; u128 st1; u128 rgba1; QuadFloatInt xyz1; u128 st2; u128 rgba2; QuadFloatInt xyz2; s8 pD0[0x10]; u64 env_tex0; s8 pE8[0x18]; u64 env_rgbaq; s8 p108[0x8]; f32 env_st0[4]; u128 env_xyz0; f32 env_st1[4]; u128 env_xyz1; f32 env_st2[4]; u128 env_xyz2; s8 p170[0x50]; s32 spec_rgba[4]; u64 spec_st0; s8 p1D8[0x8]; u128 spec_xyz0; u64 spec_st1; s8 p1F8[0x8]; u128 spec_xyz1; u64 spec_st2; s8 p218[0x8]; u128 spec_xyz2; s8 p230[0x10]; s32 fogcol; s8 p244[0xC]; } Tn;
extern s8 *D_002D28F0; extern ModelHead *D_00451860; extern s32 D_0045186C, D_00452560;
ModelDma *sceDmaGetChan(s32); f32 *LightReflectionColor(void); void *charaDrawModelByKind(s32); s32 sceDmaSync(ModelDma *, s32, s32); void ktVif1Ot2AppendFake(void *, s32, void *, Tn *); void sceDmaSendN(ModelDma *, void *, s32);
static inline u128 pminw(register u128 a, register u128 b) {
    asm { pminw a, a, b }
    return a;
}
static inline u32 fi(f32 q) {
    return *(u32 *)&q;
}
static inline u64 rgbaq(u8 r, u8 g, u8 b, u8 a, u32 qi) {
    return ((u64)(u32)a << 24) | 0x808080 | ((u64)qi << 32);
}
void SortTriangleNormalEnvironSpecular(void *ot, ModelPart *part) {
    Tn *pk;
    s32 page;
    u64 *texture_params;
    s32 z;
    u32 *strip;
    s32 strip_length;
    void *pp;
    ModelHead *hdr;
    ModelNode *n1;
    QuadFloatInt min;
    u64 *texture_param;
    s32 i;
    u16 *text_pos_indices;
    ModelNode *n2;
    Tn *base;
    f32 *col;
    ModelNode *n0;
    u64 *text_pos_param;
    u32 *strip_end;
    u32 n_;
    s32 text_pos_index;
    ModelDma *spr;
    u32 n;

    spr = sceDmaGetChan(8);
    base = (Tn *)(D_002D28F0 + 0x7E0);
    page = 0;
    text_pos_indices = (u16 *)((s8 *)part + part->text_pos_indices_offset);
    text_pos_index = text_pos_indices[0];
    texture_params = D_0046FE80->tex;
    texture_param = &texture_params[text_pos_index];
    text_pos_param = (u64 *)((s8 *)part + part->texture_params_offset);
    col = LightReflectionColor();
    hdr = D_00451860;
    strip = (u32 *)&((u128 *)hdr)[hdr->strip_top_offset];
    strip_end = (u32 *)&((u128 *)hdr)[hdr->strip_end_offset];
    strip_length = strip_end - strip;
    n0 = 0;
    n1 = 0;
    base[0].tex0 = base[1].tex0 = *texture_param;
    base[0].clamp = base[1].clamp = *text_pos_param;
    base[0].env_tex0 = base[1].env_tex0 = D_0046FE80->tex[65];
    base[0].env_rgbaq = base[1].env_rgbaq = rgbaq(0x80, 0x80, 0x80, part->envmap_param, fi(1.0f));
    base[0].spec_rgba[0] = base[1].spec_rgba[0] = part->specular[0] * col[0];
    base[0].spec_rgba[1] = base[1].spec_rgba[1] = part->specular[1] * col[1];
    base[0].spec_rgba[2] = base[1].spec_rgba[2] = part->specular[2] * col[2];
    base[0].spec_rgba[3] = base[1].spec_rgba[3] = 0x80;
    base[0].fogcol = base[1].fogcol = D_0045186C;
    for (i = 0; i < strip_length; i++) {
        n = strip[i];
        n_ = n & 0x3FF;
        n2 = (ModelNode *)&((u128 *)D_00451860)[n_];
        if (!(n & 0x8000)) {
            pp = charaDrawModelByKind(0x25);
            if (pp == 0) {
                break;
            }
            page ^= 1;
            pk = &base[page];
            pk->st0 = n0->st.q;
            pk->rgba0 = n0->rgba;
            pk->xyz0.q = n0->xyz;
            pk->env_st0[0] = n0->env_s;
            pk->env_st0[1] = n0->st.f[3];
            pk->env_xyz0 = n0->xyz;
            pk->spec_st0 = n0->spec_st;
            pk->spec_xyz0 = n0->xyz;
            pk->st1 = n1->st.q;
            pk->rgba1 = n1->rgba;
            pk->xyz1.q = n1->xyz;
            pk->env_st1[0] = n1->env_s;
            pk->env_st1[1] = n1->st.f[3];
            pk->env_xyz1 = n1->xyz;
            pk->spec_st1 = n1->spec_st;
            pk->spec_xyz1 = n1->xyz;
            while (pk->env_st1[0] < pk->env_st0[0] - 0.5f) {
                pk->env_st1[0] += 1.0f;
            }
            while (pk->env_st1[0] > pk->env_st0[0] + 0.5f) {
                pk->env_st1[0] -= 1.0f;
            }
            pk->st2 = n2->st.q;
            pk->rgba2 = n2->rgba;
            pk->xyz2.q = n2->xyz;
            pk->env_st2[0] = n2->env_s;
            pk->env_st2[1] = n2->st.f[3];
            pk->env_xyz2 = n2->xyz;
            pk->spec_st2 = n2->spec_st;
            pk->spec_xyz2 = n2->xyz;
            while (pk->env_st2[0] < pk->env_st1[0] - 0.5f) {
                pk->env_st2[0] += 1.0f;
            }
            while (pk->env_st2[0] > pk->env_st1[0] + 0.5f) {
                pk->env_st2[0] -= 1.0f;
            }
            min.q = pminw(pk->xyz0.q, pk->xyz1.q);
            min.q = pminw(min.q, pk->xyz2.q);
            z = min.w[2] >> 8;
            if (z < 0 || z > 0xFFF) {
                D_00452560++;
            } else {
                while (sceDmaSync(spr, 0, 0)) {
                }
                ktVif1Ot2AppendFake(ot, z, pp, pk);
                spr->sadr = pk;
                sceDmaSendN(spr, pp, 0x25);
            }
        }
        n0 = n1;
        n1 = n2;
    }
    while (sceDmaSync(spr, 0, 0)) {
    }
}
