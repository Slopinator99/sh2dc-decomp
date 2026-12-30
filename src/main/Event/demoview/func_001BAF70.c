/* CFLAGS: -O2,p */
/* DramaDemoInit (src/Event/demoview.c, beta debug symbols, gap) */
#include "version.h"
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { s32 x0; u32 x4; s32 x8; s32 xC; s16 x10; } Chr;
typedef struct { s8 name[0x20]; s16 x20; s16 x22; s32 x24; } DemoChr;
typedef struct { s8 p0[0x20]; f32 x20[4]; } Player;
typedef struct { s32 x0; s8 *x4; void *x8; } Demo;
extern Player *D_003FF780;
extern DemoChr D_002E3860[];
extern s8 D_003C3C50[];
extern Chr *D_011444D8;
extern s32 D_01144500;
extern s16 D_01144508;
extern s16 D_01144510;
extern s16 D_01144518;
extern s32 D_01144520;
extern s16 D_01144528;
extern s16 D_01144530;
extern s16 D_01144538;
extern s16 D_01144540;
extern s8 *D_01144548;
extern Chr *D_01144550[];
extern s8 D_01144570[0x360];
extern s8 D_011448D0[0x360];
extern s8 D_01144C30[0x360];
extern s32 D_01144F98;
extern f32 D_01144FA8;
extern s32 D_01144FB0;
extern s32 D_01144FB8;
Chr *shCharacterGetSubCharacter(u16, s16);
Chr *CharaWorkCreate(s16, s16, f32 *, f32 *, s32);
void shQzero(void *, s32);
s16 DdsReadShort(void);
void DramaDemoAnimationStart(void *);
void DdsPlayKey(void);
void DdsPlayCamera(void);
void DdsPlayLight(s32);
void DdsPlayCharacter(s32);
void func_002984B8(void *, void *, u32);
s32 func_0029B438(s8 *, s8 *);
void func_0029B7D0(s8 *, s8 *, s32);
void func_0029B988(s8 *, s8 *, s32);
void func_00279C90(Chr *);

static inline void copyName(s8 *a_, s8 *b_, s32 c_) {
    s8 *a = a_;
    s8 *b = b_;
    s32 c = c_;

    func_0029B988(a, b, c);
}
s32 DramaDemoInit(Demo *demo) {
    VuVec pos;
    VuVec rot;
    s8 name[0x20] __attribute__((aligned(16)));
    s32 i;
    s32 j;
    u8 c;

    pos[0] = D_003FF780->x20[0];
    pos[1] = D_003FF780->x20[1];
    pos[2] = D_003FF780->x20[2];
    pos[3] = 1.0f;
    vuUnitW(rot);
    D_01144548 = demo->x4;
    func_0029B7D0(D_01144548, D_003C3C50, 3);
    D_01144548 += 0x10;
    D_01144FA8 = DdsReadShort();
    D_01144548 += 2;
    D_01144538 = *D_01144548++;
    D_01144530 = *D_01144548++;
    D_01144528 = *D_01144548++;
    D_01144548++;
    D_01144520 = *D_01144548++;
    for (i = 0; i < D_01144520; i++) {
        copyName(name, D_01144548, 0x10);
        D_01144548 += 0x10;
        for (j = 0;; j++) {
            if (func_0029B438(name, D_002E3860[j].name) == 0) {
                D_01144550[i] = shCharacterGetSubCharacter(D_002E3860[j].x20, D_002E3860[j].x22);
                if (D_01144550[i] == 0) {
                    D_01144550[i] = CharaWorkCreate(D_002E3860[j].x20, D_002E3860[j].x22, pos, rot, 0);
                }
                D_01144550[i]->x4 |= 0x10;
                break;
            }
        }
    }
    shQzero(D_01144570, 0x360);
    shQzero(D_011448D0, 0x360);
    D_01144500 = 0;
    D_01144FB0 = 0;
    D_01144F98 = 0;
    D_01144540 = D_01144528 + (D_01144538 + D_01144530);
    D_01144FB8 = 0;
    D_01144518 = 0;
    D_01144510 = 0;
    D_01144508 = 0;
    DdsReadShort();
    for (;;) {
        c = *D_01144548;
        D_01144548 += 1;
        if (c == 0xFF) {
            break;
        }
        if (c == 0) {
            DdsPlayKey();
        } else if (c == 1) {
            DdsPlayCamera();
        } else if (c - 2 < D_01144540) {
            DdsPlayLight(c - 2);
        } else {
            DdsPlayCharacter(c - D_01144540 - 2);
        }
    }
    if ((D_01144FB8 >> 2) & 1) {
        DramaDemoAnimationStart(demo->x8);
        D_01144FB8 &= ~4;
    }
    if (D_01144FB8 & 1) {
        for (i = 0; i < D_01144520; i++) {
            if (D_01144550[i]->x10 == 0x100 || D_01144550[i]->x10 == 0x101 || D_01144550[i]->x10 == 0x102 || D_01144550[i]->x10 == 0x103) {
#if defined(VERSION_2001) && !defined(VERSION_PAL)
                func_00279C90(D_01144550[i]);
#else
                D_011444D8 = D_01144550[i];
                D_01144FB8 |= 0x400;
#endif
            }
        }
        D_01144FB8 &= ~1;
    }
    func_002984B8(D_01144C30, D_011448D0, 0x360);
    return 1;
}
