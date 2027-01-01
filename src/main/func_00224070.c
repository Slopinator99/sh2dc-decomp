/* CFLAGS: -O2,p */
/* RODATA: 0x3C88D0 */
/* Memory-card code (src/MC/mc.c). The first four functions are static in the original: their callers keep values in
   the caller-saved registers those leave alone, which mwcc only does for a static callee defined earlier in the
   same file. */
#include "version.h"
#include "mc_2001.h"
typedef signed char s8; typedef unsigned char u8; typedef unsigned short u16; typedef unsigned long long u64; typedef short s16; typedef unsigned int u32; typedef int s32;
/* free clusters a new save file needs */
#if defined(VERSION_2001) && !defined(VERSION_PAL)
#define MC_NEED(c) ((c ? 2 : 3) + 0x5D)
#else
#define MC_NEED(c) ((c ? 0 : 1) + 0x5D)
#endif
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
    char pad2B477[0x66];
    signed char x2B4DD[2];    /* 0x2B4DD */
    char pad2B4DF;
    s32 x2B4E0;               /* 0x2B4E0 */
    s16 x2B4E4, x2B4E6;       /* 0x2B4E4 */
    char pad2B4E8[0xE];
    s16 x2B4F6[2];            /* 0x2B4F6 */
    char pad2B4FA[2];
    s16 x2B4FC[2];            /* 0x2B4FC */
    char pad2B500[2];
    s16 x2B502;               /* 0x2B502 */
    char pad2B504[2];
    s8 x2B506;                /* 0x2B506 */
    char pad2B507[4];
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
    s8 x2BA88[V2001(0x94, 0x8C)];          /* 0x2BA88 */
    s8 x2BB1C[V2001(0x94, 0x8C)];          /* 0x2BB1C */
    s8 x2BBB0[V2001(0x94, 0x8C)];          /* 0x2BBB0 */
    s8 x2BC44[0x60];          /* 0x2BC44 */
    s8 x2BCA4[0x60];          /* 0x2BCA4 */
} McWork;
extern McWork *D_011F3300;
typedef struct { s32 flag; s8 p4, slot, slot2, p7; s32 id; s32 fd; } Mj; extern Mj D_011F3310;
void func_00225480(signed char id);

/* "/<save directory>/*" */
#if defined(VERSION_2001) && !defined(VERSION_PAL)
s8 *func_0029B580(s8 *, s8 *); void func_0029B178(s8 *, s8 *);
/* not a literal here: USA and Japan 2001 load the arguments in another order then */
extern s8 D_003C88C0[];
#define MC_DIR_ALL() { D_011F3300->name[0] = '/'; func_0029B580(&D_011F3300->name[1], D_00377708); func_0029B178(D_011F3300->name, D_003C88C0); }
#else
#define MC_DIR_ALL() func_0029AF08(D_011F3300->name, (s8 *)"/%s*", D_00377708)
#endif
extern s8 D_00377708[];

static int func_00224020(s8 *a0, s8 *a1) {
    while (*a0 == *a1) {
        if (*a0 == 0) {
            return 1;
        }
        a0++;
        a1++;
    }
    return 0;
}

static void func_00224070(void) {
    D_011F3300->x2B37A = 0;
    D_011F3300->head = (D_011F3300->head + 1) % 16;
}

static void func_002240D0(void) {
    func_00224070();
    D_011F3300->head = D_011F3300->tail;
    D_011F3300->x2B376 = -1;
    D_011F3310.flag |= 2;
}

static void func_00224140(void) {
    func_00224070();
    D_011F3300->head = D_011F3300->tail;
    D_011F3300->x2B376 = -1;
    D_011F3310.flag |= 0x2000;
}

void func_002241B0() {
    signed char slot = D_011F3300->slot;
    int i;

    func_00224070();
    D_011F3300->x2B376 = -1;
    for (i = 0; i < 99; i++) {
        D_011F3300->x2B3B1[slot][i] = 0;
        D_011F3300->x2B52C[slot][i] = -1;
    }
    D_011F3300->x2B3A8[slot] = 0;
    D_011F3300->x2B4DD[slot] = -1;
    func_00225480(slot);
    D_011F3300->x2B3AE[slot] = 1;
    if (D_011F3300->x2B50B == slot) {
        D_011F3310.flag |= 0x2002;
    }
}

void func_00224320(void) {
    signed char slot = D_011F3300->slot;
    int i;

    func_00224070();
    D_011F3300->x2B376 = -1;
    for (i = 0; i < 99; i++) {
        D_011F3300->x2B3B1[slot][i] = 0;
        D_011F3300->x2B52C[slot][i] = -1;
    }
    D_011F3300->x2B3A8[slot] = 0;
    D_011F3300->x2B4DD[slot] = -1;
    func_00225480(slot);
}

typedef struct { char p0[0x11]; u8 f11; u16 h12; } McEnt;
typedef struct { char p0[0x14]; McEnt e[15]; char p140[0x10]; u8 x150; char p151[0x87]; u64 x1D8; char p1E0[0x2B0]; u64 x490; char p498[4]; u8 x49C; } McHead;
extern McHead *D_011F32D0; extern s8 D_003C8838[], D_00377778[];
void func_0022E0E0(void); void func_00225370(void); s32 func_002B2910(s32, s32, s32 *); s32 func_002B2A48(s32, s32, s32 *, s32 *, s32 *); void func_00224590(signed char); void func_002B35B0(s32, s32, s8 *); s32 func_002B2F00(s32, s32);
void func_00227150(void); void func_00228730(void); void func_002295C0(void); void func_0022F940(void); void func_0022A940(void); void func_0022ACC0(void); void func_0022B010(void); void func_0022B4A0(void); void func_0022BD10(void); void func_0022CB20(void); void func_0022CE90(void); void func_0022D660(void); void func_0022C270(void); void func_0022C6A0(void); void func_0022AC30(void);
s32 func_0029AF08(s8 *, s8 *, ...); void func_00230660(s8); void func_00230610(s8); void func_00224430(void); s32 func_00230700(void); void *func_002984B8(void *, void *, s32);
static inline s32 mcQueueEmpty(void) {
    return D_011F3300->head V2001S(==, ==, !=) D_011F3300->tail;
}

