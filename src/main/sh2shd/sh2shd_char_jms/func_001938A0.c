/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"
#include "vector_types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 a; s16 no, n; s32 c, d; } Oh; typedef struct { s8 p[0x60]; Q_WORDDATA *ref; s8 p64[8]; s16 no; s8 p6E[2]; } Ob; s32 sh2shd_get_shape_no(u16, s32);
void sh2shd_make_reftag_pool_char_for_drop_with_order(SHADOW_CHAR_MAN *man, SHADOW_PACKET_BUF *rp, Q_WORDDATA *rawdata) {
    Q_WORDDATA *ref;
    s32 a;
    Q_WORDDATA *raw;
    s16 shape_no;
    Short8 gh;
    Oh oh;
    Short8 ch;
    s16 no2;

    ref = rp->curr;
    raw = rawdata;
    shape_no = -1;
    gh = *(Short8 *)rawdata;
    raw++;
    while (gh.h[2] != 0) {
        shape_no++;
        oh = *(Oh *)raw;
        no2 = oh.no;
        a = sh2shd_get_shape_no(man->kind, no2);
        if (a == -1) {
            a = shape_no;
        }
        (*(Ob * *)&man->drop_shadow_matrix[3][1])[a].ref = ref;
        (*(Ob * *)&man->drop_shadow_matrix[3][1])[a].no = no2;
        ref[0].ui32[0] = 0x30000001;
        ref[0].ui32[1] = (u32)(raw + 1) & 0x7FFFFFFF;
        ref[0].ui32[2] = 0x1000101;
        ref[0].ui32[3] = 0x6D020000;
        raw += 6;
        ref[1].ui32[0] = 0x30000004;
        ref[1].ui32[1] = (u32)(Q_WORDDATA *)&man->light_param & 0x7FFFFFFF;
        ref[1].ui32[2] = 0x1000101;
        ref[1].ui32[3] = 0x6C04000C;
        ref[2].ui32[0] = 0x30000006;
        ref[2].ui32[1] = (u32)&(*(Ob * *)&man->drop_shadow_matrix[3][1])[a] & 0x7FFFFFFF;
        ref[2].ui32[2] = 0x1000101;
        ref[2].ui32[3] = 0x6C060006;
        ref[3].ui32[0] = 0x10000000;
        ref[3].ui32[1] = 0;
        ref[3].ui32[2] = 0x14000000;
        ref[3].ui32[3] = 0x11000000;
        ref += 4;
        while (oh.n != 0) {
            ch = *(Short8 *)raw;
            if (ch.h[1] == 5 || ch.h[1] == 6) {
                ref[0].ui32[0] = 0x30000001;
                ref[0].ui32[1] = (u32)raw;
                ref[0].ui32[2] = 0x1000101;
                ref[0].ui32[3] = 0x6D028000;
                ref[1].ui32[0] = 0x30000001;
                ref[1].ui32[1] = (u32)(raw + 1);
                ref[1].ui32[2] = 0x1000101;
                ref[1].ui32[3] = 0x6D028002;
                ref[2].ui32[0] = (ch.h[3] - 2) | 0x30000000;
                ref[2].ui32[1] = (u32)(raw + 2);
                ref[2].ui32[2] = 0x1000101;
                ref[2].ui32[3] = ((ch.h[2] - 3) << 16) | 0x6D008004;
                ref[3].ui32[0] = 0x10000000;
                ref[3].ui32[1] = 0;
                ref[3].ui32[2] = 0;
                ref[3].ui32[3] = 0x17000000;
                ref += 4;
            }
            raw += ch.h[3];
            oh.n--;
        }
        ref[0].ui32[0] = 0x60000000;
        ref[0].ui32[1] = 0;
        ref[0].ui32[2] = 0;
        ref[0].ui32[3] = 0;
        ref++;
        gh.h[2]--;
    }
    rp->curr = ref;
}
