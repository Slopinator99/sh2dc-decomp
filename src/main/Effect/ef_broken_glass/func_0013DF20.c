/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { f32 p[4]; s8 p10[0x50]; } Vx; typedef struct { f32 a[4], b[4]; s8 p20[0x50]; f32 c[4], d[4]; s8 p90[0x20]; s16 st; s8 pB2[0xE]; } Gl; typedef struct { s8 p0[4]; s16 h4; s8 p6[0xA]; u16 h10; s8 p12[0x1E]; f32 f30[4], f40[4]; s8 p50[4]; Vx *v; } Ob; typedef struct { s8 p[0x14]; Ob *ob; } Tk;
extern f32 D_004CA130; extern Gl D_004CA190[]; f32 func_00140830(void); void func_0013E340(Gl *, f32); void func_0013E1E0(Vx *, f32 *, f32 *, Gl *, f32 *, f32 *, f32 *); void func_0013F920(Ob *); void func_0013E480(Vx *); void func_0013E550(Gl *, f32 *, Vx *); void func_0013FD10(Ob *); s32 func_0013E650(Vx *, u16); void func_00140250(s16);
static inline void cpv(register f32 *d, register f32 *s) {
    asm {
        .set noreorder
        lq t7, 0(s)
        sq t7, 0(d)
        .set reorder
    }
}
void func_0013DF20(void *vt) {
    Tk *t = vt;
    s32 i;
    s32 j;
    f32 bak[4][4];
    if (t) {
        D_004CA130 += func_00140830();
        for (i = 0; i < 300; i++) {
            if (D_004CA190[i].st != 1) {
                if (D_004CA190[i].st != 2) {
                    func_0013E340(&D_004CA190[i], D_004CA130);
                }
                for (j = 0; j < 4; j++) {
                    cpv(bak[j], t->ob->v[j + i * 4].p);
                }
                func_0013E1E0(&t->ob->v[i * 4], t->ob->f40, t->ob->f30, &D_004CA190[i], D_004CA190[i].c, D_004CA190[i].d, D_004CA190[i].b);
            }
        }
        func_0013F920(t->ob);
        for (i = 0; i < 300; i++) {
            if (D_004CA190[i].st != 1) {
                func_0013E480(&t->ob->v[i * 4]);
            }
        }
        for (i = 0; i < 300; i++) {
            if (D_004CA190[i].st != 1) {
                func_0013E550(&D_004CA190[i], t->ob->f30, &t->ob->v[i * 4]);
            }
        }
        func_0013FD10(t->ob);
        if (func_0013E650(t->ob->v, t->ob->h10)) {
            func_00140250(t->ob->h4);
            D_004CA130 = 0.0f;
        }
    }
}
