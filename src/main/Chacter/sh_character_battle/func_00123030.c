/* CFLAGS: -O2,p */
#include "version.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { u16 p0, h2; s8 p4[8]; f32 fC, f10; s8 p14[0xC]; u8 lo, hi; u16 p22; } Wp; typedef struct { u16 pw, kind; SubCharacter *o; s32 p8[2]; f32 a[4], b[4], c[4], d[4]; } Hi;
extern Wp D_003C1360[]; extern s8 D_003FFAA8; u16 func_00120B10(SubCharacter *, s32); void func_00121FD0(f32 *, f32 *); void func_00137CB0(Hi *); void func_002BDE38(f32 *, f32 *);
void func_00123030(SubCharacter *o, u16 kind) {
    s32 jo;
    f32 p[4];
    f32 d[4];
    u16 t;
    u16 lo;
    u16 ed;
    Hi hi;
    t = func_00120B10(o, 1);
    lo = D_003C1360[kind].lo;
    ed = D_003C1360[kind].hi;
    func_00121FD0(p, d);
    hi.d[0] = p[0] + d[0] * D_003C1360[kind].f10;
    hi.d[1] = p[1] + d[1] * D_003C1360[kind].f10;
    hi.d[2] = p[2] + d[2] * D_003C1360[kind].f10;
    hi.d[3] = 1.0f;
    switch (kind) {
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
        if (t >= lo && t <= ed && o->battle.atk_result == 0) {
            jo = 1;
        } else {
            jo = 0;
        }
        break;
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:

#ifndef VERSION_2001
    case 28:
    case 29:
    case 30:
#endif
        if (t >= lo && t <= ed) {
            jo = 1;
        } else {
            jo = 0;
        }
        break;
    default:
        return;
    }
    if (t == ed) {
        D_003FFAA8 = 1;
    } else {
        D_003FFAA8 = 0;
    }
    if (jo) {
        hi.c[0] = hi.a[0] = p[0] + d[0] * D_003C1360[kind].fC;
        hi.c[1] = hi.a[1] = p[1] + d[1] * D_003C1360[kind].fC;
        hi.c[2] = hi.a[2] = p[2] + d[2] * D_003C1360[kind].fC;
        hi.a[3] = hi.c[3] = 1.0f;
        hi.b[0] = o->battle.prev_atk_pos[0];
        hi.b[1] = o->battle.prev_atk_pos[1];
        hi.b[2] = o->battle.prev_atk_pos[2];
        hi.b[3] = 1.0f;
        hi.kind = kind + 0x100;
        hi.pw = D_003C1360[kind].h2;
        hi.o = o;
        if (o->battle.prev_atk_pos[3]) {
            func_00137CB0(&hi);
        }
    }
    func_002BDE38((f32 *)&o->battle.prev_atk_pos, hi.d);
    if (t > ed) {
        o->battle.atk_result = 0;
    }
}