void func_00224760(void) {
    s8 slot;
    s32 st;

    if (D_011F3300->x2BA60 != 0) {
        func_0022E0E0();
    }
    if (D_011F3300->x2B3AE[0] == 0) {
        func_00225480(0);
    }
    if (D_011F3300->x2B3AE[1] == 0) {
        func_00225480(1);
    }
    if (D_011F3300->x2B37A == 0) {
        D_011F3300->step = 0;
        if (V2001S(!, !, )mcQueueEmpty()) {
            D_011F3300->x2B37A = D_011F3300->queue[D_011F3300->head].job;
            D_011F3300->x2B380 = D_011F3300->queue[D_011F3300->head].no;
            slot = D_011F3300->queue[D_011F3300->head].slot;
            D_011F3300->slot = slot;
            switch (D_011F3300->x2B37A) {
            case 1:
                D_011F3300->x2B4E0 = D_011F3300->x2B388[slot] | (D_011F3300->x2B398[slot] << 4);
                D_011F3300->x2B4E4 = 0;
                if (func_002B2A48(slot, 0, &D_011F3300->x2B388[slot], 0, &D_011F3300->x2B398[slot]) != -200) {
                    D_011F3300->step = 1;
                }
                break;
            case 2:
                D_011F3300->x2B4E0 = D_011F3300->x2B388[slot] | (D_011F3300->x2B398[slot] << 4);
                D_011F3300->x2B4E4 = 0;
                if (func_002B2A48(slot, 0, &D_011F3300->x2B388[slot], &D_011F3300->x2B390[slot], &D_011F3300->x2B398[slot]) != -200) {
                    D_011F3300->step = 1;
                }
                break;
            case 16:
                D_011F3310.flag &= ~2;
                if (func_002B2A48(slot, 0, 0, 0, 0) != -200) {
                    D_011F3300->step = 1;
                }
                break;
            case 0:
                func_00224070();
                return;
            }
        }
    }
    if (D_011F3300->x2B37A == 0) {
        if (D_011F3310.flag & 8) {
            D_011F3300->x2B4E6++;
        }
        if (D_011F3300->x2B4E6 >= 5) {
            func_00225370();
        }
        return;
    }
    if (func_002B2910(1, 0, &D_011F3300->res) == 0) {
        return;
    }
    slot = D_011F3300->slot;
    switch (D_011F3300->x2B37A) {
    case 1:
        if (D_011F3300->res != 0) {
            func_00224320();
            break;
        }
    case 2:
        if (D_011F3300->step == 2) {
            if (D_011F3300->res < 0) {
                func_00224320();
                break;
            }
            if (D_011F3300->res != 0) {
                D_011F3300->x2B2F0[slot][0] |= 1;
            } else {
                D_011F3300->x2B2F0[slot][0] &= ~1;
            }
            D_011F3300->x2B3AE[slot] = D_011F3300->x2B390[slot] < MC_NEED((D_011F3300->x2B2F0[slot][0] & 1)) ? 3 : 2;
            func_00224070();
            break;
        }
        D_011F3300->x2B4E6 = 0;
        D_011F3300->x2B3A0[slot] = D_011F3300->res;
        if (D_011F3300->res < 0 || D_011F3300->x2B4E0 != (D_011F3300->x2B388[slot] | (D_011F3300->x2B398[slot] << 4)) || D_011F3300->x2B398[slot] == 0) {
            if (++D_011F3300->x2B4E4 < 4) {
                D_011F3300->x2B4E0 = D_011F3300->x2B388[slot] | (D_011F3300->x2B398[slot] << 4);
                if (D_011F3300->x2B37A == 1) {
                    func_002B2A48(slot, 0, &D_011F3300->x2B388[slot], 0, &D_011F3300->x2B398[slot]);
                } else {
                    func_002B2A48(slot, 0, &D_011F3300->x2B388[slot], &D_011F3300->x2B390[slot], &D_011F3300->x2B398[slot]);
                }
                break;
            }
        }
        st = 0;
        switch (D_011F3300->x2B388[slot]) {
        case 1:
            func_00224590(slot);
            st = 6;
            break;
        case 3:
            func_00224590(slot);
            st = 7;
            break;
        case 0:
            func_00224590(slot);
            st = 5;
            break;
        case 2:
            if (D_011F3300->x2B398[slot] == 0) {
                func_00224590(slot);
                st = 4;
            } else if (D_011F3300->x2B37A == 2) {
                st = D_011F3300->x2B3AE[slot];
                func_002B35B0(slot, 0, D_003C8838);
                D_011F3300->step = 2;
            } else {
                if (D_011F3300->x2B390[slot] < MC_NEED((D_011F3300->x2B2F0[slot][0] & 1))) st = 3; else st = 2;
            }
        }
        D_011F3300->x2B3AE[slot] = st;
        if (D_011F3300->step != 2) {
            func_00224070();
        }
        break;
    case 3:
        func_00227150();
        break;
    case 4:
        func_00228730();
        break;
    case 5:
        func_002295C0();
        break;
#ifndef VERSION_2001
    case 23:
        func_0022F940();
        break;
#endif
    case 6:
        func_0022A940();
        break;
    case 7:
        func_0022ACC0();
        break;
    case 8:
        func_0022B010();
        break;
    case 9:
        func_0022B4A0();
        break;
    case 10:
        func_0022BD10();
        break;
    case 11:
        func_0022CB20();
        break;
    case 12:
        func_0022CE90();
        break;
    case 13:
        func_0022D660();
        break;
    case 14:
        func_0022C270();
        break;
    case 15:
        func_0022C6A0();
        break;
    case 16:
        if (D_011F3300->res < 0 || (D_011F3310.flag & 2)) {
            func_002241B0(slot);
            break;
        }
        switch (D_011F3300->step++) {
        case 1:
            func_002B2F00(slot, 0);
            break;
        case 2:
            func_00225480(slot);
            func_00224070();
            break;
        }
        break;
    case 21:
        if (D_011F3310.fd != -1) {
            func_0022AC30();
        } else if (D_011F3300->res >= 0) {
            D_011F3310.fd = D_011F3300->res;
            func_0022AC30();
        }
        func_00224070();
        break;
    default:
        func_00224070();
        break;
    }
}


void func_0022D9A0(s8, s8); void func_0022AB50(s8 *); void func_0022DF50(void); void func_0022E050(void);
void func_002B23A8(s32, s32, s8 *); void func_0022DB10(s8 *); void func_002B2BD0(s32, s32, s8 *, s32, s32, McFile *);

extern unsigned char D_012361E7; extern s8 D_00377424[], D_00377708[], D_00376F50[], *D_00377718;
void func_00175B70(void *, s32); void func_0022E800(s8, s8, s8); void func_0022DB70(void); void func_00226FF0(s8); void func_0022DAC0(s8 *); 
void func_0022D8B0(s8);

void func_002B2720(s32, void *, s32);
extern s8 D_00377054[], D_0138EE80[], D_0137AE80[];
s32 func_0022F620(void);
void func_0029B178(s8 *, s8 *);
void func_002B2FC8(s32, s32, s8 *);
void func_0022AAE0(s8 *);
void func_0022D900(s8);
void func_0022ABC0(s8 *);
void func_002B2600(s32, void *, s32);
s32 func_0022F200(void);
void func_002B2498(s32, s32, s32);
void func_0022EE60(void);

McFile *func_0022A570(s8 *path);

