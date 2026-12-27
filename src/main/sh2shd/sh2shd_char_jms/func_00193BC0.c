/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
typedef struct { s16 h[8]; } Oh; typedef struct { s32 w0; s16 no, n; s32 w8, wC; } Ob; typedef struct { s16 h0, type, h4, h6, h8[4]; } Gh;
typedef struct { s8 p[0x60]; u32 *ref; s8 p64[8]; s16 no, p6E; } Ent; typedef struct { s32 w0; u16 h4, h6; s8 p8[0x38]; f32 x40[4][4]; s32 x80; Ent *ent; } Mn;
s32 func_00194700(u16, s32); typedef struct { s32 w0; u32 *ref; } Bf;
void func_00193BC0(Mn *man, Bf *buf, s8 *data) {
    u32 *ref;
    s8 *raw;
    s16 no;
    s16 shape;
    s32 t;
    Oh od;
    Ob ob;
    Gh g;

    ref = buf->ref;
    raw = data;
    no = -1;
    od = *(Oh *)data;
    raw += 0x10;
    while (od.h[2]) {
        no++;
        ob = *(Ob *)raw;
        switch (ob.no) {
        case 0x9:
            ob.no = 0x9;
            break;
        case 0x6:
            ob.no = 0x6;
            break;
        case 0x4:
            ob.no = 0x4;
            break;
        case 0x0:
            ob.no = 0x0;
            break;
        case 0x1:
            ob.no = 0x1;
            break;
        case 0x20:
            ob.no = 0x17;
            break;
        case 0x26:
            ob.no = V2001S(0x1D, 0x1D, 0x1D);
            break;
        case 0x29:
            ob.no = 0x20;
            break;
        case 0x1D:
            ob.no = 0x15;
            break;
        case 0x28:
            ob.no = V2001S(0x1F, 0x1F, 0x1C);
            break;
        case 0x27:
            ob.no = 0x1E;
            break;
        case 0x3:
            ob.no = 0x3;
            break;
        case 0xA:
            ob.no = V2001S(0xA, 0xA, 7);
            break;
        case 0x1B:
            ob.no = 0x14;
            break;
        case 0x5:
            ob.no = 0x5;
            break;
        case 0xF:
            ob.no = V2001S(0xF, 0xF, 8);
            break;
        case 0x1E:
            ob.no = 0x16;
            break;
        }
        shape = ob.no;
        t = func_00194700(man->h4, shape);
        if (t == -1) {
            t = no;
        }
        man->ent[t].ref = ref;
        man->ent[t].no = shape;
        ref[0] = 0x30000001;
        ref[1] = (u32)(raw + 0x10) & 0x7FFFFFFF;
        ref[2] = 0x1000101;
        ref[3] = 0x6D020000;
        raw += 0x60;
        ref[4] = 0x30000004;
        ref[5] = (u32)man->x40 & 0x7FFFFFFF;
        ref[6] = 0x1000101;
        ref[7] = 0x6C04000C;
        ref[8] = 0x30000006;
        ref[9] = (u32)&man->ent[t] & 0x7FFFFFFF;
        ref[10] = 0x1000101;
        ref[11] = 0x6C060006;
        ref[12] = 0x10000000;
        ref[13] = 0;
        ref[14] = 0x14000000;
        ref[15] = 0x11000000;
        ref += 16;
        while (ob.n) {
            g = *(Gh *)raw;
            if (g.type == 5 || g.type == 6) {
                ref[0] = 0x30000001;
                ref[1] = (u32)raw;
                ref[2] = 0x1000101;
                ref[3] = 0x6D028000;
                ref[4] = 0x30000001;
                ref[5] = (u32)(raw + 0x10);
                ref[6] = 0x1000101;
                ref[7] = 0x6D028002;
                ref[8] = (g.h6 - 2) | 0x30000000;
                ref[9] = (u32)(raw + 0x20);
                ref[10] = 0x1000101;
                ref[11] = ((g.h4 - 3) << 16) | 0x6D008004;
                ref[12] = 0x10000000;
                ref[13] = 0;
                ref[14] = 0;
                ref[15] = 0x17000000;
                ref += 16;
            }
            raw += g.h6 * 16;
            ob.n--;
        }
        ref[0] = 0x60000000;
        ref[1] = 0;
        ref[2] = 0;
        ref[3] = 0;
        ref += 4;
        od.h[2]--;
    }
    buf->ref = ref;
}
