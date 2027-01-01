/* CFLAGS: -O2,p */
/* RODATA: 0x3C7C00 */
#include "types.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { u16 name, n; s16 x4, x6, x8; s8 xA, xB; } Ai;
extern u8 D_003FFCAC, D_003FFCB2, D_003FFCB3, D_003FFCB4, D_003FFCB5, D_003FFCB7, D_003FFCB8, D_003FFCBA, D_003FF7E5, D_003FF7F0, D_003FF7F1, D_003FF7F9, D_003FFAB2, D_003FFC19, D_003FFC1B, D_003FFC54, D_01236254, D_01236268; extern s8 D_003FFCB6; extern u16 D_003FFCC0;
extern s32 D_003FF800, D_003FF804, D_003FF808, D_003FF80C, dt, D_003FFC94, D_003FFC98; extern f32 D_011C18B0, D_003FFC14, D_003FFC74, D_003FFC80, D_003FFC84; extern SubCharacter *D_003FF780;
void player_flg_on(s32 *, s32); void player_flg_off(s32 *, s32); Ai *shCharacterAnimeGetInfo_(SubCharacter *, s32); s32 shCharacterAnimeFrameGet_(SubCharacter *, s32); f32 shAngleRegulate(f32); f32 shAtan2(f32, f32);
typedef struct { f32 vol; s8 frame, foot; } Si; typedef struct { Si v[4]; } Si4 __attribute__((aligned(16))); typedef struct { s32 x0, x4; u32 x8; } Hit;
extern Si4 D_00374290; extern SubCharacter *pmaria_sub_status_flag; extern s32 D_011C1B50, D_011C1B90; extern Hit *D_011C1B80, *D_011C1BC0; extern u8 D_011C1A3A, D_011C1C3C[4];
Ai *shCharacterAnimeGetInfo(SubCharacter *); s32 shCharacterAnimeFrameGet(SubCharacter *); void func_0020A660(SubCharacter *, u16, f32, s32); void func_0020A5D0(s32);
void MariaCheckSoundLower(void) {
    s32 i;
    u32 material;
    u16 se;
    s32 se_l;
    s32 se_r;
    s16 frame;
    Ai *a_info;
    Si4 info = D_00374290;

    a_info = shCharacterAnimeGetInfo(pmaria_sub_status_flag);
    frame = shCharacterAnimeFrameGet(pmaria_sub_status_flag);
    for (i = 0; i < 2; i++) {
        if (i) {
            if (D_011C1B90 == 1) {
                material = D_011C1BC0->x8;
            }
        } else {
            if (D_011C1B50 == 1) {
                material = D_011C1B80->x8;
            }
        }
        switch (material) {
        case 12:
            se = 0x4A57;
            break;
        case 0:
            se = 0x4A57;
            break;
        case 1:
            se = 0x4A5B;
            break;
        case 2:
            se = 0x4A58;
            break;
        case 3:
            se = 0x4A5B;
            break;
        case 4:
            se = 0x4A5B;
            break;
        case 5:
            se = 0x4A5E;
            break;
        case 6:
            se = 0x4A5D;
            break;
        case 7:
            se = 0x4A5C;
            break;
        case 8:
            se = 0x4A59;
            break;
        case 9:
            se = 0x4A5E;
            break;
        case 10:
            se = 0x4A5A;
            break;
        case 11:
            se = 0x4A5E;
            break;
        }
        if (i) {
            se_r = se;
        } else {
            se_l = se;
        }
    }
    switch (D_011C1A3A) {
    case 5:
        if (a_info->name == 0x30) {
            info.v[0].frame = 6;
            info.v[1].frame = 12;
        } else {
            info.v[0].frame = 22;
            info.v[1].frame = 26;
        }
        info.v[0].vol = 0.4f;
        info.v[1].vol = 0.4f;
        break;
    case 1:
        if (a_info->name == 0x10) {
            info.v[0].frame = 18;
            info.v[0].vol = 0.4f;
        }
        break;
    case 3:
        info.v[0].frame = 10;
        info.v[1].frame = 16;
        info.v[2].frame = 22;
        info.v[3].frame = 26;
        info.v[0].vol = 0.4f;
        info.v[1].vol = 0.4f;
        info.v[2].vol = 0.4f;
        info.v[3].vol = 0.4f;
        break;
    case 6: case 7:
        info.v[0].frame = 5;
        info.v[1].frame = 17;
        info.v[0].vol = 0.7f;
        info.v[1].vol = 0.7f;
        break;
    case 8:
        switch (a_info->name) {
        case 0x16:
            info.v[0].frame = 2;
            info.v[1].frame = 4;
            info.v[2].frame = 9;
            break;
        case 0x17:
            info.v[0].frame = 4;
            info.v[1].frame = 9;
            info.v[2].frame = 13;
            break;
        case 0x18:
            info.v[0].frame = 3;
            info.v[1].frame = 6;
            break;
        case 0x19:
            info.v[0].frame = 3;
            info.v[1].frame = 5;
            info.v[2].frame = 9;
            break;
        case 0x1A:
            info.v[0].frame = 5;
            info.v[1].frame = 8;
            break;
        case 0x1B:
            info.v[0].frame = 4;
            info.v[1].frame = 8;
            break;
        case 0x1C:
            info.v[0].frame = 5;
            info.v[1].frame = 8;
            break;
        case 0x1D:
            info.v[0].frame = 5;
            info.v[1].frame = 9;
            break;
        case 0x14:
            info.v[0].frame = 6;
            info.v[1].frame = 10;
            break;
        case 0x15:
            info.v[0].frame = 4;
            info.v[1].frame = 12;
            break;
        case 0x1E:
            info.v[0].frame = 6;
            info.v[1].frame = 12;
            break;
        case 0x1F:
            info.v[0].frame = 4;
            info.v[1].frame = 5;
            info.v[2].frame = 13;
            break;
        case 0x22:
            info.v[0].frame = 2;
            info.v[1].frame = 6;
            break;
        case 0x23:
            info.v[0].frame = 7;
            info.v[1].frame = 13;
            break;
        case 0x27:
            info.v[0].frame = 3;
            info.v[1].frame = 11;
            break;
        case 0x28:
            info.v[0].frame = 2;
            info.v[1].frame = 11;
            break;
        case 0x2F:
            info.v[0].frame = 10;
            break;
        }
        info.v[0].vol = 0.6f;
        info.v[1].vol = 0.6f;
        info.v[2].vol = 0.6f;
        break;
    }
    switch (D_011C1A3A) {
    case 5:
        info.v[0].foot = 1;
        info.v[1].foot = 2;
        break;
    case 1:
        if (a_info->name == 0x10) {
            info.v[0].foot = 2;
        }
        break;
    case 3:
        info.v[0].foot = 1;
        info.v[1].foot = 2;
        info.v[2].foot = 1;
        info.v[3].foot = 2;
        break;
    case 6: case 7:
        info.v[0].foot = 1;
        info.v[1].foot = 2;
        break;
    case 8:
        info.v[0].foot = 1;
        info.v[1].foot = 2;
        info.v[2].foot = 1;
        break;
    }
    for (i = 0; i < 4; i++) {
        if (info.v[i].frame >= 0 && frame >= 0) {
            if (frame >= info.v[i].frame) {
                if (D_011C1C3C[i] == 0) {
                    switch (info.v[i].foot) {
                    case 1:
                        func_0020A660(pmaria_sub_status_flag, se_l, info.v[i].vol, 0);
                        func_0020A5D0(1);
                        break;
                    case 2:
                        func_0020A660(pmaria_sub_status_flag, se_r, info.v[i].vol, 0);
                        func_0020A5D0(0);
                        break;
                    }
                }
                D_011C1C3C[i] = 1;
            } else {
                D_011C1C3C[i] = 0;
            }
        }
    }
}
