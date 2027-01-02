/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"
#include "vector_types.h"

#define PL (*(volatile s32 *)0x3FF780)
#define PP (*(f32 * volatile *)0x003FF780)
#define ST(n) *(volatile s32 *)0x01137720 = (n); *(volatile s32 *)0x01137718 = 0
void FcRead();
void CharaDataLoadDemo();
void CharaAdminPlayableDisplay();
void playerSetEventFlag2000();
s32 DramaDemoMain();
s32 shPadGetTrigger(s32, u64);
s32 shSdStat();
void CharaDataDeleteOne();
void vcReturnPreAutoCamWork();
void shCharacterPlayerModelToPlayable();
void shCharacterSetPosAfterDemo(f32, s32, QuadWord *);
extern s32 D_127AA80;
extern s32 D_3D3100;
extern s32 D_01F26820;
extern s32 D_01F267F0;
extern QuadWord D_01F26850;

s32 func_01F25500(void) {
    QuadWord q;
    QuadWord *src;
    QuadWord *pq;
    s32 temp_v1;
    s32 *b;
    s32 r;

    temp_v1 = *(volatile s32 *)0x01137720;
    switch (temp_v1) {
    case 0:
        b = &D_127AA80;
        FcRead(&D_3D3100, b);
        CharaDataLoadDemo(&D_01F26820, 0);
        CharaAdminPlayableDisplay(0);
        playerSetEventFlag2000(PL, 1);
        ST(0x16);
    case 0x16:
        r = DramaDemoMain(&D_01F267F0);
        if (!(*(volatile f32 *)0x01144FB0 <= 1400.0f)) {
            *(volatile u32 *)0x011377F0 |= 0x20;
        }
        if (shPadGetTrigger(0, 0x40000000000000ULL) != 0 || (r != 0 && (shSdStat() & 0xF0) == 0)) {
            ST(0xD);
        }
        break;
    case 0xD:
        CharaDataDeleteOne(0x103);
        CharaAdminPlayableDisplay(0xF);
        vcReturnPreAutoCamWork(1);
        playerSetEventFlag2000(PL, 0);
        shCharacterPlayerModelToPlayable();
        src = &D_01F26850;
        pq = &q;
        *pq = *src;
        shCharacterSetPosAfterDemo(0.0f, PL, pq);
        *(volatile u32 *)0x01137870 |= V2001(0x20000, 0x10000000);
        V2001(*(volatile u32 *)0x0113786C |= 1, *(volatile u32 *)0x0113785C |= 2048);
        return 1;
    }
    return 0;
}