void func_00227150(void) {
    s8 port = D_011F3300->slot;
    s32 i;
    s32 v;
    s32 chk;
    McFile *f;
    s32 idx;

    switch (D_011F3300->step) {
    case 0:
        D_011F3300->x2B375 = port;
        D_011F3300->x2B376 = 0;
        D_011F3300->x2B310 = 0;
        D_011F3300->x2B502 = -1;
        D_011F3300->x2B4DD[port] = -1;
        D_011F3300->x2B378 = 0;
        D_011F3300->x2B377 = 0;
        if (D_011F3300->x2B3AE[port] >= 4) {
            D_011F3300->x2B3A8[port] = 0;
            for (i = 0; i < 99; i++) {
                D_011F3300->x2B3B1[port][i] = 9;
            }
            D_011F3300->x2B4FC[port] = 0;
            D_011F3300->x2B4F6[port] = 0;
            func_00224070();
            break;
        }
        for (i = 0; i < 99; i++) {
            D_011F3300->x2B3B1[port][i] = 1;
            D_011F3300->x2B312[i] = 0;
        }
        func_002B2A48(port, 0, 0, 0, 0);
        D_011F3300->step++;
        break;
    case 1:
        if (D_011F3300->res < 0) {
            func_002241B0();
            break;
        }
        MC_DIR_ALL();
        func_002B2BD0(port, 0, D_011F3300->name, 0, 0x14, D_011F3300->x2400);
        D_011F3300->step++;
        break;
    case 2:
        if (D_011F3300->res < 0) {
            func_002241B0();
            break;
        }
        if (D_011F3300->res > 0) {
            D_011F3300->x2B379 = D_011F3300->res;
            for (i = 0; i < 99; i++) {
                D_011F3300->name[0] = 0;
                func_0022D900(i);
                if (func_0022A570(D_011F3300->name)) {
                    D_011F3300->x2B312[i] = 1;
                    D_011F3300->x2B310++;
                }
            }
        }
        if (D_011F3300->res == 0x14) {
            MC_DIR_ALL();
            func_002B2BD0(port, 0, D_011F3300->name, 1, 0x14, D_011F3300->x2400);
            break;
        }
        if (D_011F3300->x2B310 == 0) {
            if (D_011F3300->x2B390[port] >= MC_NEED((D_011F3300->x2B2F0[port][0] & 1))) {
                v = 2;
            } else {
                v = 8;
            }
            for (i = 0; i < 99; i++) {
                D_011F3300->x2B3B1[port][i] = v;
            }
            D_011F3300->x2B3A8[port] = 0;
            D_011F3300->x2B376 = -1;
            D_011F3300->x2B4DD[port] = 0;
            func_00224070();
            break;
        }
        D_011F3300->x2B378 = D_011F3300->x2B310;
        D_011F3300->x2B310 = 0;
        D_011F3300->step++;
    case 3:
        if (D_011F3300->x2B390[port] >= MC_NEED((D_011F3300->x2B2F0[port][0] & 1))) {
            v = 2;
        } else {
            v = 8;
        }
        while (D_011F3300->x2B312[D_011F3300->x2B376] == 0) {
            D_011F3300->x2B3B1[port][D_011F3300->x2B376] = v;
            if (++D_011F3300->x2B376 >= 99) {
                D_011F3300->step = -1;
                return;
            }
        }
        func_0022D8B0(D_011F3300->x2B376);
        func_0029B178(D_011F3300->name, (s8 *)"*");
        func_002B2BD0(port, 0, D_011F3300->name, 0, 0x14, D_011F3300->x2400);
        D_011F3300->step++;
        break;
    case 4:
        if (D_011F3300->res == -4) {
            if (D_011F3300->x2B390[port] >= MC_NEED((D_011F3300->x2B2F0[port][0] & 1))) {
                D_011F3300->x2B3B1[port][D_011F3300->x2B376] = 2;
            } else {
                D_011F3300->x2B3B1[port][D_011F3300->x2B376] = 8;
            }
            D_011F3300->step = -1;
            break;
        }
        if (D_011F3300->res < 0) {
            func_002241B0();
            break;
        }
        D_011F3300->x2B379 = D_011F3300->res;
        D_011F3300->name[0] = 0;
        func_0022D900(D_011F3300->x2B376);
        f = D_011F3300->x2400;
        chk = 0;
        for (i = 0; i < D_011F3300->x2B379; i++, f++) {
            s8 *name = f->name;
            if (*name == '.') {
                continue;
            }
            if (func_00224020(name, D_011F3300->name)) {
                if (f->size != 0x400) {
                    chk = 0;
                    break;
                }
                chk |= 1;
            } else if (func_00224020(name, D_00377718)) {
                if (f->size != 0x3C4) {
                    chk = 0;
                    break;
                }
                chk |= 2;
            } else if (func_00224020(name, (s8 *)&D_00377054)) {
                if (f->size != 0x13EB8 && f->size != 0xD198) {
                    chk = 0;
                    break;
                }
                chk |= 4;
            } else {
                if (name[0] != 'D' || name[1] != 'A' || name[2] != 'T' || name[3] != 'A' || name[4] != '-' || name[5] < '0' || name[5] > '9' || name[6] < '0' || name[6] > '9' || name[7] != 0) {
                    chk = 0;
                    break;
                }
                v = (name[6] - '1') + (name[5] - '0') * 10;
                if (v < 0 || v >= 15) {
                    chk = 0;
                    break;
                }
            }
        }
        if (chk != 7) {
            func_00224430();
            break;
        }
        func_0022D8B0(D_011F3300->x2B376);
        func_0022D900(D_011F3300->x2B376);
        func_0022AB50(D_011F3300->name);
        D_011F3300->step++;
        break;
    case 5:
        if (D_011F3300->res < 0) {
            D_011F3310.fd = -1;
            D_011F3310.flag &= ~0x10000;
            if (D_011F3300->res == -4) {
                func_00224430();
            } else {
                func_002241B0();
            }
        } else {
            D_011F3310.fd = D_011F3300->res;
            func_002B2600(D_011F3310.fd, D_011F3300, 0x400);
            D_011F3300->step++;
        }
        break;
    case 6:
        if (D_011F3300->res < 0) {
            func_002241B0();
        } else {
            func_0022AC30();
            if (func_0022F200()) {
                func_00224430();
            } else {
                D_011F3300->step++;
            }
        }
        break;
    case 7:
        if (D_011F3300->res < 0) {
            func_002241B0();
            break;
        }
        D_011F3300->x2B52C[port][D_011F3300->x2B376] = D_011F3300->x358;
        v = 0;
        idx = D_011F3300->x2B310;
        for (i = 0; i < 15; i++) {
            if (D_011F3300->ent[i].h6 != 0) {
                func_0022D9A0(D_011F3300->x2B376, i);
                f = func_0022A570(D_011F3300->name);
                if (f == 0 || f->size != 0x2000) {
                    D_011F3300->ent[i].flag = 0x80;
                }
                if (D_011F3300->ent[i].flag & V2001(0x7F, 0x1F)) {
                    D_011F3310.flag |= 0x10;
                }
                func_002984B8(&D_011F3300->save[idx], &D_011F3300->ent[i], MC_ENTRY);
                if (port == D_011F3310.slot && D_011F3300->x2B376 == D_011F3310.slot2 && i == D_011F3310.p7 && D_011F3300->x358 == D_011F3310.id) {
                    D_011F3300->x2B502 = idx;
                }
                idx++;
                v++;
            }
        }
        D_011F3300->x2B310 = idx;
        if (v == 15) {
            D_011F3300->x2B3B1[port][D_011F3300->x2B376] = 6;
            D_011F3300->x2B2F0[port][(D_011F3300->x2B376 + 1) / 32] &= ~(1 << ((D_011F3300->x2B376 + 1) & 0x1F));
            D_011F3300->step = -1;
            break;
        }
        func_0022D8B0(D_011F3300->x2B376);
        func_002B35B0(port, 0, D_011F3300->name);
        D_011F3300->step++;
        break;
    case 8:
        if (D_011F3300->res < 0) {
            func_002241B0();
            break;
        }
        if (D_011F3300->res != 0) {
            D_011F3300->x2B2F0[port][(D_011F3300->x2B376 + 1) / 32] |= (1 << ((D_011F3300->x2B376 + 1) & 0x1F));
            v = 0;
        } else {
            D_011F3300->x2B2F0[port][(D_011F3300->x2B376 + 1) / 32] &= ~(1 << ((D_011F3300->x2B376 + 1) & 0x1F));
            v = 1;
        }
        if (D_011F3300->x2B506 < 2) {
            McSave *e = D_011F3300->ent;
            for (i = 0; i < 15; i++, e++) {
                if (e->h6 == 0 && !(e->flag & 0x80)) {
                    McSave *q = &D_011F3300->save[D_011F3300->x2B310++];
                    q->p0 = D_011F3300->x2B376;
                    q->no = i;
                    q->flag = 0;
#ifndef VERSION_2001
                    q->xC = 0;
                    q->x8 = 0;
#endif
                    q->h6 = 0;
                    break;
                }
            }
        }
        if (D_011F3300->x2B390[port] - v V2001S(, , - 2) < 8) {
            D_011F3300->x2B3B1[port][D_011F3300->x2B376] = 5;
        } else if (D_011F3300->x2B390[port] >= MC_NEED((D_011F3300->x2B2F0[port][0] & 1))) {
            D_011F3300->x2B3B1[port][D_011F3300->x2B376] = 4;
        } else {
            D_011F3300->x2B3B1[port][D_011F3300->x2B376] = 3;
        }
    case -1:
        D_011F3300->x2B377++;
        if (++D_011F3300->x2B376 < 99) {
            D_011F3300->step = 3;
        } else {
            func_002984B8(D_011F3300->slotSave[port], D_011F3300->save, D_011F3300->x2B310 * MC_ENTRY);
            D_011F3300->x2B3A8[port] = D_011F3300->x2B310;
            v = D_011F3300->x2B502;
            if (v != -1) {
                D_011F3300->x2B4FC[port] = v;
                D_011F3300->x2B4F6[port] = v;
                if (D_011F3300->x2B4F6[port] > 0) {
                    D_011F3300->x2B4F6[port]--;
                }
            }
            for (i = 0; i < 99; i++) {
                if (D_011F3300->x2B3B1[port][i] == 2) {
                    D_011F3300->x2B4DD[port] = i;
                    break;
                }
            }
            if (D_011F3300->x2B4DD[port] == -1) {
                for (i = 0; i < 99; i++) {
                    if (D_011F3300->x2B3B1[port][i] == 8) {
                        D_011F3300->x2B4DD[port] = i;
                        break;
                    }
                }
            }
            D_011F3300->x2B376 = -1;
            func_00224070();
        }
        break;
    }
}

