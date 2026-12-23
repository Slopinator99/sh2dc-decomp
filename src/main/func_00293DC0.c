/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
/* RODATA: 0x3C9F20 */
/* DATA: 0x3AE3B0 */
typedef struct { f32 f; s8 a, b; } Tb; typedef struct { s32 x0, x4, x8; } Nd;
extern s8 *D_003FF780; extern u8 D_003FF7F1, D_003FF7F9; extern s32 D_003FFA00, D_003FF9C0; extern Nd *D_003FFA30, *D_003FF9F0; extern u8 D_003FFC10[4]; extern s8 D_003FFCBC;
void func_00120DE0(s8 *, s32); s32 func_00120B10(s8 *, s32); void func_00293D80(s8 *, f32, u16, s32); void func_00293CF0(s32);
static inline u16 snd(s32 k) {
    switch (k) {
    case 0:
    case 12:
        return 0x4A57;
    case 1:
        return 0x4A5B;
    case 2:
        return 0x4A58;
    case 5:
        return 0x4A5E;
    case 6:
        return 0x4A5D;
    case 7:
        return 0x4A5C;
    case 8:
        return 0x4A59;
    case 10:
        return 0x4A5A;
    default:
        return 0x4A57;
    }
}
#define PL(n, v) func_00293D80(D_003FF780,v,n,0)
void func_00293DC0(void) {
    Tb tb[4] = {{0.0f, -1, -1}, {0.0f, -1, -1}, {0.0f, -1, -1}, {0.0f, -1, -1}};
    s32 i;
    s32 k;
    s32 s2;
    s32 s3;
    s16 fr;
    u16 r;
    u8 *q;

    func_00120DE0(D_003FF780, 2);
    fr = func_00120B10(D_003FF780, 2);
    tb[0].f = 0.5f;
    tb[1].f = 0.5f;
    switch (D_003FF7F1) {
    case 0:
    case 0x1F:
        break;
    case 0x8:
    case 0x9:
    case 0xB:
    case 0xA:
    case 0xC:
    case 0xD:
    case 0xE:
    case 0x10:
    case 0xF:
        tb[0].a = 5;
        tb[1].a = 0x11;
        if (D_003FF7F1 > 0xA) {
            tb[0].f = 0.8f;
            tb[1].f = 0.8f;
        }
        break;
    case 6:
    case 7:
        tb[0].a = 6;
        tb[1].a = 0xD;
        break;
    case 0x15:
        break;
    case 0x11:
        tb[0].a = 1;
        tb[1].a = 3;
        tb[2].a = 0xC;
        tb[3].a = 0x10;
        tb[0].f = 0.9f;
        tb[1].f = 0.8f;
        tb[2].f = 0.6f;
        tb[3].f = 0.4f;
        break;
    case 0x19:
    case 0x18:
    case 0x1D:
        break;
    }
    for (i = 0; i < 2; i++) {
        if (i != 0) {
            if (D_003FFA00 == 1) {
                k = D_003FFA30->x8;
            }
        } else {
            if (D_003FF9C0 == 1) {
                k = D_003FF9F0->x8;
            }
        }
        r = snd(k);
        if (i != 0) {
            s3 = r;
        } else {
            s2 = r;
        }
    }
    switch (D_003FF7F1) {
    case 0:
        tb[0].b = 1;
        break;
    case 0x1F:
        break;
    case 0x8:
    case 0x9:
    case 0xB:
    case 0xA:
    case 0xC:
    case 0xD:
    case 0xE:
    case 0x10:
    case 0xF:
    case 0x7:
    case 0x17:
        tb[0].b = 1;
        tb[1].b = 2;
        break;
    case 6:
    case 0x16:
        tb[0].b = 2;
        tb[1].b = 1;
        break;
    case 0x11:
        switch (D_003FF7F9) {
        case 0xC:
        case 0xD:
        case 0xE:
            tb[0].b = 1;
            tb[1].b = 2;
            tb[2].b = 1;
            tb[3].b = 2;
            break;
        case 0x10:
            tb[0].b = 1;
            tb[1].b = 2;
            tb[2].b = 2;
            tb[3].b = 1;
            break;
        case 0xF:
            tb[0].b = 2;
            tb[1].b = 1;
            tb[2].b = 1;
            tb[3].b = 2;
            break;
        }
        break;
    case 0x19:
        tb[0].b = 1;
        tb[1].b = 2;
        tb[2].b = 1;
        tb[3].b = 2;
        break;
    }
    for (i = 0; i < 4; i++) {
        if (tb[i].a >= 0 && fr >= 0) {
            if (fr >= tb[i].a) {
                q = &D_003FFC10[i];
                if (*q == 0) {
                    switch (tb[i].b) {
                    case 1:
                        PL(s2, tb[i].f);
                        func_00293CF0(1);
                        if (tb[i].f >= 0.6f) {
                            D_003FFCBC = 1;
                        }
                        break;
                    case 2:
                        PL(s3, tb[i].f);
                        func_00293CF0(0);
                        if (tb[i].f >= 0.6f) {
                            D_003FFCBC = 1;
                        }
                        break;
                    }
                }
                *q = 1;
            } else {
                D_003FFC10[i] = 0;
            }
        }
    }
}
