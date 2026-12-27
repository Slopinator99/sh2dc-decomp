/* CFLAGS: -O2,p */
#include "version.h"
#include "mc_2001.h"
typedef signed char s8; typedef unsigned char u8; typedef unsigned short u16; typedef unsigned long long u64; typedef short s16; typedef unsigned int u32; typedef int s32;
typedef struct { s8 job, slot; s16 no; } McJob;
typedef struct { char p0[8]; u64 date; s32 size; char p14[0xC]; s8 name[0x20]; } McFile;
typedef struct { s8 p0; u8 no; s8 p2[3]; u8 flag; u16 h6; s32 x8, xC; char p10[MC_ENTRY_PAD]; } McSave;
typedef struct {
    char pad0[0x20];
    McSave ent[15];           /* 0x20 */
    u8 x1C4;                  /* 0x1C4 */
    char pad1C5[6];
    u8 x1CB;                  /* 0x1CB */
    char pad1CC[V2001(0x8C, 0x84)];
    u64 x258;                 /* 0x258 */
    s8 x260[0x7A];            /* 0x260 */
    u8 x2DA;                  /* 0x2DA */
    char pad2DB[V2001(0x19, 0x11)];
    s8 x2F4[0x60];            /* 0x2F4 */
    s32 x354;                 /* 0x354 */
    s32 x358;                 /* 0x358 */
    char pad35C[0x400 - V2001(0x35C, 0x2D4)];
    signed char x400[0x2000]; /* 0x400 */
    McFile x2400[20];         /* 0x2400 */
    McSave save[1485];        /* 0x2900 */
    McSave slotSave[3][1485]; /* 0xCB6C */
    McJob queue[16];          /* 0x2B2B0 */
    s32 x2B2F0[2][4];         /* 0x2B2F0 */
    s16 x2B310;               /* 0x2B310 */
    s8 x2B312[99];            /* 0x2B312 */
    s8 x2B375;                /* 0x2B375 */
    signed char x2B376;       /* 0x2B376 */
    signed char x2B377, x2B378, x2B379;
    signed char x2B37A;       /* 0x2B37A */
    signed char slot;         /* 0x2B37B */
    signed char step;         /* 0x2B37C */
    signed char head;         /* 0x2B37D */
    signed char tail;         /* 0x2B37E */
    char pad2B37F;
    s16 x2B380;               /* 0x2B380 */
    char pad2B382[2];
    s32 res;                  /* 0x2B384 */
    s32 x2B388[2];            /* 0x2B388 */
    s32 x2B390[2];            /* 0x2B390 */
    s32 x2B398[2];            /* 0x2B398 */
    s32 x2B3A0[2];            /* 0x2B3A0 */
    short x2B3A8[2];          /* 0x2B3A8 */
    char pad2B3AC[2];
    signed char x2B3AE[2];    /* 0x2B3AE */
    char pad2B3B0;
    signed char x2B3B1[2][99];/* 0x2B3B1 */
    char pad2B477[0x63];
    s8 x2B4DA[2];             /* 0x2B4DA */
    char pad2B4DC;
    signed char x2B4DD[2];    /* 0x2B4DD */
    char pad2B4DF;
    s32 x2B4E0;               /* 0x2B4E0 */
    s16 x2B4E4, x2B4E6;       /* 0x2B4E4 */
    char pad2B4E8[0xC];
    s16 x2B4F4;               /* 0x2B4F4 */
    s16 x2B4F6[2];            /* 0x2B4F6 */
    char pad2B4FA[2];
    s16 x2B4FC[2];            /* 0x2B4FC */
    char pad2B500[2];
    s16 x2B502;               /* 0x2B502 */
    char pad2B504[2];
    s8 x2B506;                /* 0x2B506 */
    s8 x2B507;                /* 0x2B507 */
    char pad2B508;
    s8 x2B509;                /* 0x2B509 */
    char pad2B50A;
    signed char x2B50B;       /* 0x2B50B */
    char pad2B50C[0x10];
    signed char x2B51C[8];    /* 0x2B51C */
    s32 x2B524;               /* 0x2B524 */
    s32 x2B528;               /* 0x2B528 */
    int x2B52C[3][99];        /* 0x2B52C */
    s32 x2B9D0;               /* 0x2B9D0 */
    s8 name[0x44];            /* 0x2B9D4 */
    u64 x2BA18, x2BA20, x2BA28; /* 0x2BA18 */
    char pad2BA30[0x30];
    s32 x2BA60;               /* 0x2BA60 */
    s32 x2BA64;               /* 0x2BA64 */
    char pad2BA68[0x20];
    s8 x2BA88[2][V2001(0x94, 0x8C)];       /* 0x2BA88 */
    u8 x2BBB0[V2001(0x94, 0x8C)];          /* 0x2BBB0 */
    s8 x2BC44[2][0x60];       /* 0x2BC44 */
} McWork;
extern McWork *D_011F3300;
typedef struct { s32 flag; s8 p4, slot, slot2, p7; s32 id; s32 fd; } Mj; extern Mj D_011F3310;
void func_00225480(s8); void func_002246B0(void); void func_00224760(void); void func_00229560(s8); void func_0022C020(s8, s16); void func_00237EA0(void); void func_00237DE0(s8 *, s8 *); s32 func_0022F6E0(void); void *func_002984B8(void *, void *, s32);
extern s32 D_011F3330; extern u8 D_012361E0[], D_012361E4, D_012361E7, D_01236256[];