void func_00228730(void) {
    s8 port = D_011F3300->slot;
    s32 i;
    s32 chk;
    s32 best;
    McFile *f;
    u64 time;
    s32 v;

    switch (D_011F3300->step) {
    case 0:
        D_011F3300->x2B375 = port;
        for (i = 0; i < 99; i++) {
            D_011F3300->x2B3B1[port][i] = 1;
            D_011F3300->x2B312[i] = 0;
        }
        D_011F3300->x2B4FC[0] = -1;
        D_011F3300->x2BA18 = 0;
        D_011F3300->x2B376 = 0;
        D_011F3300->x2B378 = 0;
        D_011F3300->x2B377 = 0;
        D_011F3300->x2B310 = 0;
        MC_DIR_ALL();
        func_002B2BD0(port, 0, D_011F3300->name, 0, 0x14, D_011F3300->x2400);
        D_011F3300->step++;
        break;
    case 1:
        if (D_011F3300->res < 0) {
            func_002241B0();
            break;
        }
        if (D_011F3300->res > 0) {
            D_011F3300->x2B379 = D_011F3300->res;
            for (i = 0; i < 99; i++) {
                D_011F3300->name[0] = 0;
                func_0022D900(i);
                if (func_0022A570(D_011F3300->name)) {
                    D_011F3300->x2B312[i] = 1;
                    D_011F3300->x2B310++;
                }
            }
        }
        if (D_011F3300->res == 0x14) {
            MC_DIR_ALL();
            func_002B2BD0(port, 0, D_011F3300->name, 1, 0x14, D_011F3300->x2400);
            break;
        }
        if (D_011F3300->x2B310 == 0) {
            if (D_011F3300->x2B390[port] >= MC_NEED((D_011F3300->x2B2F0[port][0] & 1))) {
                v = 2;
            } else {
                v = 8;
            }
            for (i = 0; i < 99; i++) {
                D_011F3300->x2B3B1[port][i] = v;
            }
            D_011F3300->x2B3A8[port] = 0;
            D_011F3300->x2B376 = -1;
            func_00224070();
            break;
        }
        D_011F3300->x2B378 = D_011F3300->x2B310;
        D_011F3300->x2B310 = 0;
        D_011F3300->step++;
    case 2:
        if (D_011F3300->x2B390[port] >= MC_NEED((D_011F3300->x2B2F0[port][0] & 1))) {
            v = 2;
        } else {
            v = 8;
        }
        while (D_011F3300->x2B312[D_011F3300->x2B376] == 0) {
            D_011F3300->x2B3B1[port][D_011F3300->x2B376] = v;
            if (++D_011F3300->x2B376 >= 99) {
                D_011F3300->step = -1;
                return;
            }
        }
        func_0022D8B0(D_011F3300->x2B376);
        func_0022D900(D_011F3300->x2B376);
        func_0022AB50(D_011F3300->name);
        D_011F3300->step++;
        break;
    case 3:
        if (D_011F3300->res < 0) {
            D_011F3310.fd = -1;
            D_011F3310.flag &= ~0x10000;
            if (D_011F3300->res == -4) {
                func_00224430();
            } else {
                func_002241B0();
            }
        } else {
            D_011F3310.fd = D_011F3300->res;
            func_002B2600(D_011F3310.fd, D_011F3300, 0x400);
            D_011F3300->step++;
        }
        break;
    case 4:
        if (D_011F3300->res < 0) {
            func_002241B0();
        } else {
            func_0022AC30();
            if (func_0022F200()) {
                func_00224430();
            } else {
                D_011F3300->step++;
            }
        }
        break;
    case 5:
        if (D_011F3300->res < 0) {
            func_002241B0();
        } else {
            func_0022D8B0(D_011F3300->x2B376);
            func_0029B178(D_011F3300->name, (s8 *)"*");
            func_002B2BD0(port, 0, D_011F3300->name, 0, 0x14, D_011F3300->x2400);
            D_011F3300->step++;
        }
        break;
    case 6:
        if (D_011F3300->res < 0) {
            func_002241B0();
            break;
        }
        D_011F3300->x2B379 = D_011F3300->res;
        f = D_011F3300->x2400;
        best = -1;
        chk = 0;
        time = D_011F3300->x2BA18;
        D_011F3300->name[0] = 0;
        func_0022D900(D_011F3300->x2B376);
        for (i = 0; i < D_011F3300->res; i++, f++) {
            s8 *name = f->name;
            if (*name == '.') {
                continue;
            }
            if (func_00224020(name, D_011F3300->name)) {
                if (f->size != 0x400) {
                    chk = 0;
                    break;
                }
                chk |= 1;
            } else if (func_00224020(name, D_00377718)) {
                if (f->size != 0x3C4) {
                    chk = 0;
                    break;
                }
                chk |= 2;
            } else if (func_00224020(name, (s8 *)&D_00377054)) {
                if (f->size != 0x13EB8 && f->size != 0xD198) {
                    chk = 0;
                    break;
                }
                chk |= 4;
            } else {
                if (name[0] != 'D' || name[1] != 'A' || name[2] != 'T' || name[3] != 'A' || name[4] != '-' || name[5] < '0' || name[5] > '9' || name[6] < '0' || name[6] > '9' || name[7] != 0) {
                    chk = 0;
                    break;
                }
                v = (name[6] - '1') + (name[5] - '0') * 10;
                if (v < 0 || v >= 15) {
                    chk = 0;
                    break;
                }
                if (f->size != 0x2000) {
                    D_011F3300->ent[v].flag = 0x80;
                } else if (D_011F3300->x2DA != 0 && v == D_011F3300->x354) {
                    u64 date = f->date;
                    if (date V2001J(>=, >=, >, >=) time) {
                        time = date;
                        best = v;
                    }
                }
            }
        }
        if (chk != 7) {
            func_00224430();
            break;
        }
        D_011F3300->x2B52C[port][D_011F3300->x2B376] = D_011F3300->x358;
        chk = D_011F3300->x2B310;
        for (i = 0; i < 15; i++) {
            if (D_011F3300->ent[i].h6 != 0) {
                func_0022D9A0(D_011F3300->x2B376, i);
                if (func_0022A570(D_011F3300->name) == 0) {
                    D_011F3300->ent[i].flag |= 0x80;
                }
                func_002984B8(&D_011F3300->save[chk], &D_011F3300->ent[i], MC_ENTRY);
                if (D_011F3300->ent[i].no == best && !(D_011F3300->ent[i].flag & 0x80)) {
                    D_011F3300->x2BA18 = time;
                    D_011F3300->x2B4FC[0] = chk;
                }
                chk++;
            }
        }
        D_011F3300->x2B310 = chk;
        D_011F3300->x2B3B1[port][D_011F3300->x2B376] = 6;
    case -1:
        D_011F3300->x2B377++;
        if (++D_011F3300->x2B376 < 99) {
            D_011F3300->step = 2;
        } else {
            func_002984B8(D_011F3300->slotSave[port], D_011F3300->save, D_011F3300->x2B310 * MC_ENTRY);
            D_011F3300->x2B3A8[port] = D_011F3300->x2B310;
            D_011F3300->x2B376 = -1;
            func_00224070();
        }
        break;
    }
}

