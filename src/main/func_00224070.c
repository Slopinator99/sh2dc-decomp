/* CFLAGS: -O2,p */
/* RODATA: 0x3C89E0 */
/* Memory-card code (src/MC/mc.c). func_00224070 and func_00224140 are static in the original: their callers keep
   values in the caller-saved registers those two leave alone, which mwcc only does for a static callee defined
   earlier in the same file. func_002240D0, between them, stays in its own file (gapped multi-function link). */
typedef signed char s8; typedef short s16; typedef unsigned int u32; typedef int s32;
typedef struct {
    char pad0[0x358];
    s32 x358;                 /* 0x358 */
    char pad35C[0x400 - 0x35C];
    signed char x400[0x2000]; /* 0x400 */
    signed char x2400[0x10];  /* 0x2400 */
    s32 x2410;                /* 0x2410 */
    char pad2414[0x2B376 - 0x2414];
    signed char x2B376;       /* 0x2B376 */
    char pad2B377[3];
    signed char x2B37A;       /* 0x2B37A */
    signed char slot;         /* 0x2B37B */
    signed char step;         /* 0x2B37C */
    signed char head;         /* 0x2B37D */
    signed char tail;         /* 0x2B37E */
    char pad2B37F;
    s16 x2B380;               /* 0x2B380 */
    char pad2B382[2];
    s32 res;                  /* 0x2B384 */
    char pad2B388[0x20];
    short x2B3A8[2];          /* 0x2B3A8 */
    char pad2B3AC[2];
    signed char x2B3AE[2];    /* 0x2B3AE */
    char pad2B3B0;
    signed char x2B3B1[2][99];/* 0x2B3B1 */
    char pad2B477[0x66];
    signed char x2B4DD[2];    /* 0x2B4DD */
    char pad2B4DF[0x2C];
    signed char x2B50B;       /* 0x2B50B */
    char pad2B50C[0x10];
    signed char x2B51C[8];    /* 0x2B51C */
    s32 x2B524;               /* 0x2B524 */
    s32 x2B528;               /* 0x2B528 */
    int x2B52C[3][99];        /* 0x2B52C */
    s32 x2B9D0;               /* 0x2B9D0 */
    s8 name[0x90];            /* 0x2B9D4 */
    s32 x2BA64;               /* 0x2BA64 */
} McWork;
extern McWork *D_011F3300;
typedef struct { s32 flag; s8 p4, slot, slot2, p7; s32 id; s32 fd; } Mj; extern Mj D_011F3310;
void func_00225480(signed char id);

static void func_00224070(void) {
    D_011F3300->x2B37A = 0;
    D_011F3300->head = (D_011F3300->head + 1) % 16;
}

static void func_00224140(void) {
    func_00224070();
    D_011F3300->head = D_011F3300->tail;
    D_011F3300->x2B376 = -1;
    D_011F3310.flag |= 0x2000;
}

void func_002241B0(void) {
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

void func_002B2A48(s32, s32, s32, s32, s32); void func_0022D9A0(s8, s8); void func_0022AB50(s8 *); void func_0022DF50(void); void func_0022E050(void);
void func_002B23A8(s32, s32, s8 *); void func_0022DB10(s8 *); void func_002B2BD0(s32, s32, s8 *, s32, s32, s8 *);
void func_0022D8B0(s8);
void func_0022AC30(void);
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
void func_002240D0(void);
void func_002B2498(s32, s32, s32);
void func_0022EE60(void);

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
            D_011F3300->x2B528 = D_011F3300->x2410;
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
