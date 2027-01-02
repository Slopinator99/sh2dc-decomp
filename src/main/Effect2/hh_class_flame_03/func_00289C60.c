/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 Header_Enable; s32 p4[3]; u8 Step; s8 p11[3]; f32 Timer; s32 p18; f32 Ratio; f32 Wind[4]; } S;
typedef struct { s8 p[0x20]; f32 pos[4]; s8 p30[0x78]; f32 unkA8; s8 pAC[0x34]; f32 unkE0[4]; } C;
void Flame03_Initialize(); void effectGetWorldScreenMatrixA(void *); s32 HH_ClassWrapper_Point_Clip_Judge(void *, f32 *, s32); void Flame03_Draw(); void sceVu0CopyVector(f32 *, f32 *); void sceVu0SubVector(f32 *, f32 *, f32 *); void sceVu0ScaleVector(f32 *, f32 *, f32);
u32 HH_Class_Flame_03(void *b, ImpactQueue_Element *e) {
    C *c;
    f32 m[4][4];
    u32 r;
    S *s;
    s32 r2;
    r = 1;
    s = b;
    switch (s->Step) {
    case 0:
        Flame03_Initialize(s, e);
        if (e->Option.Float_Value[0] == 0.0f) {
            s->Step = 2;
        } else {
            s->Step = 1;
        }
        break;
    case 1:
        if (s->Timer > e->Option.Float_Value[0]) {
            s->Step = 3;
        }
    case 2:
        if (s->Timer > e->Option.Float_Value[1]) {
            s->Ratio = 1.0f;
        } else {
            s->Ratio = s->Timer / e->Option.Float_Value[1];
        }
        effectGetWorldScreenMatrixA(m);
        {
            f32 *q = (f32 *)((s32)e + 0x10);

            r2 = HH_ClassWrapper_Point_Clip_Judge(m, q, 1);
        }
        if (r2 == 0) {
            c = (*(C * *)&e->Option.Int_Value[1]);
            sceVu0CopyVector(&e->Option.Vector[0][0], (f32 *)((s32)c->pos));
            e->Option.Vector[0][1] = c->unkA8;
            sceVu0SubVector(s->Wind, (f32 *)((s32)c + 0xE0), (f32 *)((s32)c + 0x20));
            sceVu0ScaleVector(s->Wind, s->Wind, 0.8f);
            Flame03_Draw(s, e);
        }
        s->Timer += 1.0f / 30.0f;
        break;
    case 3:
    default:
        s->Header_Enable = 0;
        r = 0;
        break;
    }
    return r;
}
