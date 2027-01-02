/* CFLAGS: -O2,p */
/* One file: the helpers are static, and the last function(s) keep argument registers live across the calls to
   them. mwcc only does that for a static callee defined earlier in the same file. */
#include "types.h"
#include "Chacter_Draw/model3_types.h"

typedef int u128 __attribute__((mode(TI)));
/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    /* 0x00 */ s64 dma_tag;
    /* 0x08 */ s32 vif_code0;
    /* 0x0C */ s32 vif_code1;
    /* 0x10 */ s64 gif_tag;
    /* 0x18 */ s64 gif_regs;
    s8 p20[0x8];
    /* 0x28 */ s64 tex0_reg;
    s8 p30[0x8];
    /* 0x38 */ s64 clamp_reg;
} TriangleNormalTags;
static void InitTriangleNormal(TriangleNormalTags *arg0) {
    arg0->dma_tag = 0x2000000C;
    arg0->vif_code0 = 0;
    arg0->vif_code1 = 0x5000000C;
    arg0->gif_tag = 0xB03DC00000008001ULL;
    arg0->gif_regs = 0x0412412412EEULL;
    arg0->tex0_reg = 6;
    arg0->clamp_reg = 8;
}

static void InitTriangleNormalEnviron(u64 *p) {
    f32 q;

    p[0] = 0x20000016;
    ((s32 *)p)[2] = 0;
    ((s32 *)p)[3] = 0x50000016;
    p[2] = 0xB03DC00000008001ULL;
    p[3] = 0x0412412412EEULL;
    p[5] = 6;
    p[7] = 8;
    p[0x1A] = 0x9039C00000008001ULL;
    p[0x1B] = 0x000424242EEEULL;
    p[0x1D] = 6;
    p[0x1E] = 4;
    p[0x1F] = 8;
    q = 1.0f;
    p[0x20] = ((u64)*(u32 *)&q << 32) | 0x80808080ULL;
    p[0x21] = 1;
    *(f32 *)((s8 *)p + 0x158) = 1.0f;
    *(f32 *)((s8 *)p + 0x138) = 1.0f;
    *(f32 *)((s8 *)p + 0x118) = 1.0f;
}

extern ModelScratch *D_0046FE80;
static void InitTriangleNormalSpecular(u64 *p) {
    p[0] = 0x2000001A;
    ((s32 *)p)[2] = 0;
    ((s32 *)p)[3] = 0x5000001A;
    p[2] = 0xB03DC00000008001ULL;
    p[3] = 0x0412412412EEULL;
    p[5] = 6;
    p[7] = 8;
    p[0x1A] = 0xD039C00000008001ULL;
    p[0x1B] = 0x000EE4242421EEEEULL;
    p[0x1C] = D_0046FE80->tex[64];
    p[0x1D] = 6;
    p[0x1E] = 5;
    p[0x1F] = 8;
    p[0x20] = 0x48;
    p[0x21] = 0x42;
    p[0x22] = 0;
    p[0x23] = 0x3D;
    *(f32 *)((s8 *)p + 0x178) = 1.0f;
    *(f32 *)((s8 *)p + 0x158) = 1.0f;
    *(f32 *)((s8 *)p + 0x138) = 1.0f;
    p[0x32] = 0x44;
    p[0x33] = 0x42;
    p[0x35] = 0x3D;
}

static void InitTriangleNormalEnvironSpecular(u64 *p) {
    f32 q;

    p[0] = 0x20000024;
    ((s32 *)p)[2] = 0;
    ((s32 *)p)[3] = 0x50000024;
    p[2] = 0xB03DC00000008001ULL;
    p[3] = 0x0412412412EEULL;
    p[5] = 6;
    p[7] = 8;
    p[0x1A] = 0x9039C00000008001ULL;
    p[0x1B] = 0x000424242EEEULL;
    p[0x1D] = 6;
    p[0x1E] = 4;
    p[0x1F] = 8;
    q = 1.0f;
    p[0x20] = ((u64)*(u32 *)&q << 32) | 0x80808080ULL;
    p[0x21] = 1;
    *(f32 *)((s8 *)p + 0x158) = 1.0f;
    *(f32 *)((s8 *)p + 0x138) = 1.0f;
    *(f32 *)((s8 *)p + 0x118) = 1.0f;
    p[0x2E] = 0xD039C00000008001ULL;
    p[0x2F] = 0x000EE4242421EEEEULL;
    p[0x30] = D_0046FE80->tex[64];
    p[0x31] = 6;
    p[0x32] = 5;
    p[0x33] = 8;
    p[0x34] = 0x48;
    p[0x35] = 0x42;
    p[0x36] = 0;
    p[0x37] = 0x3D;
    *(f32 *)((s8 *)p + 0x218) = 1.0f;
    *(f32 *)((s8 *)p + 0x1F8) = 1.0f;
    *(f32 *)((s8 *)p + 0x1D8) = 1.0f;
    p[0x46] = 0x44;
    p[0x47] = 0x42;
    p[0x49] = 0x3D;
}

static void InitTriangleSpecularNormal(u64 *p) {
    p[0] = 0x2000001A;
    ((s32 *)p)[2] = 0;
    ((s32 *)p)[3] = 0x5000001A;
    p[2] = 0xD039C00000008001ULL;
    p[3] = 0x000EE4242421EEEEULL;
    p[4] = D_0046FE80->tex[64];
    p[5] = 6;
    p[6] = 5;
    p[7] = 8;
    p[8] = 0x48;
    p[9] = 0x42;
    p[10] = 0;
    p[11] = 0x3D;
    *(f32 *)((s8 *)p + 0xB8) = 1.0f;
    *(f32 *)((s8 *)p + 0x98) = 1.0f;
    *(f32 *)((s8 *)p + 0x78) = 1.0f;
    p[0x1A] = 0x44;
    p[0x1B] = 0x42;
    p[0x1D] = 0x3D;
    p[0x1E] = 0xB03DC00000008001ULL;
    p[0x1F] = 0x0412412412EEULL;
    p[0x21] = 6;
    p[0x23] = 8;
}

void InitAllPacket0(s8 *p) {
    InitTriangleNormal((void *)p);
    InitTriangleNormal((void *)(p + 0xD0));
    InitTriangleNormalEnviron((u64 *)(p + 0x1A0));
    InitTriangleNormalEnviron((u64 *)(p + 0x310));
    InitTriangleNormalSpecular((u64 *)(p + 0x480));
    InitTriangleNormalSpecular((u64 *)(p + 0x630));
    InitTriangleNormalEnvironSpecular((u64 *)(p + 0x7E0));
    InitTriangleNormalEnvironSpecular((u64 *)(p + 0xA30));
    InitTriangleSpecularNormal((u64 *)(p + 0xC80));
    InitTriangleSpecularNormal((u64 *)(p + 0xE30));
}
