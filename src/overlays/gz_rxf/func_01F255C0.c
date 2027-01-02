/* CFLAGS: -O1,p */
#include "types.h"
#include "version.h"

#pragma opt_common_subs on
#pragma opt_common_subs on
typedef union { f32 f; s32 i; } FI;
typedef struct { __int128 v; } Q16;
typedef union { Q16 q; f32 f[4]; } V4;
extern volatile s32 ev_s_step;
extern volatile s32 D_1137720;
extern volatile s32 D_3FF780;
extern u32 D_11377E8;
extern volatile u32 D_11378B4;
extern u8 D_1236255;
extern volatile s32 D_10F6B88;
extern FI D_1137700;
extern FI D_01F2A598;
extern FI D_01F2A5A8;
extern s32 D_01F2A5A0;
extern s32 D_01F2A590;
extern f32 D_01F2A5BC;
extern s32 D_01F2A5B0[];
extern s32 D_01F2A320, D_01F2A330, D_01F2A340, D_01F2A350, D_01F2A360, D_01F2A370;
extern s32 D_01F2A3B0, D_01F2A3C0, D_01F2A3D0, D_01F2A380;
extern s32 D_3D3500, D_3D3508, D_127AA80;
#define PL D_3FF780
#define ST(n) D_1137720 = (n); ev_s_step = 0
#define B(n) ((D_11377E8 >> (n)) & 1)
#define PI 3.1415927f
void playerSetEventFlag4000();
void playerSetEventFlag2000();
void playerRequestEventAnime();
s32 EvSubItemUse0();
s32 evMessageStep();
s32 EvSubQuestion();
s32 fontGetStatus();
void CharaWorkCreate();
void SeCallPos(s32, f32, ...);
void shCharacter_Manage_Delete();
void ItemGet();
void FcRead();
void DramaDemoFade();
s32 fsSync();
void shSdBgmRequest();
void CharaAdminPlayableDisplay();
void vcReturnPreAutoCamWork();
s32 DramaDemoMain();
s32 shPadGetTrigger(s32, u64);
f32 shGetDT(void);
void func_01F27130(s32, f32);
s32 shCharacterGetSubCharacter();
void shCharacterStayObjectNthPartsGet1st();
void shCharacterStayObjectNthPartsSet();
f32 shAngleRegulate(f32);
s32 fptosi(f32);

#define OK() { u8 lv_ = D_1236255; switch (lv_) { case 0: if (B(12) && B(16) && B(20)) { ok = 1; } else { ok = 0; } break; case 1: if (B(14) && B(17) && B(23)) { ok = 1; } else { ok = 0; } break; default: if (B(13) && B(18) && B(23)) { ok = 1; } else { ok = 0; }} }

#define PIECE(bit, clr, set1, set2, id, p, q, r)    \
    if (B(bit)) {                                  \
        D_11377E8 &= ~(clr);                       \
        D_11377E8 |= (set1);                       \
        D_11377E8 |= (set2);                       \
        CharaWorkCreate(id, 0, p, q, 0);               \
        SeCallPos(0x4DC2, 1.0f, r, 0);           \
    }

#define CLR2(bit, c1, c2)                          \
    if (B(bit)) {                                  \
        D_11377E8 &= ~(c1);                        \
        D_11377E8 &= ~(c2);                        \
    }

