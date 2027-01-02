/* CFLAGS: -O2,p */
/* shSdWatchPointUpdate: a name of ours, the original name is not known */
/* RODATA: 0x3C3470 */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
extern u32 D_011377B4, D_011377FC, D_011377B8, D_011377BC, D_011377C0, D_011377D8, D_011377DC, D_011377E8, D_011377F0, D_011377EC; extern s32 db_watch_point, D_010F6B8C, D_010F6B90; extern u8 D_012361E0; extern u8 D_010F1B80[]; extern s32 D_002E1C70[]; s32 dbFlag(s32); void shQzero(void *, s32); void FcRead(s32, void *); void fsSync(s32, s32); s32 RoomNameJms(void); void shSdBgmRequest(s32);
#define F(w, n) ((w >> n) & 1)
#define G(n) shSdBgmRequest(n)
void shSdWatchPointUpdate(void) { s32 k; if (dbFlag(1)) return; if (db_watch_point == 2) { shQzero(D_010F1B80, 0x5000); FcRead(D_002E1C70[0], D_010F1B80); fsSync(0, -1); D_010F6B8C = 0; } else { s32 r = D_012361E0; if (D_010F6B8C != r) { shQzero(D_010F1B80, 0x5000); FcRead(D_002E1C70[r], D_010F1B80); D_010F6B8C = r; } }
k = RoomNameJms(); switch (D_012361E0) {
case 2: case 3: case 4: if (F(D_011377B4, 7) || F(D_011377FC, 10) || F(D_011377FC, 11)) G(0); else if (F(D_011377B4, 4)) G(3); else G(1); break;
case 5: G(3); break;
case 6: if (!F(D_011377B8, 21) && k == 0x1E) G(7); else if (F(D_011377B8, 27)) G(9); else G(4); break;
case 7: case 8: if (F(D_011377B8, 27)) G(9); else G(5); break;
case 9: if (F(D_011377B8, 27)) G(9); else G(6); break;
case 10: if (!F(D_011377BC, 13) && k == 0x24) G(8); else G(0xA); break;
case 11: G(0xA); break;
case 12: G(0xC); break;
case 14: if (F(D_011377FC, 11)) G(0); V2001(else, ) if (F(D_011377C0, 23) && !F(D_011377C0, 24)) G(0xD); else G(0xB); break;
case 15: if (!F(D_011377C0, 31)) D_010F6B90 = 1; G(0xE); break;
case 16: G(0xB); break;
case 17: G(0xF); break;
case 18: G(0x10); break;
case 19: case 21: G(0x10); break;
case 20: G(0x11); break;
case 22: if (k == 0x34) G(0x12); else if (k == 0x30) G(0x13); else G(0x14); break;
case 23: G(0x17); break;
case 24: case 26: G(0x14); break;
case 25: G(0x15); break;
case 27: G(0x16); break;
case 29: case 30: G(0x18); break;
case 31: case 32: G(0x19); break;
case 33: G(0x1A); break;
case 34: G(0x1B); break;
case 35: if (k == 0x8A && !F(D_011377D8, 15)) G(0x1C); else G(0x1B); break;
case 36: if (k == 0x89 || F(D_011377DC, 16)) G(0x1E); else G(0x1B); break;
case 37: G(0x1F); break;
case 38: G(0x20); break;
case 39: G(0x23); break;
case 40: if (!F(D_011377E8, 24)) G(0x23); else G(0x22); break;
case 41: G(0x24); break;
case 42: if (k == 0xA2) { if (F(D_011377F0, 15)) G(0x25); else G(0); } else G(0x24); break;
case 43: case 44: if (k == 0xAC) G(0x27); else if (F(D_011377EC, 2)) G(0x2C); else G(0x26); break;
case 45: case 46: G(0x28); break;
case 47: G(0x29); break;
case 48: case 49: case 50: case 51: G(0x2A); break;
#ifndef VERSION_2001
case 53: G(0xF); break;
case 54: G(0xB); break;
case 55: case 56: case 57: G(0x2D); break;
case 58: G(0xA); break;
#endif
case 0: case 1: case 13: case 28: V2001(case 52:, ) default: G(0); break; } }
