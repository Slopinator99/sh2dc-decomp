/* CFLAGS: -O2,p */
/* worldScreenItemMove: a name of ours, the original name is not known */
#include "version.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
extern u32 D_011377E8; void shCharacterWorldScreenItemInit(SubCharacter *); s16 shCharacterGetModelID(SubCharacter *); void shCharacterWorldScreenObjectSetNew(SubCharacter *, f32);
static inline f32 sc(s16 v) { switch (v) { case 0x706: return 2.0f; case 0x707: return 2.0f; case 0x709: return 2.0f; case 0x70A: return 2.0f; case 0x72C: return 1.5f; case 0x72F: return 2.25f; case 0x732: return 1.5f; case 0x730: return 1.5f; case 0x71C: return 1.5f; case 0x736: return 1.5f; case 0x73D: return 1.5f; case 0x73E: return 3.0f; case 0x747: return 1.5f; case 0x735: return 2.5f; case 0x73F: return 2.0f; case 0x728: return 2.0f; case 0x714: return 1.5f; case 0x712: return 1.3f; case 0x717: return 1.3f; V2001(case 0x74B: return 2.0f;, ) default: return 1.0f; } }
void worldScreenItemMove(SubCharacter *p) { switch (p->step) { case 0: shCharacterWorldScreenItemInit(p); shCharacterWorldScreenObjectSetNew(p, sc(shCharacterGetModelID(p))); p->pos_spd.x = p->pos.x; p->pos_spd.z = p->pos.z; p->eye_y = p->center_y = p->pos.y - 100.0f; switch (p->kind) { case 0x72F: p->pos_spd.z -= 125.0f;  break;
 case 0x72B: case 0x72A: p->pos_spd.x -= 125.0f;  break;
 case 0x73D: p->pos_spd.x -= 125.0f;  break;
 case 0x736: p->eye_y = p->center_y -= 150.0f;  break;
 case 0x735: p->pos_spd.x -= 125.0f;  break;
 case 0x73A: p->pos_spd.z -= 100.0f;  break;

#if !defined(VERSION_2001) || defined(VERSION_PAL)
 case 0x731: p->eye_y = p->center_y -= 250.0f;  break;
#endif
 case 0x714: p->pos_spd.z += 100.0f;  break;
 case 0x734: p->eye_y = p->center_y -= 150.0f;  break;
 case 0x71E: p->eye_y = p->center_y -= 75.0f;  break;
 case 0x721: p->pos_spd.x += 125.0f; p->eye_y = p->center_y -= 150.0f;  break;
 case 0x713: p->pos_spd.z -= 250.0f; p->eye_y = p->center_y -= 50.0f;  break;
 case 0x73B: p->pos_spd.z += 200.0f; p->pos_spd.x += 100.0f;  break;
 case 0x70E: case 0x720: p->pos_spd.z += 150.0f;  break;
 case 0x737: case 0x738: case 0x739: p->pos_spd.z -= 150.0f;  break;
 case 0x700: switch (p->id) { case 0x4B6: p->pos_spd.x += 250.0f;  break; case 0x33E: case 0x446: case 0x448: case 0x44A: case 0x44C: case 0x44E: V2001(case 0x5C1:, ) V2001(case 0x5BF:, ) p->pos_spd.x -= 250.0f;  break; case 0x4DE: case 0x2B8: case 0x2C2: p->pos_spd.z += 250.0f;  break; case 0x438: case 0x43A: V2001(case 0x5B9:, ) p->pos_spd.z -= 250.0f;  break; } break;
 case 0x701: switch (p->id) { case 0x4C8: case 0x4C2: p->pos_spd.x += 250.0f;  break; case 0x52C: p->pos_spd.x -= 250.0f;  break; case 0x4D6: case 0x2D2: p->pos_spd.z += 250.0f;  break; case 0x514: V2001(case 0x59F:, ) V2001(case 0x5AB:, ) p->pos_spd.z -= 250.0f;  break; } break;
 case 0x733: switch (p->id) { case 0x3EC: case 0x3EE: p->pos_spd.z += 250.0f;  break; case 0x45A: case 0x45C: p->pos_spd.x += 250.0f;  break; } break;
 case 0x703: switch (p->id) { case 0x304: p->pos_spd.x += 250.0f;  break; case 0x29E: case 0x2A0: case 0x2A2: case 0x2A4: p->pos_spd.x -= 350.0f;  break; case 0x32A: case 0x516: case 0x422: case 0x424: case 0x426: case 0x468: case 0x46A: p->pos_spd.z -= 250.0f;  break; case 0x440: case 0x442: p->pos_spd.z += 250.0f;  break; } break;
 case 0x724: switch (p->id) { case 0x3D8: case 0x2C4: case 0x2C6: case 0x2C8: case 0x2CA: case 0x3EA: case 0x43C: case 0x43E: case 0x434: p->pos_spd.z += 250.0f;  break; case 0x518: p->pos_spd.z -= 250.0f;  break; case 0x2F6: p->pos_spd.x += 250.0f;  break; case 0x432: p->pos_spd.x -= 250.0f;  break; } break;
 case 0x723: switch (p->id) { case 0x46E: p->pos_spd.x -= 350.0f;  break; case 0x2FA: case 0x456: case 0x458: p->pos_spd.z += 250.0f;  break; case 0x2FC: case 0x45E: case 0x460: p->pos_spd.x += 250.0f;  break; } break;

#ifndef VERSION_2001
 case 0x749: switch (p->id) { V2001(case 0x5A9:, ) p->pos_spd.z -= 250.0f;  break; V2001(case 0x5C3:, ) p->pos_spd.x += 250.0f;  break; } break;

#endif
 } p->step++; break;
case 1: switch (p->kind) { case 0x747: if ((D_011377E8 >> 24) & 1) p->pos_spd.z = p->pos.z - 225.0f; else p->pos_spd.z = 0.0f; break; } break; } }
