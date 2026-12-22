/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef f32 Mat[4][4]; void func_002BDE38(f32 *, f32 *); void func_0025B240(Mat); void func_0025B1B0(Mat); void func_002BDDF0(f32 *, f32 *, f32); void func_002BDE08(Mat, Mat, f32 *); void func_002BDBB8(Mat, Mat, Mat); void func_0025B150(Mat); void func_0025D480(void); void func_0025D640(void); void func_002BDE80(s32 *, f32 *); void func_0025AFE0(s32 *, f32 *, Mat, Mat, f32 *, s32); void func_0025D4E0(void); typedef struct { u128 *cur; } Pk; void func_002BCCD0(Pk *); Pk *func_0025D1E0(void);
typedef struct { f32 pos[4]; f32 v[4]; f32 col[4]; f32 f30, sc, f38, f3C; s32 uv; s32 p44[3]; } P; typedef struct { s8 p[0x1C]; f32 f1C; f32 v[4]; P p30[1]; } O; typedef struct { u32 n; s8 p[0x5C]; } I; typedef struct { s8 p[0x10]; f32 pos[4]; s8 p20[0x18]; s32 kind; } El;
extern f32 D_003A8610[][4]; extern u128 *D_003A9650[]; extern I D_003A9750[]; void func_002896B0(P *, I *, f32, void *); void func_002BDDA8(f32 *, f32 *, f32 *);
u32 func_002898C0(O *o, El *el) {
    Pk *pk;
    f32 (*vt)[4];
    Mat lwm;
    Mat lsm;
    Mat _lsm;
    Mat clip;
    Mat _clip;
    s32 xyzf[4];
    s32 rgba[4];
    I *q;

    u128 *st;
    f32 pos[4];
    f32 stq[4];
    u32 i;
    P *p;
    q = &D_003A9750[el->kind];
    pk = func_0025D1E0();
    vt = D_003A8610;
    func_0025B240(_lsm);
    func_0025B150(_clip);
    func_0025D480();
    for (i = 0; i < q->n; i++) {
        p = &o->p30[i];
        {
            I * h1 = q;
            func_002896B0(p, h1, o->f1C, pos);
        }
        func_002BDDA8(p->pos, p->pos, o->v);
        func_0025B1B0(lwm);
        func_002BDDF0(lwm[0], lwm[0], p->sc);
        func_002BDDF0(lwm[1], lwm[1], p->sc);
        func_002BDDF0(lwm[2], lwm[2], p->sc);
        func_002BDE08(lwm, lwm, el->pos);
        func_002BDE08(lwm, lwm, p->pos);
        { f32 * h22 = (f32 *)((s32)pos); func_002BDE08(lwm, lwm, h22); }
        func_002BDBB8(lsm, _lsm, lwm);
        func_002BDBB8(clip, _clip, lwm);
        st = D_003A9650[p->uv];
        func_002BDE80(rgba, p->col);
        func_0025D640();
        pk->cur[0] = *(u128 *)rgba;
        func_0025AFE0(xyzf, stq, lsm, clip, vt[0], 0x3F);
        pk->cur[1] = st[0];
        xyzf[2] += 0x320;
        pk->cur[2] = *(u128 *)xyzf;
        func_0025AFE0(xyzf, stq, lsm, clip, vt[3], 0x3F);
        pk->cur[3] = st[3];
        xyzf[2] += 0x320;
        pk->cur[4] = *(u128 *)xyzf;
        pk->cur += 5;
        func_002BCCD0(pk);
    }
    func_0025D4E0();
    return 0;
}
