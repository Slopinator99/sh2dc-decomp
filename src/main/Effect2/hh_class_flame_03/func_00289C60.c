/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 unk0; s32 p4[3]; u8 unk10; s8 p11[3]; f32 unk14; s32 p18; f32 unk1C; f32 unk20[4]; } S;
typedef struct { s8 p[0x20]; f32 pos[4]; s8 p30[0x78]; f32 unkA8; s8 pAC[0x34]; f32 unkE0[4]; } C;
typedef struct { f32 a[4]; f32 pos[4]; f32 c[4]; f32 unk30, unk34, p38; C *unk3C; } E;
void func_002892F0(); void func_0025B150(void *); s32 func_0025B080(void *, f32 *, s32); void func_002898C0(); void func_002BDE38(f32 *, f32 *); void func_002BDDC0(f32 *, f32 *, f32 *); void func_002BDDF0(f32 *, f32 *, f32);
u32 func_00289C60(void *b, E *e) {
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
        if (e->unk30 == 0.0f) {
            s->unk10 = 2;
        } else {
            s->unk10 = 1;
        }
        break;
    case 1:
        if (s->unk14 > e->unk30) {
            s->unk10 = 3;
        }
    case 2:
        if (s->unk14 > e->unk34) {
            s->unk1C = 1.0f;
        } else {
            s->unk1C = s->unk14 / e->unk34;
        }
        func_0025B150(m);
        {
            f32 *q = (f32 *)((s32)e + 0x10);

            r2 = func_0025B080(m, q, 1);
        }
        if (r2 == 0) {
            c = e->unk3C;
            func_002BDE38(e->pos, (f32 *)((s32)c->pos));
            e->pos[1] = c->unkA8;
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