void func_002295C0(void) {
    s8 port = D_011F3300->slot;
    s32 i;
    s32 chk;
    s32 best;
    McFile *f;
    u64 time;
    s32 v;

    switch (D_011F3300->step) {
    case 0:
        D_011F3300->x2B375 = port;
        for (i = 0; i < 99; i++) {
            D_011F3300->x2B3B1[port][i] = 1;
            D_011F3300->x2B312[i] = 0;
        }
        D_011F3300->x2B4FC[0] = -1;
        D_011F3300->x2B4FC[1] = -1;
        D_011F3300->x2B376 = 0;
        D_011F3300->x2B378 = 0;
        D_011F3300->x2B377 = 0;
        D_011F3300->x2B310 = 0;
        D_011F3300->x2B3A8[port] = 0;
        MC_DIR_ALL();
        func_002B2BD0(port, 0, D_011F3300->name, 0, 0x14, D_011F3300->x2400);
        D_011F3300->step++;
        break;
    case 1:
        if (D_011F3300->res < 0) {
            func_002241B0();
            break;
        }
        if (D_011F3300->res > 0) {
            D_011F3300->x2B379 = D_011F3300->res;
            for (i = 0; i < 99; i++) {
                D_011F3300->name[0] = 0;
                func_0022D900(i);
                if (func_0022A570(D_011F3300->name)) {
                    D_011F3300->x2B312[i] = 1;
                    D_011F3300->x2B310++;
                }
            }
        }
        if (D_011F3300->res == 0x14) {
            MC_DIR_ALL();
            func_002B2BD0(port, 0, D_011F3300->name, 1, 0x14, D_011F3300->x2400);
            break;
        }
        if (D_011F3300->x2B310 == 0) {
            if (D_011F3300->x2B390[port] >= MC_NEED((D_011F3300->x2B2F0[port][0] & 1))) { v = 2; } else { v = 8; }
            for (i = 0; i < 99; i++) {
                D_011F3300->x2B3B1[port][i] = v;
            }
            D_011F3300->x2B3A8[port] = 0;
            D_011F3300->x2B376 = -1;
            D_011F3300->x2B4DD[port] = 0;
            func_00224070();
            break;
        }
        D_011F3300->x2B378 = D_011F3300->x2B310;
        D_011F3300->x2B310 = 0;
        D_011F3300->step++;
    case 2:
        while (D_011F3300->x2B312[D_011F3300->x2B376] == 0) {
            D_011F3300->x2B3B1[port][D_011F3300->x2B376] = 2;
            if (++D_011F3300->x2B376 >= 99) {
                D_011F3300->step = -1;
                return;
            }
        }
        func_0022D8B0(D_011F3300->x2B376);
        func_0022D900(D_011F3300->x2B376);
        func_0022AB50(D_011F3300->name);
        D_011F3300->step++;
        break;
    case 3:
        if (D_011F3300->res < 0) {
            D_011F3310.fd = -1;
            D_011F3310.flag &= ~0x10000;
            if (D_011F3300->res == -4) {
                func_00224430();
            } else {
                func_002241B0();
            }
        } else {
            D_011F3310.fd = D_011F3300->res;
            func_002B2600(D_011F3310.fd, D_011F3300, 0x400);
            D_011F3300->step++;
        }
        break;
    case 4:
        if (D_011F3300->res < 0) {
            func_002241B0();
        } else {
            func_0022AC30();
            if (func_0022F200()) {
                func_00224430();
            } else {
                D_011F3300->step++;
            }
        }
        break;
    case 5:
        if (D_011F3300->res < 0) {
            func_002241B0();
        } else {
            func_0022D8B0(D_011F3300->x2B376);
            func_0029B178(D_011F3300->name, (s8 *)"*");
            func_002B2BD0(port, 0, D_011F3300->name, 0, 0x14, D_011F3300->x2400);
            D_011F3300->step++;
        }
        break;
    case 6:
        if (D_011F3300->res < 0) {
            func_002241B0();
            break;
        }
        D_011F3300->x2B379 = D_011F3300->res;
        f = D_011F3300->x2400;
        best = -1;
        chk = 0;
        if (D_011F3300->x354 < 0 V2001(|| D_011F3300->x2DA == 0, )) {
            time = D_011F3300->x2BA20;
        } else {
            time = D_011F3300->x2BA18;
        }
        D_011F3300->name[0] = 0;
        func_0022D900(D_011F3300->x2B376);
        for (i = 0; i < D_011F3300->res; i++, f++) {
            s8 *name = f->name;
            if (*name == '.') {
                continue;
            }
            if (func_00224020(name, D_011F3300->name)) {
                if (f->size != 0x400) {
                    chk = 0;
                    break;
                }
                chk |= 1;
            } else if (func_00224020(name, D_00377718)) {
                if (f->size != 0x3C4) {
                    chk = 0;
                    break;
                }
                chk |= 2;
            } else if (func_00224020(name, (s8 *)&D_00377054)) {
                if (f->size != 0x13EB8 && f->size != 0xD198) {
                    chk = 0;
                    break;
                }
                chk |= 4;
            } else {
                if (name[0] != 'D' || name[1] != 'A' || name[2] != 'T' || name[3] != 'A' || name[4] != '-' || name[5] < '0' || name[5] > '9' || name[6] < '0' || name[6] > '9' || name[7] != 0) {
                    chk = 0;
                    break;
                }
                v = (name[6] - '1') + (name[5] - '0') * 10;
                if (v < 0 || v >= 15) {
                    chk = 0;
                    break;
                }
                if (D_011F3300->ent[v].h6 != 0) {
                    if (f->size != 0x2000) {
                        D_011F3300->ent[v].flag = 0x80;
                    } else {
                        u64 date = f->date;
                        if ((D_011F3300->x354 < 0 || v == D_011F3300->x354) && date V2001J(>=, >=, >, >=) time) {
                            time = date;
                            best = v;
                        }
                    }
                }
            }
        }
        if (chk != 7) {
            func_00224430();
            break;
        }
        D_011F3300->x2B52C[port][D_011F3300->x2B376] = D_011F3300->x358;
        chk = D_011F3300->x2B310;
        for (i = 0; i < 15; i++) {
            if (D_011F3300->ent[i].h6 != 0) {
                func_0022D9A0(D_011F3300->x2B376, i);
                if (func_0022A570(D_011F3300->name) == 0) {
                    D_011F3300->ent[i].flag |= 0x80;
                }
                func_002984B8(&D_011F3300->save[chk], &D_011F3300->ent[i], MC_ENTRY);
                if (D_011F3300->ent[i].no == best && !(D_011F3300->ent[i].flag & 0x80)) {
                    if (D_011F3300->x354 >= 0 && D_011F3300->x2DA != 0) {
                        func_002984B8(D_011F3300->x2BA88, D_011F3300->x260, V2001(0x94, 0x8C));
                        func_002984B8(D_011F3300->x2BC44, D_011F3300->x2F4, 0x60);
                        D_011F3300->x2BA18 = time;
                        D_011F3300->x2B4FC[0] = chk;
                    } else {
                        func_002984B8(D_011F3300->x2BB1C, D_011F3300->x260, V2001(0x94, 0x8C));
                        func_002984B8(D_011F3300->x2BCA4, D_011F3300->x2F4, 0x60);
                        D_011F3300->x2BA20 = time;
                        D_011F3300->x2B4FC[1] = chk;
                    }
                }
                chk++;
            }
        }
        if (D_011F3300->x1C4 >= 0xFE) {
            D_011F3300->x1CB = D_011F3300->x1C4;
        }
        if (D_011F3300->x1CB >= 0xFE && D_011F3300->x2BA28 < D_011F3300->x258) {
            func_002984B8(D_011F3300->x2BBB0, &D_011F3300->x1C4, V2001(0x94, 0x8C));
            D_011F3300->x2BA28 = D_011F3300->x258;
        }
        D_011F3300->x2B310 = chk;
        D_011F3300->x2B3B1[port][D_011F3300->x2B376] = 6;
        D_011F3300->step = -1;
    case -1:
        D_011F3300->x2B377++;
        if (++D_011F3300->x2B376 < 99) {
            D_011F3300->step = 2;
        } else {
            func_002984B8(D_011F3300->slotSave[port], D_011F3300->save, D_011F3300->x2B310 * MC_ENTRY);
            D_011F3300->x2B3A8[port] = D_011F3300->x2B310;
            D_011F3300->x2B376 = -1;
            func_00224070();
        }
        break;
    }
}

