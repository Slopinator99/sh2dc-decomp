/* CFLAGS: -O2,p */
/* MakeOverPacket (src/Chacter_Draw/model3_vu1_n.c, beta debug symbols, align) */
#include "types.h"
#include "sh2_types.h"

extern s32 D_00453808;
void sceVif1PkCnt(void *, s32);
void sceVif1PkAddCode(void *, s32);
extern s8 *D_0046FE80;
extern s8 *D_002D2940;
s32 *sceVif1PkReserve(void *, s32);
s8 *sceDmaGetChan(s32);
void sceDmaSendN(void *, u64, s32);
/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x30];
    /* 0x30 */ u64 x30;
    s8 p38[0x8];
    /* 0x40 */ u64 x40;
    s8 p48[0x8];
    /* 0x50 */ u64 x50;
} Unk12F6A0;
typedef struct {
    s8 p00[0x80];
    /* 0x80 */ s32 x80;
} Unk12F6A0_2;
void MakeOverPacket(Part *m, void *pk) {
    s32 n;
    u16 *ix;
    u64 *tex;
    u64 *src;
    s32 r;
    Unk12F6A0_2 *d;
    s32 i;
    u64 *t;
    u64 *s;
    Unk12F6A0 *b;
    s32 *v;

    n = m->n_textures;
    ix = (u16 *)((u8 *)m + m->text_pos_indices_offset);
    tex = (u64 *)(D_0046FE80 + 0xE0A0);
    src = (u64 *)((u8 *)m + m->texture_params_offset);
    r = (u8)(((u8 *)m)[0x44] == 0 ? 0x16 : 0x18);
    d = (Unk12F6A0_2 *)sceDmaGetChan(8);
    i = 0;
    while (i < n) {
        t = &tex[ix[i]];
        s = &src[i * 2];
        b = (Unk12F6A0 *)(D_002D2940 + (i % 2) * 0x80 + 0x100);
        sceVif1PkCnt(pk, 0);
        sceVif1PkAddCode(pk, 0x11000000);
        sceVif1PkAddCode(pk, D_00453808 | 0x6C080000);
        v = sceVif1PkReserve(pk, 0x20);
        b->x30 = t[0];
        b->x40 = s[1];
        b->x50 = s[0];
        d->x80 = (s32)b & 0x3FFF;
        sceDmaSendN(d, (u64)v & 0x0FFFFFFF, 8);
        sceVif1PkAddCode(pk, D_00453808 | 0x04000000);
        sceVif1PkAddCode(pk, r | 0x14000000);
        i++;
    }
}
