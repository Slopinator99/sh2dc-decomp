/* CFLAGS: -O2,p */
#include "version.h"
#include "sub_character.h"
#include "sh2_types.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { f32 vol; s8 fr; s8 p[3]; } Si; typedef struct { Si s[4]; } Si4 __attribute__((aligned(16)));
typedef struct { s32 p[2]; u32 x8; } Mt;
extern SubCharacter *D_003FF780; extern Si4 D_003A6960; extern u8 D_003FF7F0, D_003FFCAC, D_003FFCB2, D_003FFCB7, D_003FFCB9, D_003FFCBC, D_003FFC0C[]; extern s8 D_003FFCB6; extern s32 D_003FF808, D_003FFA00, obj_outdoor_skelton, D_003FF8B4; extern Mt *D_003FFA30, *D_003FF9F0; extern u16 D_003FFCAE; extern f32 D_003FFC14, D_003FFC90;
_AnimeInfo *shCharacterAnimeGetInfo_(SubCharacter *, s32); s32 shCharacterAnimeFrameGet_(SubCharacter *, s32); void shJamesSoundOn(SubCharacter *, u16, f32, s32); void SeCallPosChange(s32, f32, f32 *, s32); void shSdSeStop(s32); s32 shRandI(void); f32 shRandF(void);
#define FR(a, b) si.s[0].fr = a; si.s[1].fr = b
static inline s32 ne(f32 a, f32 b) { return a != b; }
static inline s32 le(f32 a, f32 b) { return a <= b; }
static inline s32 ge(f32 a, f32 b) { return a >= b; }
static inline s32 lt(f32 a, f32 b) { return a < b; }
static inline s32 ge2(f32 a, f32 b) { if (a < b) return 0; return 1; }
void PlayerCheckSoundUpper(void) {
    _AnimeInfo *anim; s32 i; u16 se; u16 se2; u32 mat; s16 frame; Si4 si; f32 zf; s32 b1;
    anim = shCharacterAnimeGetInfo_(D_003FF780, 1);
    si = D_003A6960;
    frame = shCharacterAnimeFrameGet_(D_003FF780, 1);
    se = se2 = 0;
    switch (D_003FF7F0) {
    case 9: case 0xB: case 0xA: if (D_003FFCAC == 8) { se2 = se = 0x2B3B; } break;
    case 0: break;
    case 0x15: se = 0x2B0A; break;
    case 0x1C:
        switch (D_003FFCAC) {
        case 5: se = 0x2B13; se2 = (shRandI() & 1) ? 0x2B0A : 0x2B0B; break;
        case 6: se = 0x2B13; se2 = (shRandI() & 1) ? 0x2B0A : 0x2B0B; break;
        case 8: se = 0x2B1F; se2 = (shRandI() & 1) ? 0x2B0A : 0x2B0B; break;
        case 1: switch (anim->name) { case 0xD1: case 0xD2: se = 0x2B15; break; } break;
        case 2: switch (anim->name) { case 0x104: se = 0x2B3C; break; default: se = 0x2B2D; break; } break;
        case 3: if (anim->name == 0x130) se = 0x2B2A; break;
        case 4: switch (anim->name) { case 0x1FE: case 0x1FF: se = se2 = 0x2B2F; break; } break;
        }
        break;
    case 0x12: case 0x13:
        if (D_003FF7F0 == 0x12) { if (D_003FFA00 == 1) mat = D_003FFA30->x8; } else { if (obj_outdoor_skelton == 1) mat = D_003FF9F0->x8; }
        switch (mat) {
        case 12: se = 0x2B02; break;
        case 0: se = 0x2B02; break;
        case 1: se = 0x2B08; break;
        case 2: se = 0x2B06; break;
        case 3: se = 0x2B05; break;
        case 4: se = 0x2B08; break;
        case 5: se = 0x2B03; break;
        case 6: switch (D_003FF8B4) { case 0x7A: case 0x7C: case 0x7E: case 0x80: se = 0x4977; break; default: se = 0x2B05; break; } break;
        case 7: se = 0x2B02; break;
        case 8: se = 0x2B07; break;
        case 9: se = 0x2B03; break;
        case 10: se = 0x2B04; break;
        case 11: se = 0x2B03; break;
        default: se = 0x2B02; break;
        }
        break;
    case 0x1D: if (D_003FF808 == 0) se = 0x2B0D; break;
    case 0x11:
        mat = ((Mt *)D_003FF780->eye.hobj.wall.pd)->x8;
        switch (mat) { case 0: case 5: case 12: se = 0x2B1A; break; case 9: case 11: se = 0x2B1C; break; case 7: se = 0x2B1B; break; case 1: case 2: case 3: case 4: case 6: case 8: case 10: default: se = 0x2B1A; break; }
        break;
    case 2: if (D_003FFCAC == 7) se = 0x2B11; break;
    case 3: se = 0x2B09; break;
    case 0x19:
        if (D_003FFCB7 != 0) { se = 0x2B10; switch (D_003FF780->battle.id) { case V2001(0x33, 0x2D): se2 = 0x3EF8; break; case V2001(0x37, 0x31): se2 = 0x3EFA; break; } }
        else {
            switch (shRandI() % 3) { case 0: se = 0x2B0C; break; case 1: se = 0x2B0D; break; case 2: se = 0x2B0E; break; }
            switch (D_003FF780->battle.id) {
            case V2001(0x2C, 0x26): case V2001(0x2D, 0x27): case V2001(0x2E, 0x28): case V2001(0x2F, 0x29): case V2001(0x30, 0x2A): case V2001(0x31, 0x2B): case V2001(0x43, 0x3D): se2 = 0x2B3D; break;
            case V2001(0x32, 0x2C): se2 = 0x3EF9; break;
            case V2001(0x38, 0x32): se2 = 0x3EFB; break;
            case V2001(0x3C, 0x36): se2 = (shRandI() & 1) ? 0x484A : 0x484B; break;
            case V2001(0x41, 0x3B): se2 = (shRandI() & 1) ? 0x49A8 : 0x49A9; break;
            }
        }
        break;
    case 0x18: se = 0x2B0C; se2 = 0x2B3E; break;
    }
    switch (D_003FF7F0) {
    case 9: case 0xB: case 0xA: if (D_003FFCAC == 8) { FR(5, 0x12); si.s[1].vol = si.s[0].vol = 0.3f; } break;
    case 0x15: si.s[0].fr = 2; si.s[0].vol = 0.8f; break;
    case 0x1C:
        switch (D_003FFCAC) {
        case 1: switch (anim->name) { case 0xD1: si.s[0].fr = 0x15; break; case 0xD2: si.s[0].fr = 0x1A; break; } si.s[0].vol = 0.8f; break;
        case 2: switch (anim->name) { case 0x104: si.s[0].fr = 0xC; break; default: si.s[0].fr = 0x17; break; } si.s[0].vol = 0.8f; break;
        case 3: if (anim->name == 0x130) { si.s[0].fr = 0x11; si.s[0].vol = 0.8f; } break;
        case 4: switch (anim->name) { case 0x1FE: FR(7, 0xE); break; case 0x1FF: FR(3, 0xA); break; } si.s[0].vol = si.s[1].vol = 0.8f; break;
        case 5:
            if (anim->speed > 0) {
                switch (D_003FFCB2) { case 3: if (D_003FFCB9) { FR(7, 7); } else { FR(0xB, 0xB); } se2++; break; case 4: if (D_003FFCB9) { FR(7, 7); } else { FR(0xA, 0xA); } break; }
                si.s[0].vol = 0.9f; si.s[1].vol = 0.7 * shRandF();
            }
            break;
        case 6:
            if (anim->speed > 0) {
                switch (D_003FFCB2) { case 5: FR(8, 7); se2++; break; case 3: if (D_003FFCB9) { FR(2, 2); } else { FR(8, 8); } se2++; break; case 4: if (D_003FFCB9) { FR(9, 9); } else { FR(0xF, 0xD); } break; }
                si.s[0].vol = 0.9f; si.s[1].vol = 0.7 * shRandF();
            }
            break;
        case 8:
            if (anim->speed > 0) {
                switch (D_003FFCB2) { case 3: if (D_003FFCB6 == 0) { FR(8, 8); } else { FR(0xB, 0xB); } se2++; break; case 4: if (D_003FFCB6 == 0) { FR(0x11, 0x11); } else { FR(0x12, 0x12); } break; }
                si.s[0].vol = 0.9f; si.s[1].vol = 0.7 * shRandF();
            }
            break;
        }
        break;
    case 0x12: case 0x13: si.s[0].fr = 1; si.s[0].vol = 0.5f; break;
    case 0x1D: if (D_003FF808 == 0) { switch (D_003FFCB2) { case 7: si.s[0].fr = 4; si.s[0].vol = 0.9f; break; case 6: si.s[0].fr = 8; si.s[0].vol = 0.9f; break; } } break;
    case 0x11: si.s[0].fr = 4; si.s[0].vol = 0.6f; break;
    case 2: if (D_003FFCAC == 7) { si.s[0].fr = 4; si.s[0].vol = 0.4f; } break;
    case 3: si.s[0].fr = 1; si.s[0].vol = 0.3f; break;
    case 0x19: si.s[0].fr = 1; si.s[0].vol = 0.7f; if (se2) { si.s[1].fr = 1; si.s[1].vol = 0.7f; } break;
    case 0x18: si.s[0].fr = 1; si.s[0].vol = 0.7f; si.s[1].fr = 1; si.s[1].vol = 0.7f; break;
    }
    for (i = 0; i < 4; i++) { 
        if (si.s[i].fr >= 0 && frame >= 0) {
            if (frame >= si.s[i].fr) {
                if (D_003FFC0C[i] == 0) { Si *p = &si.s[i]; { s32 n = i == 1 ? se2 : se; shJamesSoundOn(D_003FF780, n, (*p).vol, 0); } if ((*p).vol > 0.6f) D_003FFCBC = 1; }
                D_003FFC0C[i] = 1;
            } else D_003FFC0C[i] = 0;
        }
    }
    if (D_003FFCAC == 7) {
        if (D_003FFCB6 == -1) {
            if (D_003FFC14) {
                D_003FFC14 -= 0.07f;
                { f32 *q = (f32 *)(ShVec4 *)&D_003FF780->pos; SeCallPosChange(0x2B24, D_003FFC14, q, 0); }; { f32 *q = (f32 *)(ShVec4 *)&D_003FF780->pos; SeCallPosChange(0x2B25, D_003FFC14, q, 0); };
                if (D_003FFC14 <= 0.0f) D_003FFC14 = 0.0f;
            } else { shSdSeStop(0x2B24); shSdSeStop(0x2B25); }
        }
        if (D_003FFC14 > 0.6f) D_003FFCBC = 1;
    }
    if (D_003FFCAC == 4) {
        if (D_003FFCB6 == -1 || D_003FFCAE == 0) { shSdSeStop(0x2B27); D_003FFC14 = 0.0f; }
        else { f32 v; s32 b; b = ge(D_003FFC90, 10.0f); if (b) v = 0.5f; else v = 0.1f * (0.5f * D_003FFC90); { f32 *q = (f32 *)(ShVec4 *)&D_003FF780->pos; SeCallPosChange(0x2B27, v, q, 0); }; }
    }
}
