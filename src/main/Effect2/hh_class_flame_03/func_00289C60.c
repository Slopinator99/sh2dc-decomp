/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 unk0; s32 p4[3]; u8 unk10; s8 p11[3]; f32 unk14; s32 p18; f32 unk1C; f32 unk20[4]; } S;
typedef struct { s8 p[0x20]; f32 pos[4]; s8 p30[0x78]; f32 unkA8; s8 pAC[0x34]; f32 unkE0[4]; } C;
void func_002892F0(); void func_0025B150(void *); s32 HH_ClassWrapper_Point_Clip_Judge(void *, f32 *, s32); void func_002898C0(); void func_002BDE38(f32 *, f32 *); void func_002BDDC0(f32 *, f32 *, f32 *); void func_002BDDF0(f32 *, f32 *, f32);
u32 HH_Class_Flame_03(void *b, ImpactQueue_Element *e) {
    C *c;
    f32 m[4][4];
    u32 r;
    S *s;
    s32 r2;
    r = 1;
    s = b;
    switch (s->unk10) {
    case 0:
        func_002892F0(s, e);
        if (e->Option.Float_Value[0] == 0.0f) {
            s->unk10 = 2;
        } else {
            s->unk10 = 1;
        }
        break;
    case 1:
        if (s->unk14 > e->Option.Float_Value[0]) {
            s->unk10 = 3;
        }
    case 2:
        if (s->unk14 > e->Option.Float_Value[1]) {
            s->unk1C = 1.0f;
        } else {
            s->unk1C = s->unk14 / e->Option.Float_Value[1];
        }
        func_0025B150(m);
        {
            f32 *q = (f32 *)((s32)e + 0x10);

            r2 = HH_ClassWrapper_Point_Clip_Judge(m, q, 1);
        }
        if (r2 == 0) {
            c = (*(C * *)&e->Option.Int_Value[1]);
            func_002BDE38(&e->Option.Vector[0][0], (f32 *)((s32)c->pos));
            e->Option.Vector[0][1] = c->unkA8;
            func_002BDDC0(s->unk20, (f32 *)((s32)c + 0xE0), (f32 *)((s32)c + 0x20));
            func_002BDDF0(s->unk20, s->unk20, 0.8f);
            func_002898C0(s, e);
        }
        s->unk14 += 1.0f / 30.0f;
        break;
    case 3:
    default:
        s->unk0 = 0;
        r = 0;
        break;
    }
    return r;
}
