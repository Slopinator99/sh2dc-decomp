/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef union { u32 u[4]; u64 d[2]; u128 q; } Q; typedef struct { s16 h[8]; } Gh; typedef struct { s32 a; s16 no, n; s32 c, d; } Oh; typedef struct { s8 p[0x60]; Q *ref; s8 p64[8]; s16 no; s8 p6E[2]; } Ob; typedef struct { s8 p0[4]; u16 u4; s8 p6[0x3A]; Q m[4]; s8 p80[4]; Ob *ob; } Man; typedef struct { s32 a; Q *p; } Pk; s32 func_00194700(u16, s32);
void func_001938A0(Man *man, Pk *rp, Q *rawdata) {
    Q *ref;
    s32 a;
    Q *raw;
    s16 shape_no;
    Gh gh;
    Oh oh;
    Gh ch;
    s16 no2;

    ref = rp->p;
    raw = rawdata;
    shape_no = -1;
    gh = *(Gh *)rawdata;
    raw++;
    while (gh.h[2] != 0) {
        shape_no++;
        oh = *(Oh *)raw;
        no2 = oh.no;
        a = func_00194700(man->u4, no2);
        if (a == -1) {
            a = shape_no;
        }
        man->ob[a].ref = ref;
        man->ob[a].no = no2;
        ref[0].u[0] = 0x30000001;
        ref[0].u[1] = (u32)(raw + 1) & 0x7FFFFFFF;
        ref[0].u[2] = 0x1000101;
        ref[0].u[3] = 0x6D020000;
        raw += 6;
        ref[1].u[0] = 0x30000004;
        ref[1].u[1] = (u32)man->m & 0x7FFFFFFF;
        ref[1].u[2] = 0x1000101;
        ref[1].u[3] = 0x6C04000C;
        ref[2].u[0] = 0x30000006;
        ref[2].u[1] = (u32)&man->ob[a] & 0x7FFFFFFF;
        ref[2].u[2] = 0x1000101;
        ref[2].u[3] = 0x6C060006;
        ref[3].u[0] = 0x10000000;
        ref[3].u[1] = 0;
        ref[3].u[2] = 0x14000000;
        ref[3].u[3] = 0x11000000;
        ref += 4;
        while (oh.n != 0) {
            ch = *(Gh *)raw;
            if (ch.h[1] == 5 || ch.h[1] == 6) {
                ref[0].u[0] = 0x30000001;
                ref[0].u[1] = (u32)raw;
                ref[0].u[2] = 0x1000101;
                ref[0].u[3] = 0x6D028000;
                ref[1].u[0] = 0x30000001;
                ref[1].u[1] = (u32)(raw + 1);
                ref[1].u[2] = 0x1000101;
                ref[1].u[3] = 0x6D028002;
                ref[2].u[0] = (ch.h[3] - 2) | 0x30000000;
                ref[2].u[1] = (u32)(raw + 2);
                ref[2].u[2] = 0x1000101;
                ref[2].u[3] = ((ch.h[2] - 3) << 16) | 0x6D008004;
                ref[3].u[0] = 0x10000000;
                ref[3].u[1] = 0;
                ref[3].u[2] = 0;
                ref[3].u[3] = 0x17000000;
                ref += 4;
            }
            raw += ch.h[3];
            oh.n--;
        }
        ref[0].u[0] = 0x60000000;
        ref[0].u[1] = 0;
        ref[0].u[2] = 0;
        ref[0].u[3] = 0;
        ref++;
        gh.h[2]--;
    }
    rp->p = ref;
}
