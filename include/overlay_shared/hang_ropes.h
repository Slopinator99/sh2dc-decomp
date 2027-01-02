/* The hanging parts of model 0x517: they fall after the flags 23 and 24 are set (emr, erb, erc, esu).
   The original has one copy in each overlay; they are the same but for addresses, which the including file gives. */
#include "types.h"
#include "sub_character.h"

#define NULL ((void *)0)

#pragma opt_common_subs on

extern volatile u32 D_11377EC;

s8 *shCharacterGetSubCharacter();
f32 shGetDT();
void shCharacterStayObjectNthPartsGet1st();
void shCharacterStayObjectNthPartsSet();
#define EMR_FLAGS (D_11377EC)
typedef union { f32 f; s32 i; } FI;
extern FI SHARED_DATA1, SHARED_DATA2;
extern volatile s32 D_3FF780;
#define EMR_T1 SHARED_DATA1.f
#define EMR_T2 SHARED_DATA2.f
#define BONE0(id, t)     shCharacterStayObjectNthPartsGet1st(o, id, pos, rot);     tt = (t); { f32 d = tt * tt; pos[1] += 1000.0f * d; }     shCharacterStayObjectNthPartsSet(o, id, pos, rot);
#define BONE(id, t) \
    shCharacterStayObjectNthPartsGet1st(o, id, pos, rot); \
    tt = (t); py1 = &pos[1]; *py1 += 1000.0f * (tt * tt); \
    shCharacterStayObjectNthPartsSet(o, id, pos, rot);

void SHARED_FUNC(void) {
    SubCharacter *o;
    f32 pos[4];
    f32 rot[4];
    f32 *py;
    SubCharacter *pl;
    f32 *py1;
    f32 tt;

    o = (SubCharacter *)shCharacterGetSubCharacter(0x517, 0);
    if (o == NULL) {
        return;
    }
    if ((EMR_FLAGS >> 23) & 1) {
        EMR_T1 += shGetDT();
        BONE0(0x12, EMR_T1)
        BONE(0x13, EMR_T1)
        BONE(0x32, EMR_T1)
        BONE(0x33, EMR_T1)
    }
    if ((EMR_FLAGS >> 24) & 1) {
        EMR_T2 += shGetDT();
        BONE0(0x1E, EMR_T2)
        BONE(0x1F, EMR_T2)
        BONE(0x3E, EMR_T2)
        BONE(0x3F, EMR_T2)
    }
    pl = (SubCharacter *)D_3FF780;
    py = (f32 *)((s8 *)pl + 0x24);
    if (*py < -11200.0f) {
        EMR_FLAGS |= 0x800000;
    }
    if (*py < -16000.0f) {
        if (pl->pos.x < 61400.0f || !(pl->pos.x <= 62700.0f) ||
            !(pl->pos.z <= 56250.0f) || pl->pos.z < 55000.0f) {
            EMR_FLAGS |= 0x1000000;
        }
    }
    if (!((EMR_FLAGS >> 23) & 1)) {
        SHARED_DATA2.i = 0;
        SHARED_DATA1.i = 0;
    }
}
