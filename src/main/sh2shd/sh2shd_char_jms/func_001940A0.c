/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 m[4][4]; f32 pos[4]; f32 unk50, unk54, unk58, unk5C; s8 p60[0xC]; s16 unk6C; s16 p6E; } Ob;
typedef struct { s8 p[4]; u16 kind; u16 id; u8 n; s8 p9[0x7B]; Ob *ob; } Man;
extern f32 D_0104CD88, D_0104CD80;
void func_00194270(f32 *, f32 *, u16, u16); void func_00121000(Ob *, u16, s32, s32); void func_002BDCD0(f32 (*)[4], Ob *); void func_002BDB88(f32 *, f32 (*)[4], f32 *); s32 func_001BDA30(void);
void func_001940A0(Man *man, f32 *spot, f32 alpha) {
    f32 tmp;
    f32 low;
    f32 high;
    f32 wl[4][4];
    s32 i;
    u16 id;

    id = man->id;
    func_00194270(&low, &high, man->kind, id);
    if (low > high) {
        tmp = low;
        low = high;
        high = tmp;
    }
    low = high - 700.0f;
    if (man->kind >= 0x100 && man->kind <= 0x103) {
        D_0104CD88 = low;
        D_0104CD80 = high;
    }
    if (man->kind >= 0x800 && man->kind <= V2001(0x80A, 0x808)) {
        low = D_0104CD88;
        high = D_0104CD80;
    }
    for (i = 0; i < man->n; i++) {
        func_00121000(&man->ob[i], man->kind, man->id, man->ob[i].unk6C);
        func_002BDCD0(wl, &man->ob[i]);
        func_002BDB88(man->ob[i].pos, wl, spot);
        man->ob[i].unk50 = low;
        man->ob[i].unk54 = high;
        man->ob[i].unk5C = alpha;
        if (func_001BDA30() == 3) {
            man->ob[i].unk50 = high;
        }
    }
}