McFile *func_0022A570(s8 *path) {
    int i;
    s8 *p = path;
    s8 *name = path;

    while (*p != 0) {
        p++;
    }
    while (--p > path) {
        if (*p == '/') {
            name = p + 1;
            break;
        }
    }
    for (i = 0; i < D_011F3300->x2B379; i++) {
        if (func_00224020(D_011F3300->x2400[i].name, name)) {
            return &D_011F3300->x2400[i];
        }
    }
    return 0;
}

void func_0022A940(void) {
        switch (D_011F3300->step++) {
    case 0:
        func_002B2A48(D_011F3300->slot, 0, 0, 0, 0);
        break;
    case 1:
        if (D_011F3300->res < 0) {
            func_002241B0();
        } else {
            D_011F3300->x2B376 = D_011F3300->x2B380;
            D_011F3300->name[0] = '/';
            D_011F3300->name[1] = 0;
            func_0022D900(D_011F3300->x2B376);
            func_002B23A8(D_011F3300->slot, 0, D_011F3300->name);
        }
        break;
    case 2:
        if (D_011F3300->res != 0 && D_011F3300->res != -4) {
            func_002241B0();
        } else {
            func_00224070();
        }
        break;
    }
}

void func_0022B010(void) {
    if (func_0022F620() == 0) {
        return;
    }
    switch (D_011F3300->step++) {
    case 0:
        func_0022D8B0(D_011F3300->x2B380);
        func_0029B178(D_011F3300->name, D_00377054);
        if (D_011F3310.flag & 0x4000) {
            func_002B2FC8(D_011F3300->slot, 0, D_011F3300->name);
        } else {
            func_0022AAE0(D_011F3300->name);
            D_011F3300->step = 2;
        }
        break;
    case 1:
        if (D_011F3300->res != 0 && D_011F3300->res != -4) {
            func_002241B0();
        } else {
            func_0022AAE0(D_011F3300->name);
        }
        break;
    case 2:
        if (D_011F3300->res < 0) {
            D_011F3310.fd = -1;
            D_011F3310.flag &= ~0x10000;
            func_002241B0();
        } else {
            D_011F3310.fd = D_011F3300->res;
            if (D_011F3310.flag & 0x4000) {
                func_002B2720(D_011F3310.fd, D_0138EE80, 0xD198);
            } else {
                func_002B2720(D_011F3310.fd, D_0137AE80, 0x13EB8);
            }
        }
        break;
    case 3:
        if (D_011F3300->res < 0) {
            func_002241B0();
        } else {
            func_0022AC30();
        }
        break;
    case 4:
        if (D_011F3300->res < 0) {
            func_002241B0();
        } else if (D_011F3310.flag & 0x4000) {
            D_011F3310.flag &= ~0x4000;
            if (D_011F3310.flag & 0x8000) {
                D_011F3310.flag |= 1;
                D_011F3310.id = D_011F3300->x358;
                func_00224070();
            } else {
                D_011F3300->x2B37A = 9;
                D_011F3300->step = 9;
            }
        } else {
            func_00224070();
        }
        break;
    }
}

void func_0022B4A0(void) {
    switch (D_011F3300->step++) {
    case 0:
        func_002B2A48(D_011F3300->slot, 0, 0, 0, 0);
        break;
    case 1:
        if (D_011F3300->res < 0) {
            func_002241B0();
        } else {
            func_0022D8B0(D_011F3300->x2B380 / 15);
            func_0022D900(D_011F3300->x2B380 / 15);
            func_0022ABC0(D_011F3300->name);
        }
        break;
    case 2:
        if (D_011F3300->res == -4) {
            func_00175B70(D_011F3300, 0x400);
            func_0022AAE0(D_011F3300->name);
            D_011F3300->step = 4;
        } else if (D_011F3300->res < 0) {
            D_011F3310.fd = -1;
            D_011F3310.flag &= ~0x10000;
            func_002241B0();
        } else {
            D_011F3310.fd = D_011F3300->res;
            func_002B2600(D_011F3310.fd, D_011F3300, 0x400);
        }
        break;
    case 3:
        if (D_011F3300->res <= 0) {
            func_002241B0();
        } else if (func_0022F200()) {
            func_002240D0();
            func_0022AC30();
        } else {
            func_002B2498(D_011F3310.fd, 0, 0);
        }
        break;
    case 4:
        if (D_011F3300->res < 0) {
            D_011F3310.fd = -1;
            D_011F3310.flag &= ~0x10000;
            func_002241B0();
        } else {
            if (D_011F3310.fd == -1) {
                D_011F3310.fd = D_011F3300->res;
            }
            func_0022E800(D_011F3300->slot, D_011F3300->x2B380 / 15, D_011F3300->x2B380 % 15);
            func_002B2720(D_011F3310.fd, D_011F3300, 0x400);
        }
        break;
    case 5:
        if (D_011F3300->res < 0) {
            func_002241B0();
        } else {
            func_0022AC30();
        }
        break;
    case 6:
        if (D_011F3300->res != 0) {
            func_002241B0();
        } else {
            func_0022D9A0(D_011F3300->x2B380 / 15, D_011F3300->x2B380 % 15);
            func_0022AAE0(D_011F3300->name);
        }
        break;
    case 7:
        if (D_011F3300->res < 0) {
            D_011F3310.fd = -1;
            D_011F3310.flag &= ~0x10000;
            func_002241B0();
        } else {
            D_011F3310.fd = D_011F3300->res;
            func_0022E050();
            if (D_011F3300->x2BA64 == -2) {
                func_002240D0();
            } else {
                func_002B2720(D_011F3310.fd, D_011F3300->x400, 0x2000);
            }
        }
        break;
    case 8:
        if (D_011F3300->res < 0) {
            func_002241B0();
        } else {
            func_0022AC30();
        }
        break;
    case 9:
        if (D_011F3300->res != 0) {
            func_002241B0();
        } else if (D_011F3310.flag & 0x4000) {
            D_011F3300->x2B37A = 7;
            D_011F3300->step = 0;
            D_011F3300->x2B380 = D_011F3300->x2B380 / 15;
        } else {
            D_011F3310.flag |= 1;
            D_011F3310.slot = D_011F3300->slot;
            D_011F3310.slot2 = D_011F3300->x2B380 / 15;
            D_011F3310.p7 = D_011F3300->x2B380 % 15;
            D_011F3310.id = D_011F3300->x2B9D0;
            if (D_012361E7 == 0xFF) {
                func_00224070();
            } else {
                func_0022DB70();
                func_00225480(D_011F3300->slot);
                func_00226FF0(D_011F3300->slot);
                func_00224070();
            }
        }
        break;
    }
}

