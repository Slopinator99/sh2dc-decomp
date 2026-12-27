/* CFLAGS: -O2,p */
#include "version.h"
/* RODATA: 0x3C0AC0 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { u16 name, n; s16 x4, x6, x8; u8 uA; } Ai;
typedef struct Sc { u16 x0, x2; s32 x4; s8 p8[8]; s16 id; s8 p12[0xE]; f32 pos[4], rx, roty; s8 p38[0x6C]; f32 xA4; s8 pA8[0x68]; f32 x110[4], x120[4]; u16 x130, x132; s8 p134[4]; f32 x138, x13C; s32 x140; s8 p144[0x1C]; struct Sc *x160; s8 p164[0xCC]; f32 x230, x234; s8 p238[0x18]; f32 x250, x254; s8 p258[0x60]; Ai *x2B8; } Sc;
extern Sc *D_003FF780; extern volatile u8 D_003FFCAC; extern u8 D_003FF7F0, D_003FFCB2; extern u32 D_01137C60; extern s32 D_003FFC58, D_003FFC5C, D_003FFC60;
Ai *func_00120DE0(Sc *, s32); s32 func_00120B10(Sc *, s32); Sc *func_0011ED60(u16, s32); s32 func_00279170(void); void func_0012A200(Sc *, s32, s32, s32);
void func_0010B2D0(void) {
    Ai *a_info;
    s16 frame;
    s32 status;
    Sc *o;

    a_info = func_00120DE0(D_003FF780, 1);
    frame = func_00120B10(D_003FF780, 1);
    if ((D_003FF780->x4 & 0x8000) || !((D_01137C60 >> V2001(18, 15)) & 1)) {
        D_003FFC58 = 0;
    } else {
        D_003FFC58 = 0x15;
    }
    switch (D_003FF7F0) {
    case 0xC: case 0xD: case 0xE: case 0x10: case 0xF: case 4: case 5:
        status = 1;
        break;
    case 0x19: case 0x18: case 0x11: case 0x1E:
        status = 2;
        break;
    case 0x1F:
        if (a_info->name == 0x65) {
            status = 0;
        } else {
            status = 2;
        }
        break;
    case 1:
        if (D_003FFCAC == 8) {
            status = 1;
        } else {
            status = 2;
        }
        break;
    case 0x1A: case 0x1C: case 0x1B:
        status = 3;
        break;
    case 0x1D:
    default:
        status = 0;
        break;
    }
    if (func_0011ED60(0x10B, -1) && (D_003FF780->x4 & 0x20000)) {
        D_003FFC5C = 5;
        D_003FFC60 = 0x10;
    } else {
        switch (D_003FFCAC) {
        case 0: case 1: case 4:
            switch (status) {
            case 0: case 2: case 3:
                D_003FFC5C = 3;
                D_003FFC60 = 0xE;
                break;
            case 1:
                D_003FFC5C = 4;
                D_003FFC60 = 0xF;
                break;
            }
            switch (D_003FFCAC) {
            case 1:
                D_003FFC5C = 7;
                break;
            case 4:
                D_003FFC5C = 0xB;
                break;
            }
            break;
        case 2: case 3:
            switch (status) {
            case 2:
                D_003FFC60 = 0xE;
                break;
            default:
                D_003FFC60 = 0x11;
                break;
            }
            D_003FFC5C = 8;
            break;
        case 5:
            switch (status) {
            case 0: case 1:
                D_003FFC60 = 0x13;
                break;
            case 3: case 2:
                D_003FFC60 = 0xE;
                break;
            }
            if (status == 3 && D_003FFCB2 == 4) {
                if (frame >= 8 && frame <= 0x15) {
                    D_003FFC60 = 0x13;
                } else {
                    D_003FFC60 = 0xE;
                }
            }
            D_003FFC5C = 0xA;
            break;
        case 6:
            switch (status) {
            case 0: case 1:
                D_003FFC60 = 0x13;
                break;
            case 3:
                D_003FFC60 = 0x12;
                break;
            case 2:
                D_003FFC60 = 0xE;
                break;
            }
            D_003FFC5C = 9;
            break;
        case 8:
            switch (status) {
            case 2:
                D_003FFC60 = 0xE;
                break;
            default:
                D_003FFC60 = 0x14;
                break;
            }
            D_003FFC5C = 0xC;
            break;
        case 7:
            D_003FFC5C = 0xD;
            D_003FFC60 = 0xE;
            break;
        }
    }
    if (func_00279170() && (o = func_0011ED60(D_003FFCAC + 0x800, -1)) && !(o->x4 & 0x10)) {
        D_003FFC5C = 3;
        D_003FFC60 = 0xE;
    }
    func_0012A200(D_003FF780, D_003FFC60, D_003FFC5C, D_003FFC58);
}
