/* CFLAGS: -O2,p */
#include "version.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { u16 p0, h2; s8 p4[8]; f32 fC, f10; s8 p14[0xC]; u8 lo, hi; u16 p22; } Wp; typedef struct { u16 pw, kind; SubCharacter *o; s32 p8[2]; f32 a[4], b[4], c[8]; } Hi;
extern Wp D_003C1360[]; extern s32 D_003FF8B4; extern u8 D_003FFCAC, D_003FFCBC, D_003FFC19; u16 func_00120B10(SubCharacter *, s32); void func_00122000(f32 *, f32 *); void func_00137CB0(Hi *); void func_00122820(SubCharacter *, f32 *, f32 *); void func_00122880(); void func_00198B10(s32, f32, f32 *, s32); s32 func_00113790(u8); void func_001B7A80(s32, s32);
void func_00122950(SubCharacter *o, u16 kind) {
    f32 p[4];
    f32 d[4];
    Hi hi;
    u16 t;
    u16 lo;
    u16 ed;
    s32 se;
    if (kind == 3 || kind == 7 V2001(|| kind == 27, )) {
        return;
    }
    t = func_00120B10(o, 1);
    lo = D_003C1360[kind].lo;
    ed = D_003C1360[kind].hi;
    if (t >= lo && t <= ed && o->battle.atk_result == 0) {
        func_00122000(p, d);
        hi.a[0] = p[0] + d[0] * D_003C1360[kind].fC;
        hi.a[1] = p[1] + d[1] * D_003C1360[kind].fC;
        hi.a[2] = p[2] + d[2] * D_003C1360[kind].fC;
        hi.a[3] = 1.0f;
        hi.b[0] = p[0] + d[0] * D_003C1360[kind].f10;
        hi.b[1] = p[1] + d[1] * D_003C1360[kind].f10;
        hi.b[2] = p[2] + d[2] * D_003C1360[kind].f10;
        hi.b[3] = 1.0f;
        hi.kind = kind + 0x100;
        hi.pw = D_003C1360[kind].h2;
        hi.o = o;
        func_00137CB0(&hi);
        o->battle.atk_result = 1;
        func_00122820(o, p, d);
#ifdef VERSION_2001
        if (D_003FF8B4 == 0x24) {
            func_00122880(o, p, d);
        }
        se = kind == 6 ? 0x2B28 : 0x2B14;
#else
        func_00122880(o, p, d, D_003FF8B4);
        switch (kind) {
        case 6:
            se = 0x2B28;
            break;
        case 1:
        case 2:
            se = 0x2B28;
            break;
        case 25:
        case 26:
            se = 0x2B14;
            break;
        }
#endif
        func_00198B10(se, 1.0f, p, 0);
        func_001B7A80(func_00113790(D_003FFCAC), 1);
        D_003FFCBC = 1;
        D_003FFC19 = 4;
    }
    if (t > ed) {
        o->battle.atk_result = 0;
    }
}