void func_0022BD10(void) {
    switch (D_011F3300->step++) {
    case 0:
        func_002B2A48(D_011F3300->slot, 0, 0, 0, 0);
        break;
    case 1:
        if (D_011F3300->res < 0) {
            func_002241B0();
        } else {
            func_0022D9A0(D_011F3300->x2B380 / 15, D_011F3300->x2B380 % 15);
            func_0022AB50(D_011F3300->name);
        }
        break;
    case 2:
        if (D_011F3300->res < 0) {
            func_002241B0();
        } else {
            D_011F3310.fd = D_011F3300->res;
            {
                s8 * h1 = D_011F3300->x400;
                func_002B2600(D_011F3310.fd, h1, 0x2000);
            }
        }
        break;
    case 3:
        if (D_011F3300->res < 0) {
            func_002241B0();
        } else {
            func_0022DF50();
            func_0022AC30();
        }
        break;
    case 4:
        func_0022E050();
        if (D_011F3300->x2BA64 == -2 || D_011F3300->res != 0) {
            func_002241B0();
        } else {
            D_011F3310.flag |= 1;
            D_011F3310.slot = D_011F3300->slot;
            D_011F3310.slot2 = D_011F3300->x2B380 / 15;
            D_011F3310.p7 = D_011F3300->x2B380 % 15;
            D_011F3310.id = D_011F3300->x2B52C[D_011F3300->slot][D_011F3310.slot2];
            func_00224070();
        }
        break;
    }
}

void func_0022CB20(void) {
    switch (D_011F3300->step++) {
    case 0:
        if (D_011F3300->x2B3AE[D_011F3310.slot] >= 4) {
            D_011F3310.flag &= ~0x8000;
            func_00224070();
        } else {
            func_0022D8B0(D_011F3310.slot2);
            func_0022D900(D_011F3310.slot2);
            func_0022ABC0(D_011F3300->name);
        }
        break;
    case 1:
        if (D_011F3300->res < 0) {
            D_011F3310.fd = -1;
            D_011F3310.flag &= ~0x10000;
            D_011F3310.flag &= ~0x8000;
            func_00224070();
        } else {
            D_011F3310.fd = D_011F3300->res;
            func_002B2600(D_011F3310.fd, D_011F3300, 0x400);
        }
        break;
    case 2:
        if (D_011F3300->res < 0) {
            func_002241B0();
        } else if (func_0022F200() || D_011F3300->x358 != D_011F3310.id) {
            func_0022AC30();
            func_002240D0();
        } else {
            func_002B2498(D_011F3310.fd, 0, 0);
        }
        break;
    case 3:
        if (D_011F3300->res < 0) {
            func_002241B0();
        } else {
            func_0022EE60();
            func_002B2720(D_011F3310.fd, D_011F3300, 0x400);
        }
        break;
    case 4:
        if (D_011F3300->res < 0) {
            func_002241B0();
        } else {
            func_0022AC30();
        }
        break;
    case 5:
        if (D_011F3300->res != 0) {
            D_011F3310.flag |= 2;
        } else if (D_011F3310.flag & 0x4000) {
            D_011F3300->x2B37A = 7;
            D_011F3300->step = 0;
            D_011F3300->x2B380 = D_011F3310.slot2;
            return;
        } else {
            D_011F3310.flag |= 1;
            D_011F3310.id = D_011F3300->x2B9D0;
        }
        func_00224070();
        break;
    }
}

void func_0022CE90(void) {
    s8 *str2;
    s8 *str1;
    McFile *dt;
    s8 port;

    port = D_011F3300->slot;
    switch (D_011F3300->step++) {
    case 0:
        func_002B2A48(port, 0, 0, 0, 0);
        break;
    case 1:
        if (D_011F3300->res < 0) {
            func_002241B0();
        } else {
            func_0022DAC0(D_011F3300->x2B51C);
            func_0029B178(D_011F3300->name, (s8 *)"*");
            func_002B2BD0(port, 0, D_011F3300->name, 0, 0x14, D_011F3300->x2400);
        }
        break;
    case 2:
        if (D_011F3300->res >= 0) {
            dt = func_0022A570(D_00377718);
            if (dt == 0 || dt->size != 0x3C4) {
                func_002241B0();
                break;
            }
            dt = func_0022A570(D_00377424);
            if (dt == 0 || dt->size != 0xD198) {
                func_002241B0();
                break;
            }
            str1 = D_011F3300->name;
            str2 = D_00377708;
            while (*str2 != 0) {
                *str1 = *str2;
                str2++;
                str1++;
            }
            str2 = D_011F3300->x2B51C;
            while (*str2 != 0) {
                *str1 = *str2;
                str2++;
                str1++;
            }
            if (func_0022A570(D_011F3300->name) == 0) {
                func_002241B0();
            } else {
                D_011F3300->step = 10;
            }
        } else if (D_011F3300->res != -4) {
            func_002241B0();
        } else if (D_011F3300->x2B390[port] < (((D_011F3300->x2B528 + 0x3FF) & ~0x3FF) / 1024) + 0x55 + ((D_011F3300->x2B2F0[port][0] & 1) ? V2001S(0, 0, 2) : V2001S(1, 1, 3))) {
            func_00224140();
        } else {
            func_0022DAC0(D_011F3300->x2B51C);
            func_002B23A8(port, 0, D_011F3300->name);
        }
        break;
    case 3:
        if (D_011F3300->res != 0 && D_011F3300->res != -4) {
            func_002241B0();
        } else {
            func_0022DAC0(D_011F3300->x2B51C);
            func_0029B178(D_011F3300->name, D_00377718);
            func_0022AAE0(D_011F3300->name);
        }
        break;
    case 4:
        if (D_011F3300->res < 0) {
            D_011F3310.fd = -1;
            D_011F3310.flag &= ~0x10000;
            func_002241B0();
        } else {
            D_011F3310.fd = D_011F3300->res;
            D_00376F50[SAIGO(KR(V2001(0xEB, JP(0xE5, 0xDB)), 0xE5), 0xE5)] = 0x4F;
            D_00376F50[SAIGO(KR(V2001(0xED, JP(0xE7, 0xDD)), 0xE7), 0xE7)] = 0x4F;
            func_002B2720(D_011F3310.fd, D_00376F50, 0x3C4);
        }
        break;
    case 5:
        if (D_011F3300->res < 0) {
            func_002241B0();
        } else {
            func_0022AC30();
        }
        break;
    case 6:
        if (D_011F3300->res < 0) {
            func_002241B0();
        } else {
            func_0022DAC0(D_011F3300->x2B51C);
            func_0029B178(D_011F3300->name, D_00377054);
            func_0022AAE0(D_011F3300->name);
        }
        break;
    case 7:
        if (D_011F3300->res < 0) {
            D_011F3310.fd = -1;
            D_011F3310.flag &= ~0x10000;
            func_002241B0();
        } else {
            D_011F3310.fd = D_011F3300->res;
            func_002B2720(D_011F3310.fd, D_0137AE80, 0x13EB8);
        }
        break;
    case 8:
        if (D_011F3300->res < 0) {
            func_002241B0();
        } else {
            func_0022AC30();
        }
        break;
    case 9:
        if (D_011F3300->res < 0) {
            func_002241B0();
            break;
        }
        D_011F3300->step++;
    case 10:
        func_0022DB10(D_011F3300->x2B51C);
        func_0022AAE0(D_011F3300->name);
        break;
    case 11:
        if (D_011F3300->res < 0) {
            D_011F3310.fd = -1;
            D_011F3310.flag &= ~0x10000;
            func_002241B0();
        } else {
            D_011F3310.fd = D_011F3300->res;
            func_002B2720(D_011F3310.fd, (void *)D_011F3300->x2B524, D_011F3300->x2B528);
        }
        break;
    case 12:
        if (D_011F3300->res < 0) {
            func_002241B0();
        } else {
            func_0022AC30();
        }
        break;
    case 13:
        if (D_011F3300->res != 0) {
            func_002241B0();
        } else {
            D_011F3310.flag |= 0x1000;
            func_00224070();
        }
        break;
    }
}

