/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
extern Q D_002D2C90, D_002D2CA0;
void EFCTGetGiftag(s16, Q *);
void sceVif1PkOpenGifTag(void *, u128);
void sceVif1PkAddGsData(void *, s32);
void sceVif1PkCloseGifTag(void *);
void SetVertexPkData(void *, s32, s32);
void sceVif1PkAddGsAD(void *, s32, s32);
/* What the code shows of this data; names of the fields are ours. */
typedef struct {
    s8 p00[0x4];
    /* 0x04 */ s16 EffectKind;
    s8 p06[0xA];
    /* 0x10 */ u16 VertexNum;
    s8 p12[0x42];
    /* 0x54 */ s32 pVertex;
} EFCTObjectHead;
void EFCTMakePacket(EFCTObjectHead *ef, void *pk) {
    Q a, b, c;

    a = D_002D2C90;
    EFCTGetGiftag(ef->EffectKind, &b);
    sceVif1PkOpenGifTag(pk, *(u128 *)&a);
    sceVif1PkAddGsData(pk, 0x7C);
    sceVif1PkCloseGifTag(pk);
    sceVif1PkOpenGifTag(pk, *(u128 *)&b);
    SetVertexPkData(pk, ef->pVertex, ef->VertexNum);
    sceVif1PkCloseGifTag(pk);
    c = D_002D2CA0;
    sceVif1PkOpenGifTag(pk, *(u128 *)&c);
    sceVif1PkAddGsAD(pk, 0x4E, 0x3A0001C0);
    sceVif1PkCloseGifTag(pk);
}
