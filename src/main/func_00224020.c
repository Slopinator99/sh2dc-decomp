/* CFLAGS: -O2,p */
/* func_00224020 and mcGetDt (func_0022A570, src/MC/mc.c, beta debug symbols).
   One file because func_00224020 (a string compare) is static: mcGetDt keeps its loop index and offset in
   a2/t0 across the call, which mwcc only does for a static callee defined earlier in the same file. */
typedef struct {
    char pad0[0x20];
    char name[0x20];          /* 0x20 */
} McDt;
typedef struct {
    char pad0[0x2400];
    McDt dt[1];               /* 0x2400 */
    char pad2440[0x28F39];
    signed char ndt;          /* 0x2B379 */
} McWork;
extern McWork *D_011F3300;

static int func_00224020(char *a0, char *a1) {
    while (*a0 == *a1) {
        if (*a0 == 0) {
            return 1;
        }
        a0++;
        a1++;
    }
    return 0;
}

McDt *func_0022A570(char *path) {
    int i;
    char *p = path;
    char *name = path;

    while (*p != 0) {
        p++;
    }
    while (--p > path) {
        if (*p == '/') {
            name = p + 1;
            break;
        }
    }
    for (i = 0; i < D_011F3300->ndt; i++) {
        if (func_00224020(D_011F3300->dt[i].name, name)) {
            return &D_011F3300->dt[i];
        }
    }
    return 0;
}
