/* CFLAGS: -O2,p */
#include "version.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
static inline f32 dist3(register f32 *b, register f32 *a) {
    register f32 r;
    asm {
        ASM_NOREORDER
        lwc1 r, 0(a)
        lwc1 f8, 0(b)
        lwc1 f9, 4(a)
        sub.s r, r, f8
        lwc1 f10, 4(b)
        mula.s r, r
        lwc1 r, 8(a)
        lwc1 f8, 8(b)
        sub.s f9, f9, f10
        sub.s r, r, f8
        madda.s f9, f9
        madd.s r, r, r
        sqrt.s r, r
        ASM_REORDER
    }
    return r;
}
typedef struct { u8 a : 2, b : 2, c : 4; } Area; typedef struct { SubCharacter *tgt; f32 dist; Area area; } Tgt;
extern Tgt D_00406790[20], D_004066A0[20]; extern s32 D_00406690, D_00406688; extern SubCharacter *D_00406594, *D_003FF780; f32 func_00175440(f32); f32 func_001754F0(f32); void func_00175B70(void *, s32); void func_00125B40(Area *, SubCharacter *, SubCharacter *, f32 *, f32 *); void *func_002984B8(void *, void *, s32);
s32 func_00125F80(SubCharacter *scp) {
    Area in;
    s32 i;
    Tgt dummy;
    f32 feel[4];
    s32 j;
    SubCharacter *tgt;
    f32 look[4];


    feel[0] = scp->pos.x + scp->battle.look.center * func_00175440(scp->rot.y);
    feel[1] = scp->eye_y;
    feel[2] = scp->pos.z + scp->battle.look.center * func_001754F0(scp->rot.y);
    look[0] = scp->pos.x + scp->battle.feel.center * func_00175440(scp->rot.y);
    look[1] = scp->center_y;
    look[2] = scp->pos.z + scp->battle.feel.center * func_001754F0(scp->rot.y);
    if (scp->kind == 0x105) {
        func_00175B70(D_00406790, 0xF0);
        D_00406690 = 20;
    }
    for (tgt = D_00406594; tgt != 0; tgt = tgt->next) {
        if (tgt == scp) {
            continue;
        }
        switch (tgt->kind >> 8) {
        case 1:
        case 2:
        case 7:
            if ((tgt->kind >> 8) == 2 && !(tgt->battle.status & 0x400)) {
                break;
            }
            func_00125B40(&in, scp, tgt, feel, look);
            if (in.a || in.b || in.c) {
                if (D_00406690 != 0) {
                    D_00406790[20 - D_00406690].area = in;
                    D_00406790[20 - D_00406690].tgt = tgt;
                    D_00406790[20 - D_00406690].dist = dist3((f32 *)(ShVec4 *)&tgt->pos, (f32 *)(ShVec4 *)&scp->pos);
                    D_00406690--;
                }
            }
            break;
        }
    }
    for (i = 0; i < 19 - D_00406690; i++) {
        for (j = i + 1; j < 20 - D_00406690; j++) {
            if (D_00406790[i].dist > D_00406790[j].dist) {
                {
                    void * h1 = &D_00406790[i];
                    func_002984B8(&dummy, h1, sizeof(Tgt));
                }
                func_002984B8(&D_00406790[i], &D_00406790[j], sizeof(Tgt));
                func_002984B8(&D_00406790[j], &dummy, sizeof(Tgt));
            }
        }
    }
    if (scp == D_003FF780) {
        func_002984B8(D_004066A0, D_00406790, 0xF0);
        D_00406688 = D_00406690;
    }
    if (D_00406690 == 20) {
        return 0;
    }
    return 1;
}
