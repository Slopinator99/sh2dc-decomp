/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"

typedef int u128 __attribute__((mode(TI)));
#define F(e, t, o) (*(t *)((s8 *)(e) + (o)))
typedef struct { f32 v[5][5]; } Tbl;
extern Tbl obj_stay_skelton;
extern void *D_003FF780;
extern u8 D_003FFCBA;
extern u8 D_01236254;
extern f32 D_003FFC74;
void PlayerCheckHuggingAttack(void) {
    Tbl t = obj_stay_skelton;
    s32 i;
    switch (F(D_003FF780, u16, 0x130)) {
    case V2001(0x35, 0x2F): i = 0; break;
    case V2001(0x3C, 0x36): i = 1; break;
    case V2001(0x3F, 0x39): i = 2; break;
    case V2001(0x41, 0x3B): i = 3; break;
    case V2001(0x44, 0x3E): i = 4; break;
    default: return;
    }
    D_003FFCBA = 1;
    D_003FFC74 = t.v[D_01236254][i];
}
