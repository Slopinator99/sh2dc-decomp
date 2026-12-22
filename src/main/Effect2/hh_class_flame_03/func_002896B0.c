/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 p[0x2C]; f32 alpha, time, scale, unk38, life; } P;
typedef struct { s8 p[0x14]; f32 unk14, p18, unk1C, unk20; } I;
void func_00289410(); void func_002BDDF0(P *, P *, f32); void func_00289840(P *, f32 *);
void func_002896B0(P *p, I *i, f32 *pos, f32 ratio) {
    f32 pre;
    f32 alpha;
    f32 scale;
    f32 rev;

    if (p->time > p->life) {
        func_00289410(p, i, pos);
        p->life *= ratio;
        func_002BDDF0(p, p, ratio);
    }
    pre = 0.25f * p->life;
    rev = 1.0f / p->life;
    scale = 1.0f - p->time * rev;
    if (p->time < pre) {
        alpha = p->time / pre;
    } else {
        alpha = 1.0f - 1.3333334f * (rev * (p->time - pre));
    }
    func_00289840(p, pos);
    if (p->unk38 > 0.0f) {
        p->unk38 += i->unk14;
    }
    p->time += 1.0f / 30.0f;
    p->alpha = ratio * (i->unk1C * alpha);
    p->scale = ratio * (i->unk20 * scale);
}
