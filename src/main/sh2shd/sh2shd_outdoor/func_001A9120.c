/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s16 a, b, c, d, e, f, g, h; } Gh; typedef struct { s8 p[0x60]; Gh head; } Geom;
typedef struct { f32 m[4][4]; f32 pos[4]; f32 unk50; s32 unk54; s8 p58[0xC]; Geom *geom; s8 p68[8]; } Ob;
typedef struct { s8 p[4]; u8 n; s8 p5[0x3F]; Ob *ob; } Man; typedef struct { s16 a, b; f32 unk4; } Env;
void func_002BDCD0(f32 (*)[4], Ob *); void func_002BDB88(f32 *, f32 (*)[4], f32 *);
void func_001A9120(Man *man, f32 *spot, Env *env) {
    f32 wl[4][4];
    Gh head;
    s32 i;

    for (i = 0; i < man->n; i++) {
        head = man->ob[i].geom->head;
        func_002BDCD0(wl, &man->ob[i]);
        func_002BDB88(man->ob[i].pos, wl, spot);
        if (head.b == 3) {
            if (env->unk4 < 8000.0f) {
                man->ob[i].unk50 = 8000.0f;
            } else {
                man->ob[i].unk50 = env->unk4;
            }
        } else if (head.b == 4) {
            if (env->unk4 < 10000.0f) {
                man->ob[i].unk50 = 10000.0f;
            } else {
                man->ob[i].unk50 = env->unk4;
            }
        } else {
            man->ob[i].unk50 = env->unk4;
        }
        man->ob[i].unk54 = env->b;
    }
}
