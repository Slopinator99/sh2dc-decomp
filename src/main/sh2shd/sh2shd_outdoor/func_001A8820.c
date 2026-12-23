/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
typedef struct { s16 h[8]; } Oh; typedef struct { s32 w0; s16 no, n; s32 w8, wC; } Ob; typedef struct { s16 h0, type, h4, h6, h8[4]; } Gh;
typedef struct { s8 p[0x60]; u32 *ref; s8 *raw; s8 p68[8]; } Ent; typedef struct { s16 h0, h2; s8 p4[0x3C]; s8 *raw; Ent *ent; } Mn; typedef struct { s32 w0; u32 *ref; } Bf;
void func_001AE9D0(s32, Mn *);
void func_001A8820(Mn *man, Bf *buf) {
    u32 *ref;
    s8 *raw;
    Oh od;
    Ob ob;
    Gh g;

    ref = buf->ref;
    raw = man->raw;
    od = *(Oh *)raw;
    raw += 0x10;
    man->h2 = od.h[1];
    while (od.h[2]) {
        ob = *(Ob *)raw;
        man->ent[ob.no].raw = raw;
        man->ent[ob.no].ref = ref;
        ref[0] = 0x30000004;
        ref[1] = (u32)(raw + 0x10) & 0x7FFFFFFF;
        ref[2] = 0x1000101;
        ref[3] = 0x6D080000;
        raw += 0x60;
        ref[4] = 0x30000006;
        ref[5] = (u32)&man->ent[ob.no] & 0x7FFFFFFF;
        ref[6] = 0x1000101;
        ref[7] = 0x6C060006;
        ref[8] = 0x10000000;
        ref[9] = 0;
        ref[10] = 0x14000000;
        ref[11] = 0x11000000;
        ref += 12;
        func_001AE9D0(0x30, man);
        while (ob.n) {
            g = *(Gh *)raw;
            if (g.type == 1 || g.type == 2) {
                ref[0] = 0x30000002;
                ref[1] = (u32)raw;
                ref[2] = 0x1000101;
                ref[3] = 0x6D048000;
                ref[4] = (g.h6 - 2) | 0x30000000;
                ref[5] = (u32)(raw + 0x20);
                ref[6] = 0x1000102;
                ref[7] = ((g.h4 - 3) << 16) | 0x6D008005;
                ref[8] = 0x10000000;
                ref[9] = 0;
                ref[10] = 0;
                ref[11] = 0x17000000;
                ref += 12;
                func_001AE9D0(0x30, man);
            }
            if (g.type == 5 || g.type == 6) {
                ref[0] = 0x30000001;
                ref[1] = (u32)raw;
                ref[2] = 0x1000101;
                ref[3] = 0x6D028000;
                ref[4] = 0x30000001;
                ref[5] = (u32)(raw + 0x10);
                ref[6] = 0x1000102;
                ref[7] = 0x6D028002;
                ref[8] = (g.h6 - 2) | 0x30000000;
                ref[9] = (u32)(raw + 0x20);
                ref[10] = 0x1000203;
                ref[11] = ((g.h4 - 3) << 16) | 0x6D008006;
                ref[12] = 0x10000000;
                ref[13] = 0;
                ref[14] = 0;
                ref[15] = 0x17000000;
                ref += 16;
                func_001AE9D0(0x40, man);
            } else if (g.type == 3 || g.type == 4) {
                ref[0] = 0x30000001;
                ref[1] = (u32)raw;
                ref[2] = 0x1000101;
                ref[3] = 0x6D028000;
                ref[4] = 0x30000001;
                ref[5] = (u32)(raw + 0x10);
                ref[6] = 0x1000203;
                ref[7] = 0x6D028002;
                ref[8] = (g.h6 - 2) | 0x30000000;
                ref[9] = (u32)(raw + 0x20);
                ref[10] = 0x1000102;
                ref[11] = ((g.h4 - 3) << 16) | 0x6D008005;
                ref[12] = 0x10000000;
                ref[13] = 0;
                ref[14] = 0;
                ref[15] = 0x17000000;
                ref += 16;
                func_001AE9D0(0x40, man);
            }
            raw += g.h6 * 16;
            ob.n--;
        }
        ref[0] = 0x60000000;
        ref[1] = 0;
        ref[2] = 0;
        ref[3] = 0;
        ref += 4;
        func_001AE9D0(0x10, man);
        od.h[2]--;
    }
    buf->ref = ref;
}
