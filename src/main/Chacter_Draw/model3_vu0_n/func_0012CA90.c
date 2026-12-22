/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef union { s32 w[4]; u128 q; } Q; typedef struct { u128 a, b, c, d; } Nd; typedef struct { s8 p0[0x18]; s32 x18, x1C; s8 p20[0x18]; s32 x38, x3C; } Hd; typedef struct { s8 p[0x20]; u64 x20; u64 x28; u64 x30; u64 x38; u128 v[9]; } Pk; typedef struct { s8 p[0x80]; Pk *x80; } Ch; typedef struct { s8 p[0xE0A0]; u64 t[1]; } Tx;
extern Pk *D_002D28F0; extern Tx *D_0046FE80; extern Hd *D_00451860; extern s32 D_00451890, D_00452560, D_00451888; Ch *func_002A69D8(s32); void *func_00130310(s32); s32 func_002A7278(Ch *, s32, s32); void func_00127730(void *, s32, void *, Pk *); void func_002A6E00(Ch *, void *, s32);
static inline u128 pmin(register u128 a, register u128 b) {
    asm { pminw a, a, b }
    return a;
}
void func_0012CA90(void *ot, Hd *part) {
    Ch *ch;
    Pk *base;
    Pk *pk;
    s32 flip;
    u32 *strip;
    s32 len;
    Nd *n0;
    Nd *n1;
    s32 i;
    u32 n;
    s32 k;
    s32 o;
    s32 ix;
    s32 adc;
    void *pkt;
    Nd *n2;
    s32 z;
    Q min;
    u64 *tp;
    u64 *pp;

    ch = func_002A69D8(8);
    base = D_002D28F0;
    flip = 0;
    ix = *(u16 *)((s32)part + part->x38);
    tp = D_0046FE80->t;
    tp = tp + ix;
    pp = (u64 *)((s32)part + part->x3C);
    strip = (u32 *)((s32)D_00451860 + D_00451860->x18 * 16);
    len = (u32 *)((s32)D_00451860 + D_00451860->x1C * 16) - strip;
    n0 = 0;
    n1 = 0;
    base[0].x20 = base[1].x20 = *tp;
    base[0].x30 = base[1].x30 = *pp;
    for (i = 0; i < len; i++) {
        n = strip[i];
        k = n & 0x3FF;
        n2 = (Nd *)((s32)D_00451860 + k * 16);
        adc = n & 0x8000;
        D_00451890++;
        if (!adc) {
            pkt = func_00130310(13);
            if (!pkt) {
                break;
            }
            flip ^= 1;
            pk = &base[flip];
            pk->v[0] = n0->d;
            pk->v[1] = n0->c;
            pk->v[2] = n0->a;
            pk->v[3] = n1->d;
            pk->v[4] = n1->c;
            pk->v[5] = n1->a;
            pk->v[6] = n2->d;
            pk->v[7] = n2->c;
            pk->v[8] = n2->a;
            min.q = pmin(pk->v[2], pk->v[5]);
            min.q = pmin(min.q, pk->v[8]);
            z = min.w[2] >> 8;
            if (z < 0 || z > 0xFFF) {
                D_00452560++;
            } else {
                while (func_002A7278(ch, 0, 0)) {
                }
                func_00127730(ot, z, pkt, pk);
                ch->x80 = pk;
                func_002A6E00(ch, pkt, 13);
                D_00451888++;
            }
        }
        n0 = n1;
        n1 = n2;
    }
    while (func_002A7278(ch, 0, 0)) {
    }
}
