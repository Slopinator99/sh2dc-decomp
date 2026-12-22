/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { u16 u0, kind; s8 p4[8]; f32 len, len2; s8 p14[0xC]; u8 st, ed; s8 p22[2]; } T;
typedef struct { s8 p[0x140]; s32 u140; s8 p144[0xC]; f32 pos[4]; s8 p160[0x24]; u8 u184; } P;
typedef struct { u16 kind, atk; P *scp; s32 p8[2]; f32 b[4], c[4], d[4], e[4]; } Q;
extern T D_003C1360[];
u16 func_00120AE0(P *); void func_00123EB0(P *, u16, f32 *, f32 *); void func_00137CB0(Q *); void func_002BDE38(f32 *, f32 *); s32 func_001BAAB0(s32); void func_00198B10(s32, f32 *, f32, s32);
void func_00124690(P *p, u16 atk) {
    f32 s_pos[4];
    f32 s_vec[4];
    Q que;
    u16 cur;
    u16 st;
    u16 ed;
    s32 i;
    f32 rng;
    cur = func_00120AE0(p);
    st = D_003C1360[atk].st;
    ed = D_003C1360[atk].ed;
    if (cur >= st && cur <= ed && p->u140 == 0) {
        rng = 500.0f * (func_001BAAB0(0) ? 3.6f : 1.8f) * (cur - st) / (ed - st);
        for (i = 0; i < 5; i++) {
            func_00123EB0(p, i, s_pos, s_vec);
            que.b[0] = s_pos[0];
            que.b[1] = s_pos[1];
            que.b[2] = s_pos[2];
            que.c[0] = s_pos[0] + s_vec[0] * rng;
            que.c[1] = s_pos[1] + s_vec[1] * rng;
            que.c[2] = s_pos[2] + s_vec[2] * rng;
            que.b[3] = que.c[3] = 1.0f;
            que.atk = (s16)atk + 0x100;
            que.kind = D_003C1360[atk].kind;
            que.scp = p;
            func_00137CB0(&que);
        }
        if (p->u184 == 0) {
            func_00198B10(0x2EE0, s_pos, 0.7f, 0);
            p->u184 = 1;
        }
    }
}
