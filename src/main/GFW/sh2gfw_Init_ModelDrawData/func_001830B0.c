/* CFLAGS: -O2,p */
#include "types.h"
typedef struct { s32 x0; u16 x4, x6; u32 texnum; u8 pC[8]; s32 toModel_offset; u8 p18[8]; s32 pTexMAN[8]; s32 x40[1]; } Mo; typedef struct { s32 size; u8 p[0x34]; s32 text_pos_indices_offset; } Pt; typedef struct { u32 id; u8 p[0x1C]; s32 n_vu1_parts, vu1_parts_offset, n_vu0_parts, vu0_parts_offset; u8 q[0xC]; s32 text_poses_offset; u8 r[0x30]; s32 pTexMAN_0[1]; } Th; typedef struct { s32 block_index, texture_no; } Tp;
typedef struct { u8 p[8]; Mo *Model_Head; u8 q[0x18]; u16 TB_change_VU1num, TB_change_VU1now, TB_change_VU1[4], TB_index_VU1[4], TB_change_VU0num, TB_change_VU0now, TB_change_VU0[2], x40[4]; u8 r[0x34]; s32 pTexMAN_0[1]; } Md;
s32 sh2gfw_set_TexToTrasMan(void *, u8 *, u8 *, Mo *, s32); Md *sh2gfw_Get_pMD(s32);
void init_ReverseCharaTex(void *ts, Md *md) {
    Th *th; Mo *m; Mo *re; Md *rm; s32 i; s32 j; s32 n; Pt *pt; s32 pv; s32 bf; Tp *tp; s16 *ix; s32 mode;
    m = md->Model_Head; th = (Th *)((u8 *)m + m->toModel_offset);
    if (th->id != 0xFFFF0003) { if (th->id == 0xFFFE0003) mode = 1; }
    rm = sh2gfw_Get_pMD(*(s32 *)&m->x4 & ~0x20); re = rm->Model_Head;
  for (i = 0; i < m->texnum; i++) {
        s32 *of = re->x40; u8 *a = (u8 *)re + of[i]; u8 *b = (u8 *)re + of[i + re->texnum];
        
        m->pTexMAN[i] = sh2gfw_set_TexToTrasMan(ts, a, b, m, m->x4); th->pTexMAN_0[i] = m->pTexMAN[i]; md->pTexMAN_0[i] = m->pTexMAN[i];
    }
    md->TB_change_VU1num = 0; md->TB_change_VU1now = 0; md->TB_change_VU0num = 0; md->TB_change_VU0now = 0;
    if (m->texnum > 1) {
        n = th->n_vu1_parts; pt = (Pt *)((u8 *)th + th->vu1_parts_offset); pv = 0xFFFF;
        for (i = 0; i < n; i++, pt = (Pt *)((u8 *)pt + pt->size)) {
            ix = (s16 *)((u8 *)pt + pt->text_pos_indices_offset); tp = (Tp *)((u8 *)th + th->text_poses_offset); bf = tp[*ix].block_index;
            if (bf != pv) { md->TB_change_VU1[md->TB_change_VU1num] = i; md->TB_index_VU1[md->TB_change_VU1num++] = bf; pv = bf; }
        }
        md->TB_change_VU1[md->TB_change_VU1num] = n; md->TB_index_VU1[md->TB_change_VU1num] = 0xFFFF;
        if (m->texnum > md->TB_change_VU1num) {
            n = th->n_vu0_parts; pt = (Pt *)((u8 *)th + th->vu0_parts_offset);
            for (i = 0; i < n; i++, pt = (Pt *)((u8 *)pt + pt->size)) {
                ix = (s16 *)((u8 *)pt + pt->text_pos_indices_offset); tp = (Tp *)((u8 *)th + th->text_poses_offset); bf = tp[*ix].block_index;
                if (bf != pv) { md->TB_change_VU0[md->TB_change_VU0num] = i; md->x40[md->TB_change_VU0num++] = bf; pv = bf; }
            }
        }
        md->TB_change_VU0[md->TB_change_VU0num] = n; md->x40[md->TB_change_VU0num] = 0xFFFF;
    } else { md->TB_change_VU1[md->TB_change_VU1num++] = 0; md->TB_change_VU1[md->TB_change_VU1num] = *(u16 *)&th->n_vu1_parts; }
}
