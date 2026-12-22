/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef f32 Mat[4][4]; void func_002BDE38(f32 *, f32 *); void func_0025B240(Mat); void func_0025B1B0(Mat); void func_002BDDF0(f32 *, f32 *, f32); void func_002BDE08(Mat, Mat, f32 *); void func_002BDBB8(Mat, Mat, Mat); void func_0025B150(Mat); void func_0025D480(void); void func_0025D640(void); void func_002BDE80(s32 *, f32 *); void func_0025AFE0(s32 *, f32 *, Mat, Mat, f32 *, s32); void func_0025D4E0(void); typedef struct { u128 *cur; } Pk; void func_002BCCD0(Pk *); Pk *func_0025D1E0(void);
typedef struct { s8 p[0x14]; s32 uv; s8 p18[0x18]; f32 al, sc; } O; typedef struct { s8 p[0x10]; f32 pos[4]; s8 p20[0x1C]; s32 no; } El; typedef struct { f32 (*vt)[4]; s32 p[3]; } VT; extern VT D_003A9EB0[]; extern u128 *D_003A9EC0[]; extern f32 *D_003A9F70; extern f32 D_003A9C18, D_003A9C20, D_003A9C28; f32 func_0025B330(void); f32 func_0025B380(void); f32 func_0025B3D0(f32, f32, f32);
u32 func_0028BFE0(O *o, El *el, f32 *cp) {
    Pk *pk;
    f32 (*vt)[4];
    u128 *st;
    Mat lwm;
    Mat lsm;
    Mat clip;
    s32 xyzf[4];
    s32 rgba[4];
    f32 stq[4];
    f32 base[4];
    f32 lum;
    f32 l2;
    pk = func_0025D1E0();
    vt = D_003A9EB0[o->uv].vt;
    st = D_003A9EC0[el->no];
    {
        f32 * h1 = D_003A9F70;
        func_002BDE38(base, h1);
    }
    base[3] = o->al;
    func_0025B240(lsm);
    func_0025B1B0(lwm);
    func_002BDDF0(lwm[0], lwm[0], o->sc);
    func_002BDDF0(lwm[1], lwm[1], o->sc);
    func_002BDDF0(lwm[2], lwm[2], o->sc);
    func_002BDE08(lwm, lwm, el->pos);
    func_002BDE08(lwm, lwm, cp);
    func_002BDBB8(lsm, lsm, lwm);
    func_0025B150(clip);
    func_002BDBB8(clip, clip, lwm);
    func_0025D480();
    func_0025D640();
    func_0025AFE0(xyzf, stq, lsm, clip, vt[0], 0x3F);
    lum = D_003A9C18 * func_0025B330();
    l2 = lum + D_003A9C20 * (stq[2] * func_0025B380());
    l2 *= D_003A9C28;
    func_002BDDF0(base, base, func_0025B3D0(l2, 0.0f, 255.0f) / 255.0f);
    func_002BDE80(rgba, base);
    pk->cur[0] = *(u128 *)rgba;
    pk->cur[1] = st[0];
    xyzf[2] += 0xA0;
    pk->cur[2] = *(u128 *)xyzf;
    func_0025AFE0(xyzf, stq, lsm, clip, vt[3], 0x3F);
    pk->cur[3] = st[3];
    xyzf[2] += 0xA0;
    pk->cur[4] = *(u128 *)xyzf;
    pk->cur += 5;
    func_002BCCD0(pk);
    func_0025D4E0();
    return 0;
}
