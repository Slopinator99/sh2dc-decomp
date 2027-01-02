/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 pad[0xE0A0]; u64 tex[0x40]; u64 clut; } Big;
extern Big *D_0046FE80;
extern s8 D_0064FD90[];
u64 sh2_SpecularMappingTEX0(void);
void sh2gfw_Thr_d2TextureSend(s32, s32, s8 *, s8 *);
u128 *texPacketGetGiftagAddr(s32, s32, s32);
typedef struct { s8 pad[0x70]; s32 obj[1]; } Mo;
/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x4];
    /* 0x04 */ u32 x04;
    s8 p08[0x28];
    /* 0x30 */ s32 x30;
    /* 0x34 */ s32 x34;
    /* 0x38 */ s32 x38;
    /* 0x3C */ s32 x3C;
    s8 p40[0x24];
    /* 0x64 */ u32 x64;
} Unk12ADE0;
void sh2_Model3UpdateTextures(Mo *m) {
    s32 n1;
    s32 *l1;
    s32 n2;
    s32 c;
    s8 *d;
    s32 *l2;
    s32 i;
    u64 *t;
    s32 j;

    n1 = ((Unk12ADE0 *)m)->x30;
    l1 = (s32 *)((s8 *)m + ((Unk12ADE0 *)m)->x34);
    n2 = ((Unk12ADE0 *)m)->x38;
    l2 = (s32 *)((s8 *)m + ((Unk12ADE0 *)m)->x3C);
    c = ((Unk12ADE0 *)m)->x04 < 3 || (((Unk12ADE0 *)m)->x64 & 0x40000000) != 0;
    if (c) {
        D_0046FE80->clut = sh2_SpecularMappingTEX0();
    }
    for (i = 0; i < n1; i++) {
        d = D_0064FD90 + l1[i] * 4;
        sh2gfw_Thr_d2TextureSend(m->obj[l1[i]], 1, d + 0x5C, d + 0x44);
    }
    t = D_0046FE80->tex;
    for (j = 0; j < n2; j++) {
        u64 *dst;
        s32 *e = l2 + j * 2;
        dst = &t[j];
        *dst = *texPacketGetGiftagAddr(m->obj[e[0]], e[1], 1);
    }
}
