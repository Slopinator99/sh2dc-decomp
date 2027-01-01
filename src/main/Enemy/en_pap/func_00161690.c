/* CFLAGS: -O2,p */
#include "enemy_work.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
extern s8 D_002D3A50[];
void func_0014A1F0(EnLOCAL_DATA *, s8 *, s32); void func_00161D10(EnLOCAL_DATA *); void func_0014A6B0(EnLOCAL_DATA *); s32 func_00144B00(EnLOCAL_DATA *); void func_0014AB90(s32, f32, void *); void func_0014ABC0(s32, f32, void *); void func_00145FB0(EnLOCAL_DATA *); void func_00145FD0(EnLOCAL_DATA *);
void func_00161690(EnLOCAL_DATA *dp) {
    s32 of;
    of = dp->anim_n;
    func_0014A1F0(dp, D_002D3A50, 0x1645);
    if (dp->anim == 27 || dp->anim == 26 || dp->anim == 25 || (dp->anim >= 14 && dp->anim <= 21 && dp->anim_n == -1)) {
        func_00161D10(dp);
    }
    if (dp->anim_n == -1 || (dp->flag & 1)) {
        return;
    }
    if (dp->anim == 11 || dp->anim == 12 || dp->anim == 20 || dp->anim == 21) {
        func_0014A6B0(dp);
    } else if (dp->anim == 1) {
        func_0014A6B0(dp);
        if ((dp->anim_s > 0 && ((of < 0x12C0 && dp->anim_n >= 0x12C0) || (of < 0x9600 && dp->anim_n >= 0x9600))) ||
            (dp->anim_s < 0 && ((of > 0x5460 && dp->anim_n <= 0x5460) || (of > 0xD7A0 && dp->anim_n <= 0xD7A0)))) {
            if (func_00144B00(dp)) {
                func_0014AB90(0x4978, 1.0f, (s8 *)dp->scp + 0x20);
            } else if (dp->flag & 0x1000) {
                func_0014ABC0(0x477C, 1.0f, (s8 *)dp->scp + 0x20);
            } else {
                func_0014AB90(0x477C, 1.0f, (s8 *)dp->scp + 0x20);
            }
        }
    } else if (dp->anim == 30) {
        if (dp->anim_n <= 0xCE40) {
            func_00145FB0(dp);
        } else {
            func_00145FD0(dp);
        }
    }
}
