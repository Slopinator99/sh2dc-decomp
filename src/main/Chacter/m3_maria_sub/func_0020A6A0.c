/* CFLAGS: -O2,p */
/* RODATA: 0x3C7C00 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { u16 name, n; s16 x4, x6, x8; s8 xA, xB; } Ai;
typedef struct Sc { u16 x0, x2; s32 x4; s8 p8[8]; s16 id; s8 p12[0xE]; f32 pos[4], rot[4]; s8 p40[0x14]; f32 x54; s8 p58[0x54]; f32 spd, f0, fB4, b8; s8 pBC[0x24]; f32 xE0[4], xF0[4]; s8 p100[0x10]; f32 x110[4], x120[4]; u16 x130, x132; s8 p134[4]; f32 x138, x13C; s32 x140; s8 p144[0x1C]; struct Sc *x160; f32 x164, x168, x16C; s32 x170; } Sc;
extern u8 D_003FFCAC, D_003FFCB2, D_003FFCB3, D_003FFCB4, D_003FFCB5, D_003FFCB7, D_003FFCB8, D_003FFCBA, D_003FF7E5, D_003FF7F0, D_003FF7F1, D_003FF7F9, D_003FFAB2, D_003FFC19, D_003FFC1B, D_003FFC54, D_01236254, D_01236268; extern s8 D_003FFCB6; extern u16 D_003FFCC0;
extern s32 D_003FF800, D_003FF804, D_003FF808, D_003FF80C, D_003FF810, D_003FFC94, D_003FFC98; extern f32 D_011C18B0, D_003FFC14, D_003FFC74, D_003FFC80, D_003FFC84; extern Sc *D_003FF780;
void func_001075C0(s32 *, s32); void func_001075E0(s32 *, s32); Ai *func_00120DE0(Sc *, s32); s32 func_00120B10(Sc *, s32); f32 func_001751B0(f32); f32 func_00175220(f32, f32);
typedef struct { f32 vol; s8 frame, foot; } Si; typedef struct { Si v[4]; } Si4 __attribute__((aligned(16))); typedef struct { s32 x0, x4; u32 x8; } Hit;
extern Si4 D_00374290; extern Sc *D_011C1900; extern s32 D_011C1B50, D_011C1B90; extern Hit *D_011C1B80, *D_011C1BC0; extern u8 D_011C1A3A, D_011C1C3C[4];
Ai *func_00120DB0(Sc *); s32 func_00120AE0(Sc *); void func_0020A660(Sc *, u16, f32, s32); void func_0020A5D0(s32);
void func_0020A6A0(void) {
    s32 i;
    u32 material;
    u16 se;
    s32 se_l;
    s32 se_r;
    s16 frame;
    Ai *a_info;
    Si4 info = D_00374290;

    a_info = func_00120DB0(D_011C1900);
    frame = func_00120AE0(D_011C1900);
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
                        func_0020A660(D_011C1900, se_l, info.v[i].vol, 0);
                        func_0020A5D0(1);
                        break;
                    case 2:
                        func_0020A660(D_011C1900, se_r, info.v[i].vol, 0);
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
