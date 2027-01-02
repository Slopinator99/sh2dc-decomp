/* CFLAGS: -O2,p */
#include "types.h"
typedef struct { s32 x0; u16 x4, x6; u32 x8; u8 pC[8]; s32 x14; u8 p18[8]; s32 x20[8]; s32 x40[1]; } Mo; typedef struct { s32 x0; u8 p[0x34]; s32 x38; } Pt; typedef struct { u32 x0; u8 p[0x1C]; s32 x20, x24, x28, x2C; u8 q[0xC]; s32 x3C; u8 r[0x30]; s32 x70[1]; } Th; typedef struct { s32 x0, x4; } Tp;
typedef struct { u8 p[8]; Mo *Model_Head; u8 q[0x18]; u16 TB_change_VU1num, TB_change_VU1now, TB_change_VU1[4], TB_index_VU1[4], TB_change_VU0num, TB_change_VU0now, TB_change_VU0[2], x40[4]; u8 r[0x34]; s32 x7C[1]; } Md;
s32 sh2gfw_set_TexToTrasMan(void *, u8 *, u8 *, Mo *, s32); Md *sh2gfw_Get_pMD(s32);
void init_ReverseCharaTex(void *ts, Md *md) {
    Th *th; Mo *m; Mo *re; Md *rm; s32 i; s32 j; s32 n; Pt *pt; s32 pv; s32 bf; Tp *tp; s16 *ix; s32 mode;
    m = md->Model_Head; th = (Th *)((u8 *)m + m->x14);
    if (th->x0 != 0xFFFF0003) { if (th->x0 == 0xFFFE0003) mode = 1; }
    rm = sh2gfw_Get_pMD(*(s32 *)&m->x4 & ~0x20); re = rm->Model_Head;
  for (i = 0; i < m->x8; i++) {
        s32 *of = re->x40; u8 *a = (u8 *)re + of[i]; u8 *b = (u8 *)re + of[i + re->x8];
        
        m->x20[i] = sh2gfw_set_TexToTrasMan(ts, a, b, m, m->x4); th->x70[i] = m->x20[i]; md->x7C[i] = m->x20[i];
    }
    md->TB_change_VU1num = 0; md->TB_change_VU1now = 0; md->TB_change_VU0num = 0; md->TB_change_VU0now = 0;
    if (m->x8 > 1) {
        n = th->x20; pt = (Pt *)((u8 *)th + th->x24); pv = 0xFFFF;
        for (i = 0; i < n; i++, pt = (Pt *)((u8 *)pt + pt->x0)) {
            ix = (s16 *)((u8 *)pt + pt->x38); tp = (Tp *)((u8 *)th + th->x3C); bf = tp[*ix].x0;
            if (bf != pv) { md->TB_change_VU1[md->TB_change_VU1num] = i; md->TB_index_VU1[md->TB_change_VU1num++] = bf; pv = bf; }
        }
        md->TB_change_VU1[md->TB_change_VU1num] = n; md->TB_index_VU1[md->TB_change_VU1num] = 0xFFFF;
        if (m->x8 > md->TB_change_VU1num) {
            n = th->x28; pt = (Pt *)((u8 *)th + th->x2C);
            for (i = 0; i < n; i++, pt = (Pt *)((u8 *)pt + pt->x0)) {
                ix = (s16 *)((u8 *)pt + pt->x38); tp = (Tp *)((u8 *)th + th->x3C); bf = tp[*ix].x0;
                if (bf != pv) { md->TB_change_VU0[md->TB_change_VU0num] = i; md->x40[md->TB_change_VU0num++] = bf; pv = bf; }
            }
        }
        md->TB_change_VU0[md->TB_change_VU0num] = n; md->x40[md->TB_change_VU0num] = 0xFFFF;
    } else { md->TB_change_VU1[md->TB_change_VU1num++] = 0; md->TB_change_VU1[md->TB_change_VU1num] = *(u16 *)&th->x20; }
}
