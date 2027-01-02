/* CFLAGS: -O1,p */
#include "types.h"
#include "vector_types.h"

#define PL (*(volatile s32 *)0x3FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void FcRead();
s32 FcGetFileSize();
void fsSync();
s32 charaDataGetJamesAnime();
void playerSetEventFlag2000();
void shCharacterPlayerModelToDrama();
s32 DramaDemoMain();
void shCharacterPlayerModelToPlayable();
void vcReturnPreAutoCamWork();
void shCharacterSetPosAfterDemo(f32, s32, QuadWord *);
extern u8 D_127AA80[];
extern s32 D_3D2620;
extern s32 D_3D2618;
extern s32 D_01F28590;
extern QuadWord D_01F285C0;

s32 func_01F25500(void) {
    QuadWord q;
    QuadWord *src;
    QuadWord *pq;
    s32 temp_v1;
    u8 *b;
    s32 n;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        b = D_127AA80;
        FcRead(&D_3D2620, b);
        n = FcGetFileSize(&D_3D2620);
        *(u8 **)0x01F287D8 = D_127AA80 + ((n + 0x7FF) & ~0x7FF);
        b = *(u8 **)0x01F287D8;
        FcRead(&D_3D2618, b);
        fsSync(0, -1);
        *(s32 *)0x01F287D8 = charaDataGetJamesAnime(PL, *(s32 *)0x01F287D8);
        playerSetEventFlag2000(PL, 1);
        shCharacterPlayerModelToDrama();
        ST(0x16);
    case 0x16:
        if (DramaDemoMain(&D_01F28590) != 0) {
            ST(0xD);
        }
        break;
    case 0xD:
        *(s32 *)0x01F287D8 = charaDataGetJamesAnime(PL, *(s32 *)0x01F287D8);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        vcReturnPreAutoCamWork(1);
        src = &D_01F285C0;
        pq = &q;
        *pq = *src;
        shCharacterSetPosAfterDemo(1.91986f, PL, pq);
        return 1;
    }
    return 0;
}
