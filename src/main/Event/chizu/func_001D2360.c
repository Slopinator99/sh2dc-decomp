/* CFLAGS: -O2,p --tu-context */
/* KR CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sub_character.h"
/* */
typedef struct { s32 x0, x4, x8; } Rm; extern SubCharacter *D_003FF780; extern Rm D_00367010[]; extern u32 D_011377B0[]; s32 RoomName(s32, f32, f32);
#define bit(n) ((D_011377B0[(n) >> 5] >> ((n) & 31)) & 1)
/* the last double user before this function in the original file; dropped after compiling (mwcc_post.py) */
#ifndef VERSION_KR
static f64 tu_context(f64 a, f64 b) { return a + b; }
#endif
s32 ChizuSelect(void) { SubCharacter *jms = D_003FF780; s32 room = RoomName(0, jms->pos.x, jms->pos.z); s32 work = D_00367010[room].x0; switch (room) {
case 0xE: if (bit(381)) work = 1; else if (!bit(379)) work = 3; else work = 1; break;
case 0xF: if (jms->pos.y > -750.0 || (jms->pos.x < -60000.0f && jms->pos.y > -1000.0f)) work = 4; else if (jms->pos.y > -2350.0 || (jms->pos.x < -60000.0f && jms->pos.y > -2600.0f)) work = 5; else work = 6; break;
case 0x10: if (jms->pos.y > -900.0 || (jms->pos.z > -19300.0f && jms->pos.y > -1150.0f)) work = 4; else if (jms->pos.y > -2700.0 || (jms->pos.z > -19300.0f && jms->pos.y > -3450.0f)) work = 5; else work = 6; break;
case 0x11: if (jms->pos.y > -900.0 || (jms->pos.z > -59300.0f && jms->pos.y > -1150.0f)) work = 4; else if (jms->pos.y > -2700.0 || (jms->pos.z > -59300.0f && jms->pos.y > -3450.0f)) work = 5; else work = 6; break;
case 0x20: if (jms->pos.z < -19200.0f && jms->pos.y > -1050.0f) work = 7; else work = 8; break;
case 0x92: if (jms->pos.y > -1400.0f) work = 0x15; else work = 0x16; break;
case 0x21: if (jms->pos.y < -855.0f || (jms->pos.z > -99431.0f && jms->pos.y < -854.0f)) work = 8; else work = 7; break;
case 0x29: if (jms->pos.y > -950.0f || (jms->pos.z > -100000.0f && jms->pos.y > -1200.0f)) work = 0xC; else work = 0xD; break;
case 0x2A: if (bit(17)) work = 0xC; if (bit(18) || bit(19)) work = 0xD; break;
case 0x46: if (bit(17)) work = 0xE; if (bit(18) || bit(19)) work = 0xF; break;
case 0x91: V2001(, case 0xAB:) if (jms->pos.y < -920.0f || (jms->pos.z < -20020.0f && jms->pos.y < -874.0f)) work = 0x1D; else work = 0x1C; break;
#ifndef VERSION_2001
case 0xAB: if (jms->pos.y < -920.0f || (jms->pos.z < -20020.0f && jms->pos.y < -874.0f)) work = 0x21; else work = 0x20; break;
#endif
case 0x47: if (jms->pos.y >= -1000.0f || (jms->pos.z > -219978.0f && jms->pos.y > -1001.0f)) work = 0xE; else work = 0xF; break;
case 0x48: if (jms->pos.y < 645.0f) { if (jms->pos.y > -1000.0f || (jms->pos.y < -1001.0f && jms->pos.z > -99992.0f && jms->pos.y >= -1000.0f)) work = 0xC; else work = 0xF; } break;
case 0xB8: if (bit(479) == 1) work = 0x18; else work = 0x1A; break;
case 8: if (jms->pos.x >= 40298.0f && jms->pos.x <= 79561.0f && jms->pos.z >= -60828.848f && jms->pos.z <= -59016.0f) work = 2; else work = 3; break; }
if (bit(25) && bit(26)) { if (work >= 4 && work <= 6) work += 5; else if (work >= 7 && work <= 8) work += 2; } if (bit(31) && work >= 0x14 && work <= 0x1B) work += 8; if (work == 0x11) work = 0x10; return work; }
