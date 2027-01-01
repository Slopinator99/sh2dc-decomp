/* CFLAGS: -O2,p */
#include "sh_vu_inline.h"
typedef signed char s8; typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef float f32;
/* one track of the music: 0 off, 1 fading in, 2 on, 3 fading out */
typedef struct {
    u8 state;
    u8 fadeIn;
    u8 fadeOut;
    f32 volume;
} Track;
typedef struct {
    s8 fadeIn[7];
    s8 fadeOut[7];
    s8 pE[0xE];
} Area;
typedef struct {
    void *x0;
    s8 p4[0xC];
    f32 pos[4];
    f32 range;
    s32 page;
    s32 count;
    Area area[8];
    s8 p10C[0x14];
} Sound;
typedef struct {
    s8 p0[0x20];
    f32 pos[4];
} Chara;

extern Chara *D_003FF780;
extern s32 D_002E1ED0[];
extern f32 D_002E1EF0[];
extern Sound D_010F1690;
extern Sound D_010F17B0;
extern s8 D_010F1B80[];
extern s32 D_010F6B80;
extern s32 D_010F6B84;
extern s32 D_010F6B88;
extern s32 D_010F6B90;
extern f32 D_010F6B94;
extern Track D_010F6B98[7];
extern s32 D_01101B84;
extern s32 D_01101B88;
s32 BgmPageSet(void);
s32 DramaDemoNumber(void);
void *func_002984B8(void *, const void *, u32);
f32 shGetDT(void);
s32 shSdCall(s32, s32, s32, s32);
s32 shSdStat(void);
s32 shSdTrack(s32, s32);
void sndGetSoundAryByCharaPos(Sound *);

/* an assertion that does nothing in the released game, its test is still compiled */
#define ASSERT(c) ((c) ? (void)0 : (void)0)

