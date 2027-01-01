/* CFLAGS: -O2,p */
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { u16 p0; u16 unk2; s32 p4[2]; f32 a, b; s8 p14[0xC]; u8 st, ed; s8 p22[2]; } T;
typedef struct { u16 id; s16 atk; void *scp; s32 p8[2]; f32 a[4], b[4], c[4], d[4]; } Que;
extern T D_003C1360[];
u16 func_00120AE0(SubCharacter *); void func_00123EB0(SubCharacter *, u16, f32 *, f32 *); void func_00137CB0(Que *); void func_001522D0(void *); void func_00198B10(s32, f32 *, s32, f32);
void func_00124BF0(SubCharacter *s, u16 atk) {
    u16 ed;
    f32 pos[4];
    u16 st;
    f32 vec[4];
    Que que;
    u16 cur;

    cur = func_00120AE0(s);
    st = D_003C1360[atk].st;
    ed = D_003C1360[atk].ed;
    if (cur >= st && cur <= ed && s->battle.atk_result == 0) {
        func_00123EB0(s, atk, pos, vec);
        que.a[0] = pos[0] + vec[0] * D_003C1360[atk].a;
        que.a[1] = pos[1] + vec[1] * D_003C1360[atk].a;
        que.a[2] = pos[2] + vec[2] * D_003C1360[atk].a;
        que.a[3] = 1.0f;
        que.b[0] = pos[0] + vec[0] * D_003C1360[atk].b;
        que.b[1] = pos[1] + vec[1] * D_003C1360[atk].b;
        que.b[2] = pos[2] + vec[2] * D_003C1360[atk].b;
        que.b[3] = 1.0f;
        que.atk = (s16)atk + 0x100;
        que.id = D_003C1360[atk].unk2;
        que.scp = s;
        func_00137CB0(&que);
        s->battle.atk_result = 1;
        if (s->kind == 0x205) {
            func_001522D0(s->enemy_p);
            func_00198B10(0x4719, pos, 1, 1.0f);
        }
    }
    if (cur > ed) {
        s->battle.atk_result = 0;
    }
}
