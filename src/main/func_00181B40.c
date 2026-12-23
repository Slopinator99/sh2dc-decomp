/* CFLAGS: -O2,p */
/* RODATA: 0x003C2A10 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; typedef int u128 __attribute__((mode(TI)));
typedef struct { u128 q; } V;
typedef union { u32 w[4]; u128 q; } Qw __attribute__((aligned(16)));
typedef struct { s16 h0, h2; s8 p4[7]; u8 xB; s8 pC, xD, xE, pF; u8 x10, x11, x12, p13; s8 x14, x15; s8 p16[14]; u8 x24, p25, x26, x27; s8 x28, p29; u8 x2A, x2B; s8 x2C; } St;
extern s32 D_0064F9B0, D_0064F9BC; extern V D_002D4A40, D_002D4A50;
St *func_00181740(void); void func_0018F3F0(s32, s32); void func_0018EFD0(s32, s32); void func_0017D610(Qw **); void func_0017D8E0(Qw **); void func_0017E9E0(Qw **, s32, s32, s32, s32, s32, s32); void func_0017F170(Qw **, s32, s32, s32, s32); void func_0017DD90(Qw **, s32); void func_0017F9D0(Qw **, s32, s32, s32); void func_001803C0(Qw **, s32, s32, s32); void func_0017FC50(Qw **, s32); void func_00180940(Qw **, s32, V *); void func_001801A0(Qw **); void func_001816A0(void);
void func_00181B40(Qw *p) {
    St *s = func_00181740();

    if (s->xE) {
        func_0018F3F0(0, -1);
        func_0018EFD0(0, -1);
        func_0017D610(&p);
        s->xE = 0;
    }
    switch (D_0064F9B0) {
    case 5:
        func_0017D8E0(&p);
        p--;
        func_0017E9E0(&p, s->x10, 0x80, s->x14, s->x12, s->x11, 1);
        break;
    case 6:
    case 7:
        func_0017D8E0(&p);
        p--;
        func_0017F170(&p, s->x10, s->x11, s->x12, s->x14);
        break;
    case 0:
    case 1:
    case 11:
    case 12:
    case 13:
    default:
        func_0017D8E0(&p);
        break;
    case 2:
        func_0017D8E0(&p);
        p--;
        func_0017DD90(&p, s->xB);
        break;
    case 3:
    case 4:
        func_0017D8E0(&p);
        p--;
        func_0017F9D0(&p, 0, s->xB, s->xD);
        break;
    case 14:
        func_001803C0(&p, 0, 1, 0);
        break;
    case 17:
        func_0017FC50(&p, 1);
        break;
    case 15:
        func_001803C0(&p, 0, 0, 0);
        break;
    case 18:
        func_0017FC50(&p, 0);
        break;
    case 16:
        func_0017FC50(&p, 2);
        break;
    case 19:
        s->h0 = 0;
        s->h2 = 0;
        func_001803C0(&p, 1, 1, 0);
        break;
    case 20:
        s->h0 = 0;
        s->h2 = 0;
        func_001803C0(&p, 1, 0, 0);
        break;
    case 21:
        {
            V c;
        
            s->h0 = 0;
            s->h2 = 0;
            c = D_002D4A40;
            func_00180940(&p, 1, &c);
        }
        break;
    case 23:
        func_001801A0(&p);
        break;
    case 8:
    case 9:
    case 10:
        func_0017D8E0(&p);
        p--;
        func_0017E9E0(&p, s->x26, 0x80, s->x28, s->x27, s->x24 + s->x15, 1);
        func_0017E9E0(&p, s->x2A, 0x80, s->x2C, s->x2B, s->x24 + s->x15, 2);
        break;
    case 22:
        func_0017D8E0(&p);
        p--;
        func_001816A0();
        break;
    }
    if (D_0064F9BC >= 0x13 && D_0064F9BC <= 0x15 && D_0064F9B0 <= 0xD && D_0064F9B0 != 0) {
        switch (D_0064F9BC) {
        case 0x13:
            func_001803C0(&p, 1, 1, 1);
            break;
        case 0x14:
            func_001803C0(&p, 1, 0, 1);
            break;
        case 0x15: {
            V c;

            c = D_002D4A50;
            func_00180940(&p, 1, &c);
            break;
        }
        }
    }
}