void func_0019B0A0(void) {
    s32 i;
    s32 in;
    s32 out;
    s32 j;
    s32 t;
    s32 demo;
    f32 target;

    if (D_010F6B80 != D_010F6B84 && D_010F6B84 != 0) {
        for (i = 0; i < 7; i++) {
            if (D_010F6B98[i].state != 0) {
                break;
            }
        }
        if (i == 7) {
            shSdCall(0x3F3, 0, 0, 0);
            if (D_010F6B88 > 0) {
                shSdCall(D_010F6B88, 0, 0, 0);
            }
            D_010F6B80 = D_010F6B84;
        }
    } else if (D_010F6B88 != 0 && (shSdStat() & 0xF) == 0 && D_010F6B90 == 0) {
        D_010F6B88 = 0;
        if (D_010F6B84 > 0) {
            shSdCall(D_010F6B84, fpToInt(127.0f * D_010F6B94), 0, 0);
        }
        for (i = 0; i < 7; i++) {
            shSdTrack(i + 1, 0);
        }
        func_002984B8(&D_010F17B0, &D_010F1690, sizeof(Sound));
    }
    if (D_010F6B80 != 0 && D_010F6B88 == 0) {
        D_010F17B0.x0 = D_010F1B80;
        if (D_003FF780 == 0) {
            vuUnitW(D_010F17B0.pos);
        } else {
            D_010F17B0.pos[0] = D_003FF780->pos[0];
            D_010F17B0.pos[1] = D_003FF780->pos[1];
            D_010F17B0.pos[2] = D_003FF780->pos[2];
            D_010F17B0.pos[3] = 1.0f;
        }
        D_010F17B0.range = 50.0f;
        D_010F17B0.page = BgmPageSet();
        if (D_01101B84 == 0xF && D_01101B88 == 0xB) {
            D_010F17B0.page = 0xF;
        }
        if (D_01101B84 == 0xF && (D_01101B88 == 4 || D_01101B88 == 0xB)) {
            sndGetSoundAryByCharaPos(&D_010F17B0);
        }
        for (i = 0; i < 7; i++) {
            out = 0;
            in = 0;
            for (j = 0; j < D_010F17B0.count; j++) {
                t = D_010F17B0.area[j].fadeIn[i];
                if (D_002E1ED0[in] < D_002E1ED0[t]) {
                    in = t;
                }
                t = D_010F17B0.area[j].fadeOut[i];
                if (D_002E1ED0[out] < D_002E1ED0[t]) {
                    out = t;
                }
            }
            ASSERT(in == 0 || (in != 0 && out != 0));
            if (in == 0) {
                if (D_010F6B98[i].state != 0) {
                    D_010F6B98[i].state = 3;
                }
            } else if (D_010F6B98[i].state == 0 || D_010F6B98[i].state == 3) {
                D_010F6B98[i].state = 1;
                D_010F6B98[i].fadeIn = in;
                D_010F6B98[i].fadeOut = out;
            }
        }
    } else {
        D_010F1690.x0 = D_010F1B80;
        if (D_003FF780 == 0) {
            vuUnitW(D_010F1690.pos);
        } else {
            D_010F1690.pos[0] = D_003FF780->pos[0];
            D_010F1690.pos[1] = D_003FF780->pos[1];
            D_010F1690.pos[2] = D_003FF780->pos[2];
            D_010F1690.pos[3] = 1.0f;
        }
        D_010F1690.range = 50.0f;
        D_010F1690.page = BgmPageSet();
        if (D_01101B84 == 0xF && D_01101B88 == 4) {
            sndGetSoundAryByCharaPos(&D_010F1690);
        }
    }
    for (i = 0; i < 7; i++) {
        if (D_010F6B98[i].state == 1) {
            if (D_010F6B98[i].fadeIn == 4) {
                D_010F6B98[i].volume = 1.0f;
            } else {
                D_010F6B98[i].volume += shGetDT() / D_002E1EF0[D_010F6B98[i].fadeIn];
            }
            if (D_010F6B98[i].volume >= 1.0f) {
                D_010F6B98[i].state = 2;
                D_010F6B98[i].volume = 1.0f;
            }
            shSdTrack(i + 1, fpToInt(127.0f * D_010F6B98[i].volume));
        } else if (D_010F6B98[i].state == 3) {
            if (D_010F6B98[i].fadeOut == 4) {
                D_010F6B98[i].volume = 0.0f;
            } else {
                D_010F6B98[i].volume -= shGetDT() / D_002E1EF0[D_010F6B98[i].fadeOut];
            }
            if (D_010F6B98[i].volume <= 0.0f) {
                D_010F6B98[i].state = 0;
                D_010F6B98[i].volume = 0.0f;
            }
            shSdTrack(i + 1, fpToInt(127.0f * D_010F6B98[i].volume));
        }
    }
    switch (D_01101B88) {
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
        target = 0.5f;
        break;
    case 0xF:
    default:
        demo = DramaDemoNumber();
        if (demo != 0x61 && demo != 0x50 && demo != 0x3E && demo != 0x3D && demo != 0x3C && demo != 0x3B && demo != 0x3A &&
            demo != 0x39 && demo != 0x37 && demo != 0x36 && demo != 0x35 && demo != 0x38 && demo != 0x32 && demo != 0x31 &&
            demo != 0x29 && demo != 0x28 && demo != 0x27 && demo != 0x26 && demo != 0x16 && demo != 0x15 && demo != 0xE &&
            demo != 0x12 && demo != 0x10 && demo != 3 && demo != 2 && demo != 1 && demo != 0) {
            target = 0.7f;
        } else {
            target = 1.0f;
        }
        break;
    }
    if (D_010F6B94 > target) {
        D_010F6B94 = fpMax(D_010F6B94 - shGetDT() / 2.0f, target);
        shSdCall(0x3FC, fpToInt(127.0f * D_010F6B94), 0, 0);
    } else if (D_010F6B94 < target) {
        D_010F6B94 = fpMin(D_010F6B94 + shGetDT() / 2.0f, target);
        shSdCall(0x3FC, fpToInt(127.0f * D_010F6B94), 0, 0);
    }
}
