/* CFLAGS: -O2,p */
/* MakeOverPacket (src/Chacter_Draw/model3_vu1_n.c, beta debug symbols, align) */
#include "types.h"
#include "sh2_types.h"

#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
extern s32 D_00453808;
void func_002BCA78(void *, s32);
void func_002BCE10(void *, s32);
extern s8 *D_0046FE80;
extern s8 *D_002D2940;
s32 *func_002BCD78(void *, s32);
s8 *func_002A69D8(s32);
void func_002A6E00(void *, u64, s32);
void MakeOverPacket(Part *m, void *pk) {
    s32 n;
    u16 *ix;
    u64 *tex;
    u64 *src;
    s32 r;
    s8 *d;
    s32 i;
    u64 *t;
    u64 *s;
    s8 *b;
    s32 *v;

    n = m->n_textures;
    ix = (u16 *)((u8 *)m + m->text_pos_indices_offset);
    tex = (u64 *)(D_0046FE80 + 0xE0A0);
    src = (u64 *)((u8 *)m + m->texture_params_offset);
    r = (u8)(((u8 *)m)[0x44] == 0 ? 0x16 : 0x18);
    d = func_002A69D8(8);
    i = 0;
    while (i < n) {
        t = &tex[ix[i]];
        s = &src[i * 2];
        b = D_002D2940 + (i % 2) * 0x80 + 0x100;
        func_002BCA78(pk, 0);
        func_002BCE10(pk, 0x11000000);
        func_002BCE10(pk, D_00453808 | 0x6C080000);
        v = func_002BCD78(pk, 0x20);
        M2C_FIELD(b, u64 *, 0x30) = t[0];
        M2C_FIELD(b, u64 *, 0x40) = s[1];
        M2C_FIELD(b, u64 *, 0x50) = s[0];
        M2C_FIELD(d, s32 *, 0x80) = (s32)b & 0x3FFF;
        func_002A6E00(d, (u64)v & 0x0FFFFFFF, 8);
        func_002BCE10(pk, D_00453808 | 0x04000000);
        func_002BCE10(pk, r | 0x14000000);
        i++;
    }
}