s32 func_00226080(void) {
    s32 i;
    s32 n;

    if (!(D_011F3310.flag & 4)) {
        func_002246B0();
        D_011F3310.flag |= 4;
    }
    func_00224760();
    switch (D_011F3300->x2B507) {
    case 0:
        for (i = 0; i < 2; i++) {
            func_00225480(i);
            D_011F3300->x2B3AE[i] = 1;
            for (n = 0; n < 99; n++) {
                D_011F3300->x2B3B1[i][n] = 1;
            }
        }
        D_011F3300->x2B509 = 0;
        D_011F3300->x2B50B = -1;
        if (D_011F3330 != 5) {
            D_011F3300->x2B4F4 = -1;
        } else {
            D_011F3300->x2B4F4 = -2;
        }
        D_011F3300->x2BA28 = 0;
        D_011F3300->x2BA20 = 0;
        D_011F3300->x2BA18 = 0;
        D_011F3300->x2BBB0[7] = 0;
        D_011F3300->x2B506 = 3;
        D_011F3300->x2B507++;
        break;
    case 1: {
        s8 a = D_011F3300->x2B3AE[0];
        s8 b = D_011F3300->x2B3AE[1];
        if (a >= 4) {
            D_011F3300->x2B509 |= 1;
            if (D_011F3300->x2B4F4 >= 0 && D_011F3300->x2B4F4 < 1485) {
                D_011F3300->x2B4F4 = -1;
            }
        }
        if (b >= 4) {
            D_011F3300->x2B509 |= 2;
            if (D_011F3300->x2B4F4 >= 1485 && D_011F3300->x2B4F4 < 2970) {
                D_011F3300->x2B4F4 = -1;
            }
        }
        if ((D_011F3300->x2B509 & 3) == 3) {
            D_011F3300->x2B4DA[0] = D_011F3300->x2B3AE[0];
            D_011F3300->x2B4DA[1] = D_011F3300->x2B3AE[1];
            D_011F3300->x2B507 = 3;
            if (D_011F3300->x2B4F4 >= 0) {
                func_0022C020(D_011F3300->x2B4F4 / 1485, D_011F3300->x2B4F4 % 1485);
            }
            break;
        }
        if ((a == 2 || a == 3) && !(D_011F3300->x2B509 & 1)) {
            func_00229560(0);
            D_011F3300->x2B507 = 2;
        }
        if ((b == 2 || b == 3) && !(D_011F3300->x2B509 & 2)) {
            func_00229560(1);
            D_011F3300->x2B507 = 2;
        }
        break;
    }
    case 2:
        if (D_011F3300->x2B376 == -1) {
            s32 f;
            if (D_011F3300->x2B4F4 == -1) {
                if (D_011F3300->x2B4FC[0] != -1) {
                    D_011F3300->x2B4F4 = D_011F3300->x2B4FC[0] + D_011F3300->x2B375 * 1485;
                } else if (D_011F3300->x2B4FC[1] != -1) {
                    D_011F3300->x2B4F4 = D_011F3300->x2B4FC[1] + D_011F3300->x2B375 * 1485;
                }
            }
            f = 0;
            n = 0;
            for (i = 0; i < 99; i++) {
                if (D_011F3300->x2B3B1[D_011F3300->x2B375][i] <= 2 || D_011F3300->x2B3B1[D_011F3300->x2B375][i] >= 7) {
                    n++;
                }
                if (D_011F3300->x2B3B1[D_011F3300->x2B375][i] == 7) {
                    f = 1;
                }
            }
            if (n < 99) {
                D_011F3300->x2B509 |= 4 << D_011F3300->x2B375;
            } else if (f == 1) {
                D_011F3300->x2B509 |= 0x10;
            }
            D_011F3300->x2B509 |= 1 << D_011F3300->x2B375;
            D_011F3300->x2B507 = 1;
        }
        break;
    case 3:
    case 4:
#ifdef VERSION_2001
        if (D_011F3300->x2B3AE[0] != D_011F3300->x2B4DA[0] || D_011F3300->x2B3AE[1] != D_011F3300->x2B4DA[1]
#ifdef VERSION_PAL
            || ((D_011F3300->x2B3AE[0] == 2 || D_011F3300->x2B3AE[0] == 3) && D_011F3300->x2B3B1[0][0] == 0) || ((D_011F3300->x2B3AE[1] == 2 || D_011F3300->x2B3AE[1] == 3) && D_011F3300->x2B3B1[1][0] == 0)
#endif
        ) {
#else
        if (D_011F3300->x2B4DA[0] != D_011F3300->x2B3AE[0] || D_011F3300->x2B4DA[1] != D_011F3300->x2B3AE[1] || ((D_011F3300->x2B3AE[0] == 2 || D_011F3300->x2B3AE[0] == 3) && D_011F3300->x2B3B1[0][0] == 0) || ((D_011F3300->x2B3AE[1] == 2 || D_011F3300->x2B3AE[1] == 3) && D_011F3300->x2B3B1[1][0] == 0)) {
#endif
            if (D_011F3300->x2B4F4 != -2) {
                func_00237EA0();
            }
            D_011F3300->x2B507 = 0;
        }
        if (D_011F3300->x2B4F4 >= 0 && (D_011F3310.flag & 2)) {
#ifndef VERSION_2001
            s32 port = D_011F3300->x2B375;
            s32 t = (D_011F3300->x2B2F0[port][0] & 1) ? 0 : 1; if (D_011F3300->x2B390[port] < t + 0x5D) {
                D_011F3300->x2B3AE[port] = 3;
            } else {
                D_011F3300->x2B3AE[port] = 2;
            }
            D_011F3300->x2B3B1[port][0] = 7;
            D_011F3300->x2B4DA[port] = D_011F3300->x2B3AE[port];
#endif
            D_011F3300->x2B4F4 = -1;
            D_011F3300->x2B509 &= ~0xC;
            D_011F3300->x2B509 |= 0x10;
            func_00237EA0();
#ifndef VERSION_2001
            D_011F3300->x2B507 = 4;
#endif
            break;
        }
        if (D_011F3300->x2B4F4 < 0 || (D_011F3310.flag & 1)) {
            if (D_011F3300->x2B507 == 3) {
                if (D_011F3300->x2B4F4 >= 0) {
                    n = (D_011F3300->x2BA18 == 0) ? 1 : 0;
                    if (D_011F3300->x2BBB0[7] >= 0xFE) {
                        func_002984B8(D_012361E0, D_011F3300->x2BBB0, D_01236256 - D_012361E0);
                        if (D_011F3300->x2BBB0[7] == 0xFF || D_011F3300->x2BBB0[0] == 0xFF) {
                            D_011F3310.flag |= 0x20;
                        }
                    }
                    func_00237DE0(D_011F3300->x2BA88[n], D_011F3300->x2BC44[n]);
                    D_011F3300->x2B507++;
                } else if (D_011F3300->x2B4F4 == -2) {
                    if (D_012361E4 == 0 && D_011F3300->x2BBB0[7] >= 0xFE) {
                        func_002984B8(D_012361E0, D_011F3300->x2BBB0, D_01236256 - D_012361E0);
                        D_011F3300->x2B507++;
                    } else if (D_012361E7 == 0xFF) {
                        D_011F3310.flag |= 0x20;
                        D_011F3300->x2B507++;
                    }
#ifndef VERSION_2001
                } else if (D_011F3300->x2B4F4 == -1) {
                    if (func_0022F6E0()) {
                        D_011F3300->x2B509 |= 0x20;
                        D_011F3300->x2B507++;
                    }
#endif
                }
            }
            if (D_011F3300->x2B509 & 0xC) {
                return D_011F3300->x2B4F4 == -1 ? 3 : 1;
            }
            if (D_011F3300->x2B509 & 0x10) {
                return D_011F3300->x2B4F4 == -2 ? 1 : 3;
            }
#ifndef VERSION_2001
            if (D_011F3300->x2B509 & 0x20) {
                return 0;
            }
#endif
        }
        break;
    }
    return D_011F3300->x2B4F4 == -2 ? 2 : 0;
}
