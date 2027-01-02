/* CFLAGS: -O2,p */
/* DATA: 0x2D4A30 */
#include "types.h"
#include "vector_types.h"
#include "GFW/gfw_types.h"
typedef int u128 __attribute__((mode(TI)));
#define QC(d, s) (*(QuadWordU *)&(d) = *(QuadWordU *)&(s))
FilterPass *sh2gfw_Get_FilterCommandParams(void);
extern QuadUintA D_002D60D0; extern s32 D_0064F9BC;
void sh2gfw_Filter_JustCopy2(QuadUintA **); void sh2gfw_Filter_Retain(QuadUintA **); void sh2gfw_Reset_FilterCommand(void);
static inline void cpq(QuadUintA *d, QuadUintA *e) {
    *(QuadWordU *)d = *(QuadWordU *)e;
}
static inline void cpq2(QuadUintA *d, QuadUintA *e) {
    d->q = e->q;
}
s32 sh2gfw_Fade2(QuadUintA **pp_, s32 mode, s32 color, s32 flg) {
    s32 ix = 0;
    QuadUintA *qwd = *pp_;
    s32 col[4] = { 255, 255, 255, 255 };
    FilterPass *pf;
    s32 a;
    s32 t;
    QuadUintA **pp;

    pp = pp_;
    pf = sh2gfw_Get_FilterCommandParams();
    if (flg == 0) {
        sh2gfw_Filter_JustCopy2(&qwd);
        qwd--;
    }
    if ((f32)pf->h6 >= 0.0f) {
        if (!(pf->h6 > pf->h4)) {
            if (mode == 1 || pf->h6 == 0) {
                if (flg == 1) {
                    sh2gfw_Filter_Retain(&qwd);
                }
                sh2gfw_Reset_FilterCommand();
                D_0064F9BC = 0;
                return 0;
            }
            pf->h4 = pf->h6;
        }
    } else {
        pf->h6 = pf->h4 = -pf->h6;
    }
    qwd[0].w[0] = 0x10000006;
    qwd[0].w[1] = 0;
    qwd[0].w[2] = 0;
    qwd[0].w[3] = 0x50000006;
    qwd[1].w[3] = 0;
    qwd[1].w[2] = 0xE;
    qwd[1].w[1] = 0x10000000;
    qwd[1].w[0] = 0x8005;
    qwd[2].d[1] = 0x3F;
    qwd[2].d[0] = 0;
    qwd[3].d[1] = 0x47;
    qwd[3].d[0] = 0x38002;
    qwd[4].d[1] = 0x4E;
    qwd[4].d[0] = 0x13A0001C0;
    qwd[5].d[1] = 8;
    qwd[5].d[0] = 5;
    if (color == 0) {
        if (mode == 1) {
            a = 0x80 - (pf->h4 << 7) / pf->h6;
        } else {
            a = (pf->h4 << 7) / pf->h6;
        }
        qwd[6].d[1] = 0x42;
        qwd[6].d[0] = ((s64)a << 32) | 0x68;
        ix += 7;
    } else if (color == 1) {
        if (mode == 1) {
            a = 0x80 - (pf->h4 << 7) / pf->h6;
        } else {
            a = (pf->h4 << 7) / pf->h6;
        }
        qwd[6].d[1] = 0x42;
        qwd[6].d[0] = ((s64)a << 32) | 0x62;
        ix += 7;
    } else {
        if (mode == 1) {
            a = (pf->h4 << 7) / pf->h6;
        } else {
            a = (pf->h4 << 7) / pf->h6;
        }
        qwd[6].d[1] = 0x42;
        qwd[6].d[0] = ((s64)a << 32) | 0x21;
        ix += 7;
    }
    qwd[(u32)(ix)].w[0] = 0x10000007;
    qwd[(u32)(ix)].w[1] = 0;
    qwd[(u32)(ix)].w[2] = 0;
    qwd[(u32)(ix)].w[3] = 0x50000007;
    qwd[(u32)(ix + 1)].d[0] = 0x6023400000008001;
    qwd[(u32)(ix + 1)].d[1] = 0xEE5151;
    qwd[(u32)(ix + 2)].w[0] = col[0];
    qwd[(u32)(ix + 2)].w[1] = col[1];
    qwd[(u32)(ix + 2)].w[2] = col[2];
    qwd[(u32)(ix + 2)].w[3] = 0x80;
    qwd[(u32)(ix + 3)].d[0] = 0x700000007000;
    qwd[(u32)(ix + 3)].d[1] = 0x10;
    qwd[(u32)(ix + 4)].w[0] = col[0];
    qwd[(u32)(ix + 4)].w[1] = col[1];
    qwd[(u32)(ix + 4)].w[2] = col[2];
    qwd[(u32)(ix + 4)].w[3] = 0x80;
    qwd[(u32)(ix + 5)].d[0] = 0x900000009000;
    qwd[(u32)(ix + 5)].d[1] = 0x10;
    { QuadWordU *d = (QuadWordU *)&qwd[(u32)(ix + 6)]; *d = *(QuadWordU *)&D_002D60D0; }
    qwd[(u32)(ix + 7)].d[0] = 0x60;
    qwd[(u32)(ix + 7)].d[1] = 0x14;
    qwd[(u32)(ix + 8)].q = 0;
    qwd[(u32)(ix + 8)].w[0] = 0x60000000;
    *pp = &qwd[(u32)(ix + 9)];
    pf->h4++;
    return 1;
}
