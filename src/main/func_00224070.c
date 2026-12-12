/* CFLAGS: -O2,p */
/* func_00224070, func_002241B0 and func_00224320 (memory-card code, src/MC/mc.c area).
   One file because func_00224070 is static: its callers keep the slot number in v0 across the call, which mwcc
   only does for a static callee defined earlier in the same file. The two mcBreakJob variants between them
   (func_002240D0, func_00224140) stay in their own files (gapped multi-function link). */
typedef struct {
    char pad0[0x2B376];
    signed char x2B376;       /* 0x2B376 */
    char pad2B377[3];
    signed char x2B37A;       /* 0x2B37A */
    signed char slot;         /* 0x2B37B */
    char pad2B37C;
    signed char head;         /* 0x2B37D */
    signed char tail;         /* 0x2B37E */
    char pad2B37F[0x29];
    short x2B3A8[2];          /* 0x2B3A8 */
    char pad2B3AC[2];
    signed char x2B3AE[2];    /* 0x2B3AE */
    char pad2B3B0;
    signed char x2B3B1[2][99];/* 0x2B3B1 */
    char pad2B477[0x66];
    signed char x2B4DD[2];    /* 0x2B4DD */
    char pad2B4DF[0x2C];
    signed char x2B50B;       /* 0x2B50B */
    char pad2B50C[0x20];
    int x2B52C[2][99];        /* 0x2B52C */
} McWork;
extern McWork *D_011F3300;
extern int D_011F3310;
void func_00225480(signed char id);

static void func_00224070(void) {
    D_011F3300->x2B37A = 0;
    D_011F3300->head = (D_011F3300->head + 1) % 16;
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
        D_011F3310 |= 0x2002;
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
