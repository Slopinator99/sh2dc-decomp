/* CFLAGS: -O2,p */
/* RODATA: 0x3C1FF0 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { struct { s8 p0[0x40]; f32 s, t; s8 p48[0x18]; } v[4]; } G; typedef struct { s8 p[0x54]; G *g; } O;
s32 func_00175770(void);
void func_0013D9F0(O *o) {
    s32 s;
    s32 t;
    s32 i;

    for (i = 0; i < 300; i++) {
        switch (func_00175770() % 9) {
        case 0: s = 0; t = 0; break;
        case 1: s = 1; t = 0; break;
        case 2: s = 2; t = 0; break;
        case 3: s = 0; t = 1; break;
        case 4: s = 1; t = 1; break;
        case 5: s = 2; t = 1; break;
        case 6: s = 0; t = 2; break;
        case 7: s = 1; t = 2; break;
        case 8: s = 2; t = 2; break;
        default: s = 0; t = 0; break;
        }
        o->g[i].v[0].s = 0.0625f * s;
        o->g[i].v[0].t = 0.0625f * t;
        o->g[i].v[1].s = 0.0625f * (s + 1);
        o->g[i].v[1].t = 0.0625f * t;
        o->g[i].v[2].s = 0.0625f * s;
        o->g[i].v[2].t = 0.0625f * (t + 1);
        o->g[i].v[3].s = 0.0625f * (s + 1);
        o->g[i].v[3].t = 0.0625f * (t + 1);
    }
}