s32 func_01F255C0(void) {
    s32 o;
    s32 ok;
    s32 s;
    s32 i;
    V4 a;
    V4 b;

    s = D_1137720;
    switch (s) {
    case 0:
        D_01F2A598.i = 0;
        D_11378B4 |= V2001(0x20000000, 0x100);
        playerSetEventFlag4000(PL, 1);
        playerRequestEventAnime(0x65);
        if (B(3) || B(6) || B(9)) {
            ST(0x21);
        } else if (B(4) || B(7) || B(10)) {
            ST(0x22);
        } else if (B(5) || B(8) || B(11)) {
            ST(0x23);
        } else if (B(0)) {
            if (B(13)) {
                ST(0x24);
            } else if (B(14)) {
                ST(0x25);
            } else if (B(15)) {
                ST(0x26);
            } else {
                ST(0x1E);
            }
        } else if (B(1)) {
            if (B(17)) {
                ST(0x24);
            } else if (B(18)) {
                ST(0x25);
            } else if (B(19)) {
                ST(0x26);
            } else {
                ST(0x1E);
            }
        } else {
            if (B(21)) {
                ST(0x24);
            } else if (B(22)) {
                ST(0x25);
            } else if (B(23)) {
                ST(0x26);
            } else {
                ST(0x1E);
            }
        }
        break;
    case 0x21:
        if (EvSubItemUse0(V2001(0x45, 0x42), 0x18, 0, 0, 0, 0) == 0) {
            break;
        }
        PIECE(3, 0x8, 0x2000, 0x1000, 0x718, &D_01F2A320, &D_01F2A330, &D_01F2A3B0)
        PIECE(6, 0x40, 0x20000, 0x10000, 0x718, &D_01F2A340, &D_01F2A350, &D_01F2A3C0)
        PIECE(9, 0x200, 0x200000, 0x100000, 0x718, &D_01F2A360, &D_01F2A370, &D_01F2A3D0)
        ST(6);
        break;
    case 0x22:
        if (EvSubItemUse0(V2001(0x43, 0x40), 0x19, 0, 0, 0, 0) == 0) {
            break;
        }
        PIECE(4, 0x10, 0x4000, 0x1000, 0x719, &D_01F2A320, &D_01F2A330, &D_01F2A3B0)
        PIECE(7, 0x80, 0x40000, 0x10000, 0x719, &D_01F2A340, &D_01F2A350, &D_01F2A3C0)
        PIECE(10, 0x400, 0x400000, 0x100000, 0x719, &D_01F2A360, &D_01F2A370, &D_01F2A3D0)
        ST(6);
        break;
    case 0x23:
        if (EvSubItemUse0(V2001(0x44, 0x41), 0x1A, 0, 0, 0, 0) == 0) {
            break;
        }
        PIECE(5, 0x20, 0x8000, 0x1000, 0x71A, &D_01F2A320, &D_01F2A330, &D_01F2A3B0)
        PIECE(8, 0x100, 0x80000, 0x10000, 0x71A, &D_01F2A340, &D_01F2A350, &D_01F2A3C0)
        PIECE(11, 0x800, 0x800000, 0x100000, 0x71A, &D_01F2A360, &D_01F2A370, &D_01F2A3D0)
        ST(6);
        break;
    case 0x24:
        if (EvSubQuestion(0x1B) == 0) {
            break;
        }
        if (fontGetStatus() == 0) {
            CLR2(13, 0x2000, 0x1000)
            CLR2(17, 0x20000, 0x10000)
            CLR2(21, 0x200000, 0x100000)
            shCharacter_Manage_Delete(0, 0x718, 0);
            ItemGet(V2001(0x45, 0x42));
            ST(0xD);
        } else {
            ST(6);
        }
        break;
    case 0x25:
        if (EvSubQuestion(0x1C) == 0) {
            break;
        }
        if (fontGetStatus() == 0) {
            CLR2(14, 0x4000, 0x1000)
            CLR2(18, 0x40000, 0x10000)
            CLR2(22, 0x400000, 0x100000)
            shCharacter_Manage_Delete(0, 0x719, 0);
            ItemGet(V2001(0x43, 0x40));
            ST(0xD);
        } else {
            ST(6);
        }
        break;
    case 0x26:
        if (EvSubQuestion(0x1D) == 0) {
            break;
        }
        if (fontGetStatus() == 0) {
            CLR2(15, 0x8000, 0x1000)
            CLR2(19, 0x80000, 0x10000)
            CLR2(23, 0x800000, 0x100000)
            shCharacter_Manage_Delete(0, 0x71A, 0);
            ItemGet(V2001(0x44, 0x41));
            ST(0xD);
        } else {
            ST(6);
        }
        break;
    case 0x1E:
        if (evMessageStep(6) == 0) {
            break;
        }
        ST(0x1F);
        break;
    case 0x1F: {
        s32 n;
        switch (D_1236255) {
        case 0:
            n = 7;
            break;
        case 1:
            if (B(0)) {
                n = 9;
            } else {
                n = B(1) ? 0xD : 0xB;
            }
            break;
        default:
            if (B(0)) {
                n = 0xC;
            } else if (B(1)) {
                n = 8;
            } else {
                n = 0xA;
            }
        }
        if (evMessageStep(n) == 0) {
            break;
        }
        ST(6);
        break;
    }
    case 6:
        OK()
        if (ok) {
            FcRead(&D_3D3508, (s32 *)&D_127AA80);
        } else {
            FcRead(&D_3D3500, (s32 *)&D_127AA80);
        }
        ST(0x1A);
        asm { V2001(, nop) }
    case 0x1A:
        if (EvSubQuestion(4) == 0) {
            break;
        }
        if (fontGetStatus() == 0) {
            ST(0x11);
        } else {
            ST(0xD);
        }
        break;
    case 0x11:
        DramaDemoFade();
        if (fsSync(1, -1) < 0) {
            break;
        }
        OK()
        if (ok) {
            shSdBgmRequest(0x22);
        }
        ST(0x10);
        asm { nop }
    case 0x10:
        DramaDemoFade();
        if (D_10F6B88 != 0) {
            break;
        }
        ST(0x17);
        asm { nop }
    case 0x17:
        D_01F2A5A8.i = 0;
        for (D_01F2A5A0 = 0; (i = D_01F2A5A0) < 3; D_01F2A5A0++) {
            D_01F2A5B0[i] = 0;
        }
        for (D_01F2A5A0 = 4; (i = D_01F2A5A0) < 0xD; D_01F2A5A0++) {
            D_01F2A5B0[i] = 0;
        }
        OK()
        if (ok) {
            D_11377E8 |= 0x1000000;
            D_1137700.i = 0x41700000;
            func_01F27130(1, 15.0f);
        } else {
            D_01F2A590 = 1;
            D_1137700.i = 0x40C00000;
            func_01F27130(0, 6.0f);
        }
        playerSetEventFlag2000(PL, 1);
        CharaAdminPlayableDisplay(0);
        D_1137720 = s = 0x18;
        ev_s_step = 0;
        D_01F2A598.i = 0x40400000;
    case 0x18:
        OK()
        D_1137700.f -= shGetDT();
        D_01F2A5A8.f += shGetDT();
        D_01F2A598.i = 0x40400000;
        if (ok) {
            func_01F27130(1, 15.0f);
        } else {
            func_01F27130(0, 6.0f);
        }
        {
            f32 v = D_1137700.f;
            f32 z = 0.0f;
            if (v < z) {
                D_1137700.i = 0;
            }
        }
        if (DramaDemoMain(&D_01F2A380) == 0) {
            break;
        }
        if (shPadGetTrigger(0, 0x40000000000000ULL) != 0) {
            D_1137700.i = 0;
        }
        ST(0xB);
        break;
    case 0xB:
        OK()
        playerSetEventFlag2000(PL, 0);
        playerSetEventFlag4000(PL, 1);
        playerRequestEventAnime(0x65);
        CharaAdminPlayableDisplay(0xF);
        vcReturnPreAutoCamWork(1);
        if (ok) {
            shCharacter_Manage_Delete(0, 0x718, 0);
            shCharacter_Manage_Delete(0, 0x719, 0);
            shCharacter_Manage_Delete(0, 0x71A, 0);
            ST(0xD);
        } else {
            ST(0xA);
        }
        break;
    case 0xA:
        D_1137700.f -= shGetDT();
        D_01F2A598.i = 0x40400000;
        {
            f32 v = D_1137700.f;
            f32 z = 0.0f;
            if (v < z) {
                D_1137700.i = 0;
            }
        }
        if (evMessageStep(5) == 0) {
            break;
        }
        {
            f32 z;
            asm { mtc1 zero, z }
            if (z == D_1137700.f) {
                D_01F2A590 = 0;
                ST(0xD);
            }
        }
        break;
    case 0xD:
        D_01F2A590 = 0;
        playerSetEventFlag4000(PL, 0);
        D_11377E8 &= ~1;
        D_11377E8 &= ~2;
        D_11377E8 &= ~4;
        return 1;
    }

    {
        f32 v = D_01F2A598.f - shGetDT();
        f32 z;
        D_01F2A598.f = v;
        z = 0.0f;
        if (v == z) {
            goto skip;
        }
    }
    {
        if (D_01F2A598.f < 0.0f) {
            D_01F2A598.i = 0;
        }
        o = shCharacterGetSubCharacter(0x524, 0);
        shCharacterStayObjectNthPartsGet1st(o, 3, &a, &b);
        b.f[2] = D_01F2A5BC = shAngleRegulate(D_01F2A5BC + D_01F2A598.f * (PI * (shGetDT() / 15.0f)) / 3.0f);
        shCharacterStayObjectNthPartsSet(o, 3, &a, &b);
    }
skip:
    if (B(24) && s != 0x18) {
        shCharacterStayObjectNthPartsGet1st(o, 2, &a, &b);
        b.f[1] = PI;
        shCharacterStayObjectNthPartsSet(o, 2, &a, &b);
        D_01F2A5A0 = fptosi(D_01F2A5A8.f);
        D_01F2A5A8.i = 0x41700000;
        if (ok) {
            func_01F27130(1, 15.0f);
        } else {
            func_01F27130(0, 6.0f);
        }
        D_01F2A5A8.f = D_01F2A5A0;
    }
    return 0;
}
