/* CFLAGS: -O2,p */
#include "types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { void *p; s16 b; u16 c; } E; typedef struct { s32 p0; s32 n; s32 p8[2]; E e[16]; } Tl;
typedef struct { s32 p0; s32 n; s32 p8[2]; E e[80]; Tl tl[5]; } G;
extern G D_00E55E80; void SetTexture2table(Tl *, void *, s32); s32 GetTexList_MinMark(void);
s32 sh2gfw_EnQue_TexSlot(void *tex) {
    s32 j;
    s32 i;
    Tl *tl;

    D_00E55E80.e[++D_00E55E80.n].p = tex;
    for (i = 0; i < 5; i++) {
        tl = &D_00E55E80.tl[i];
        j = tl->n ? tl->n - 1 : 0;
        if (tl->e[j].p == tex) {
            SetTexture2table(tl, tex, D_00E55E80.n);
            D_00E55E80.e[D_00E55E80.n].c = i;
            D_00E55E80.e[D_00E55E80.n].b = tl->n - 1;
            break;
        }
    }
    if (i == 5) {
        j = GetTexList_MinMark();
        tl = &D_00E55E80.tl[j];
        SetTexture2table(tl, tex, D_00E55E80.n);
        D_00E55E80.e[D_00E55E80.n].c = j;
        D_00E55E80.e[D_00E55E80.n].b = tl->n - 1;
    }
    return D_00E55E80.e[D_00E55E80.n].c;
}
