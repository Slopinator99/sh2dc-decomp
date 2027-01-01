/* CFLAGS: -O2,p */
#include "version.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { u16 u0, kind; s8 p4[8]; f32 len, len2; s8 p14[0xC]; u8 st, ed; s8 p22[2]; } T;
typedef struct { u16 kind, atk; SubCharacter *scp; s32 p8[2]; f32 b[4], c[4], d[4], e[4]; } Q;
extern T D_003C1360[];
u16 func_00120AE0(SubCharacter *); void func_00123EB0(SubCharacter *, u16, f32 *, f32 *); void func_00137CB0(Q *); void func_002BDE38(f32 *, f32 *); s32 func_001BAAB0(s32); void func_00198B10(s32, f32 *, f32, s32);
void func_00124070(SubCharacter *p, u16 atk) {
    f32 s_pos[4];
    u16 cur;
    f32 s_vec[4];
    u16 st;
    Q que;
    u16 ed;


    cur = func_00120AE0(p);
    st = D_003C1360[atk].st;
    ed = D_003C1360[atk].ed;
    func_00123EB0(p, atk, s_pos, s_vec);
    que.e[0] = s_pos[0] + s_vec[0] * D_003C1360[atk].len2;
    que.e[1] = s_pos[1] + s_vec[1] * D_003C1360[atk].len2;
    que.e[2] = s_pos[2] + s_vec[2] * D_003C1360[atk].len2;
    que.e[3] = 1.0f;
    if (cur >= st && cur <= ed) {
        que.d[0] = que.b[0] = s_pos[0] + s_vec[0] * D_003C1360[atk].len;
        que.d[1] = que.b[1] = s_pos[1] + s_vec[1] * D_003C1360[atk].len;
        que.d[2] = que.b[2] = s_pos[2] + s_vec[2] * D_003C1360[atk].len;
        que.b[3] = que.d[3] = 1.0f;
        que.c[0] = p->battle.prev_atk_pos[0];
        que.c[1] = p->battle.prev_atk_pos[1];
        que.c[2] = p->battle.prev_atk_pos[2];
        que.c[3] = 1.0f;
        que.atk = atk + 0x100;
        que.kind = D_003C1360[atk].kind;
        que.scp = p;
        func_00137CB0(&que);
        if (p->battle.se == 0) {
            switch (atk) {
            case V2001(0x2C, 0x26):
            case V2001(0x2D, 0x27):
                break;
            case V2001(0x32, 0x2C):
            case V2001(0x33, 0x2D):
                func_00198B10(0x3EEA, s_pos, 0.7f, 0);
                break;
            default:
                break;
            }
            p->battle.se = 1;
        }
    }
    func_002BDE38((f32 *)&p->battle.prev_atk_pos, que.e);
}
