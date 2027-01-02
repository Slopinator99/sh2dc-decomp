/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x60]; u32 r; s32 p64; void *u68; s16 id; s16 p6E; } E; 
typedef struct { s32 p0; u32 *cur; } K; typedef struct { u16 a; s16 b; s16 t[22]; } T;
extern T D_01136780[2];
void sh2shd_add_char_to_kick_packet(SHADOW_CHAR_MAN *m, K *kp) {
    s32 i;
    s32 j;
    s32 cnt;
    u32 *cur;
    u32 *top;
    u32 *hdr;
    s16 id;
    u32 r;
    s32 k;

    hdr = kp->cur;
    cnt = 0;
    hdr[0] = 0x30000003;
    hdr[1] = (u32)((s8 *)m + 0x10) & 0x7FFFFFFF;
    hdr[2] = 0x1000101;
    hdr[3] = 0x6C03000C;
    cur = hdr + 4;
    top = cur;
    for (i = 0; i < m->obj_num; i++) {
        r = (*(E * *)&m->drop_shadow_matrix[3][1])[i].r;
        (*(E * *)&m->drop_shadow_matrix[3][1])[i].u68 = cur;
        cur[0] = 0x50000000;
        cur[1] = r;
        cur[2] = 0;
        cur[3] = 0x11000000;
        cur += 4;
        cnt++;
    }
    cur[0] = 0x70000000;
    cur[1] = 0;
    *(u64 *)&cur[2] = 0;
    kp->cur = cur;
    for (i = 0; i < 2; i++) {
        if (m->kind == D_01136780[i].a && m->id == D_01136780[i].b) {
            if (D_01136780[i].t[0] == 999) {
                for (k = 0; k < cnt; k++) {
                    top[k * 4] = 0x10000000;
                }
                top[k * 4 + 1] = 0;
                top[k * 4 + 2] = 0;
                top[k * 4 + 3] = 0;
            } else {
                for (j = 0; j < 22; j++) {
                    if (D_01136780[i].t[j] == -1) {
                        break;
                    }
                    for (k = 0; k < m->obj_num; k++) {
                        if ((*(E * *)&m->drop_shadow_matrix[3][1])[k].id == D_01136780[i].t[j]) {
                            break;
                        }
                    }
                    if (k < cnt) {
                        top[k * 4] = 0x10000000;
                    }
                    top[k * 4 + 1] = 0;
                    top[k * 4 + 2] = 0;
                    top[k * 4 + 3] = 0;
                }
            }
        }
    }
}
