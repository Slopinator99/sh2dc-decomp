/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 type; s8 p4[0x3C]; f32 dir[4]; f32 vdir[4]; f32 col[4]; } L;
typedef struct { s8 p0[0x790]; f32 nlm[2][4][4]; f32 vnlm[2][4][4]; f32 lcm[2][4][4]; } M;
extern M D_00450C80; extern s32 D_00451400, D_00451404; extern f32 zero_fmatrix[4][4];
void sceVu0CopyMatrix(f32 (*)[4], f32 (*)[4]); L *LightPointer(s32); void sh2gfw_Store_ShadowParallelLight(L **, s32);
void UpdateParallels(void) {
    L *tmp[12];
    s32 n;
    s32 mno;
    s32 ofs;
    s32 i;
    L *l;
    L *plp;
    f32 (*nlm)[4];
    f32 (*vnlm)[4];
    f32 (*lcm)[4];
    n = 0;
    D_00451400 = 0;
    D_00451404 = 0;
    for (i = 0; i < 2; i++) {
        sceVu0CopyMatrix(D_00450C80.nlm[i], zero_fmatrix);
        sceVu0CopyMatrix(D_00450C80.vnlm[i], zero_fmatrix);
        sceVu0CopyMatrix(D_00450C80.lcm[i], zero_fmatrix);
    }
    for (i = 0; i < 12; i++) {
        l = LightPointer(i);
        switch (l->type) {
        case 1:
            tmp[n++] = l;
            break;
        }
    }
    sh2gfw_Store_ShadowParallelLight(tmp, n);
    mno = 0;
    ofs = 0;
    for (i = 0; i < n; i++) {
        plp = tmp[i];
        switch (plp->type) {
        case 1:
            if (mno < 2) {
                nlm = D_00450C80.nlm[mno];
                vnlm = D_00450C80.vnlm[mno];
                lcm = D_00450C80.lcm[mno];
                nlm[0][ofs] = plp->dir[0];
                nlm[1][ofs] = plp->dir[1];
                nlm[2][ofs] = plp->dir[2];
                vnlm[0][ofs] = plp->vdir[0];
                vnlm[1][ofs] = plp->vdir[1];
                vnlm[2][ofs] = plp->vdir[2];
                lcm[ofs][0] = plp->col[0];
                lcm[ofs][1] = plp->col[1];
                lcm[ofs][2] = plp->col[2];
                lcm[ofs][3] = plp->col[3];
                ofs++;
                if ((ofs == 3 && mno == 0) || ofs == 4) {
                    mno++;
                    ofs = 0;
                }
                D_00451400++;
            }
            break;
        }
    }
    D_00451404 = (D_00451400 + 4) / 4;
}
