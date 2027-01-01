/* CFLAGS: -O2,p */
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
extern SubCharacter *D_003FF780; extern u32 D_01137BB0[];
s32 func_001B8E60(s32, f32, f32); SubCharacter *func_001D1790(void); s32 func_001D8BD0(s16, s16); void func_001D16A0(SubCharacter *, s32, s32);
void func_001D90A0(void) {
    s32 work;
    SubCharacter *scp;
    s32 e;
    s32 j;
    SubCharacter *del;
    s32 point;

    j = func_001B8E60(0, D_003FF780->pos.x, D_003FF780->pos.z);
    point = 0;
    del = 0;
    for (scp = func_001D1790(); scp != 0; scp = scp->next) {
        if (scp->kind >> 8 == 2) {
            e = func_001B8E60(0, scp->pos.x, scp->pos.z);
            if (j != e) {
                work = func_001D8BD0(j, e);
                if (scp->battle.hp <= 0.0f) {
                    work += 4;
                }
                if (work > point) {
                    del = scp;
                    point = work;
                }
            }
        }
    }
    if (del->battle.hp <= 0.0f) {
        D_01137BB0[del->id >> 5] |= 1 << (del->id & 0x1F);
    }
    func_001D16A0(del, 0, 0);
}
