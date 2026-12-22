/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 unk0; s32 p4[3]; s32 unk10, p14; f32 unk18; } S; typedef struct { f32 a[4]; f32 pos[4]; } E;
void func_002878F0(); void func_002879D0(void *, void *, f32, f32 *); void func_00287A50(); void func_00287C30();
u32 func_00287F60(void *b, E *e) {
    u32 r;
    S *s;
    r = 1;
    s = b;
    switch (s->unk10) {
    case 0:
        func_002878F0(s, e);
        s->unk10++;
        break;
    case 1: {
        f32 pos[4];
        func_002879D0(s, e, s->unk18, pos);
        func_00287A50(s, e);
        if (pos[1] + e->pos[1] > 0.0f) {
            s->unk10 = 2;
            s->unk10 = 3;
        }
        func_00287C30(s, e, pos);
        s->unk18 += 1.0f / 60.0f;
        break;
    }
    case 2: {
        f32 pos[4];
        func_002879D0(s, e, s->unk18, pos);
        pos[1] = -e->pos[1];
        func_00287C30(s, e, pos);
        break;
    }
    case 3:
    default:
        s->unk0 = 0;
        r = 0;
        break;
    }
    return r;
}