void func_0022D660(void) {
    switch (D_011F3300->step++) {
    case 0:
        func_0022DB10(D_011F3300->x2B51C);
        func_002B2BD0(D_011F3300->slot, 0, D_011F3300->name, 0, 0x14, D_011F3300->x2400);
        break;
    case 1:
        if (D_011F3300->res != 1) {
            func_00224140();
        } else {
            D_011F3300->x2B528 = D_011F3300->x2400[0].size;
            func_0022AB50(D_011F3300->name);
        }
        break;
    case 2:
        if (D_011F3300->res < 0) {
            D_011F3310.fd = -1;
            D_011F3310.flag &= ~0x10000;
            func_00224140();
        } else {
            D_011F3310.fd = D_011F3300->res;
            func_002B2600(D_011F3310.fd, (void *)D_011F3300->x2B524, D_011F3300->x2B528);
        }
        break;
    case 3:
        if (D_011F3300->res < 0) {
            func_002241B0();
        } else {
            func_0022AC30();
        }
        break;
    case 4:
        if (D_011F3300->res < 0) {
            func_002241B0();
        } else {
            D_011F3310.flag |= 0x1000;
            func_00224070();
        }
        break;
    }
}

void func_0022F940(void) {
    s8 port;
    s32 i;
    s32 found;
    s32 st;
    u8 bits;
    McFile *dt;
    s8 *name;

    port = D_011F3300->slot;
    switch (D_011F3300->step) {
    case 0:
        D_011F3300->x2B375 = port;
        for (i = 0; i < 99; i++) {
            D_011F3300->x2B3B1[port][i] = 1;
            D_011F3300->x2B312[i] = 0;
        }
        D_011F3300->x2B4FC[0] = -1;
        D_011F3300->x2B4FC[1] = -1;
        D_011F3300->x2B376 = 0;
        D_011F3300->x2B378 = 0;
        D_011F3300->x2B377 = 0;
        D_011F3300->x2B310 = 0;
        D_011F3300->x2B3A8[port] = 0;
        func_0029AF08(D_011F3300->name, (s8 *)"/%s*", D_00377778);
        func_002B2BD0(port, 0, D_011F3300->name, 0, 0x14, D_011F3300->x2400);
        D_011F3300->step++;
        break;
    case 1:
        if (D_011F3300->res < 0) {
            func_002241B0();
            break;
        }
        if (D_011F3300->res > 0) {
            D_011F3300->x2B379 = D_011F3300->res;
            for (i = 0; i < 99; i++) {
                D_011F3300->name[0] = 0;
                func_00230660(i);
                if (func_0022A570(D_011F3300->name) != 0) {
                    D_011F3300->x2B312[i] = 1;
                    D_011F3300->x2B310++;
                }
            }
        }
        if (D_011F3300->res == 0x14) {
            func_0029AF08(D_011F3300->name, (s8 *)"/%s*", D_00377778);
            func_002B2BD0(port, 0, D_011F3300->name, 1, 0x14, D_011F3300->x2400);
            break;
        }
        if (D_011F3300->x2B310 == 0) {
            if (D_011F3300->x2B390[port] >= MC_NEED((D_011F3300->x2B2F0[port][0] & 1))) {
                st = 2;
            } else {
                st = 8;
            }
            for (i = 0; i < 99; i++) {
                D_011F3300->x2B3B1[port][i] = st;
            }
            D_011F3300->x2B3A8[port] = 0;
            D_011F3300->x2B376 = -1;
            D_011F3300->x2B4DD[port] = 0;
            func_00224070();
            break;
        }
        D_011F3300->x2B378 = D_011F3300->x2B310;
        D_011F3300->x2B310 = 0;
        D_011F3300->step++;
    case 2:
        while (D_011F3300->x2B312[D_011F3300->x2B376] == 0) {
            D_011F3300->x2B3B1[port][D_011F3300->x2B376] = 2;
            if (++D_011F3300->x2B376 >= 99) {
                D_011F3300->step = -1;
                return;
            }
        }
        func_00230610(D_011F3300->x2B376);
        func_00230660(D_011F3300->x2B376);
        func_0022AB50(D_011F3300->name);
        D_011F3300->step++;
        break;
    case 3:
        if (D_011F3300->res < 0) {
            D_011F3310.fd = -1;
            D_011F3310.flag &= ~0x10000;
            if (D_011F3300->res == -4) {
                func_00224430();
            } else {
                func_002241B0();
            }
        } else {
            D_011F3310.fd = D_011F3300->res;
            func_002B2600(D_011F3310.fd, D_011F32D0, 0x400);
            D_011F3300->step++;
        }
        break;
    case 4:
        if (D_011F3300->res < 0) {
            func_002241B0();
        } else {
            func_0022AC30();
            if (func_00230700()) {
                func_00224430();
            } else {
                D_011F3300->step++;
            }
        }
        break;
    case 5:
        if (D_011F3300->res < 0) {
            func_002241B0();
        } else {
            func_00230610(D_011F3300->x2B376);
            func_0029B178(D_011F3300->name, (s8 *)"*");
            func_002B2BD0(port, 0, D_011F3300->name, 0, 0x14, D_011F3300->x2400);
            D_011F3300->step++;
        }
        break;
    case 6:
        if (D_011F3300->res < 0) {
            func_002241B0();
            break;
        }
        D_011F3300->x2B379 = D_011F3300->res;
        dt = (McFile *)D_011F3300->x2400;
        found = 0;
        bits = 0;
        D_011F3300->name[0] = 0;
        func_00230660(D_011F3300->x2B376);
        for (i = 0; i < D_011F3300->res; i++, dt++) {
            name = dt->name;
            if (name[0] == '.') {
                continue;
            }
            if (func_00224020(name, D_011F3300->name)) {
                if (dt->size != 0x400) {
                    found = 0;
                    break;
                }
                found |= 1;
            } else if (func_00224020(name, D_00377718)) {
                if (dt->size != 0x3C4) {
                    found = 0;
                    break;
                }
                found |= 2;
            } else if (func_00224020(name, (s8 *)&D_00377054)) {
                if (dt->size != 0x13EB8 && dt->size != 0xD198) {
                    found = 0;
                    break;
                }
                found |= 4;
            } else {
                if (name[0] != 'D' || name[1] != 'A' || name[2] != 'T' || name[3] != 'A' || name[4] != '-' || name[5] < '0' || name[5] > '9' || name[6] < '0' || name[6] > '9' || name[7] != 0) {
                    found = 0;
                    break;
                }
                st = (name[6] - '1') + (name[5] - '0') * 10;
                if (st < 0 || st >= 15) {
                    found = 0;
                    break;
                }
                if (D_011F32D0->e[st].h12 != 0) {
                    if (dt->size != 0x2000) {
                        D_011F32D0->e[st].f11 = 0x80;
                    } else {
                        bits |= D_011F32D0->e[st].f11;
                    }
                }
            }
        }
        if (found != 7) {
            func_00224430();
            break;
        }
        D_011F3300->x2B52C[port][D_011F3300->x2B376] = D_011F3300->x358;
        if (D_011F32D0->x150 != 0 && D_011F32D0->x1D8 >= D_011F32D0->x490) {
            D_011F32D0->x490 = D_011F32D0->x1D8;
            func_002984B8((s8 *)D_011F32D0 + 0x400, (s8 *)D_011F32D0 + 0x14C, 0x8C);
            func_002984B8(D_011F3300->x2BC44, (s8 *)D_011F32D0 + 0x26C, 0x60);
        }
        D_011F32D0->x49C |= (u8)((s8)bits | (s8)D_011F32D0->x150);
        D_011F3300->x2B3B1[port][D_011F3300->x2B376] = 6;
        D_011F3300->step = -1;
    case -1:
        D_011F3300->x2B377++;
        if (++D_011F3300->x2B376 < 99) {
            D_011F3300->step = 2;
        } else {
            D_011F3300->x2B376 = -1;
            func_00224070();
        }
        break;
    }
}
