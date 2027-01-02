/* CFLAGS: -O2,p */
/* dbSwitchAlwaysZero: a name of ours, the original name is not known */
/* dbSwitchAlwaysZero and its callers in src/DBG/dbsw_sys.c (beta debug symbols): printR_cmdserv, printR_pad00,
   printR_pad10, dbSwitchSysPrint and the four dbSwitchSys* switches. One file because dbSwitchAlwaysZero (the switch
   test, a stub returning 0 in this build) is static: its callers keep a1, a3 and t0-t2 live across the calls, which
   mwcc only does for a static callee defined earlier in the same file. The functions in between stay in their own
   files or in asm; tools/link.py merges them in. */
#include "types.h"
#include "sh2_types.h"

#define NULL ((void *)0)


void dbFontPrintStub();
void dbScrPrintThreAll();
void printR_date();
void printR_fileserv();
void printR_loadinit();
void dbSwitchStub21E290();
void printR_padport();
void printR_lang();
void printR_pad00();
void printR_pad10();

typedef struct {
    s8 c[4];
} Spin;

extern Spin D_00375DE0; /* "|/-\" spinner */

static int dbSwitchAlwaysZero(int sw) {
    return 0;
}

void printR_cmdserv(CmdServStat *st, s8 *name, s32 *cnt) {
    Spin spin;
    s8 c;
    s32 n;

    spin = D_00375DE0;
    c = ' ';
    if (cnt != NULL) {
        if (st->clen != 0) {
            n = (*cnt)++;
            c = spin.c[n % 4];
        } else {
            *cnt = 0;
        }
    }
    dbFontPrintStub(dbSwitchAlwaysZero(7) ? "%s: %3d%1c(%03d-%03d) (%3d/%3d)\n" : "%s: %3d%1c\n", name, st->clen % 1000, c, st->id % 1000,
                  st->last_id % 1000, st->qlen % 1000, st->qsize % 1000);
}

void printR_pad00(void) {
    if (dbSwitchAlwaysZero(9) && !dbSwitchAlwaysZero(10) && !dbSwitchAlwaysZero(11)) {
        dbSwitchAlwaysZero(12);
    }
    if (!dbSwitchAlwaysZero(9) && dbSwitchAlwaysZero(10) && dbSwitchAlwaysZero(11)) {
        dbSwitchAlwaysZero(12);
    }
    printR_padport(0, 0, 1, 1, dbSwitchAlwaysZero(10), dbSwitchAlwaysZero(11), dbSwitchAlwaysZero(12));
}

void printR_pad10(void) {
    if (dbSwitchAlwaysZero(13) && !dbSwitchAlwaysZero(14) && !dbSwitchAlwaysZero(15)) {
        dbSwitchAlwaysZero(16);
    }
    if (!dbSwitchAlwaysZero(13) && dbSwitchAlwaysZero(14) && dbSwitchAlwaysZero(15)) {
        dbSwitchAlwaysZero(16);
    }
    printR_padport(1, 0, 1, 1, dbSwitchAlwaysZero(14), dbSwitchAlwaysZero(15), dbSwitchAlwaysZero(16));
}

void dbSwitchSysPrint(void) {
    s32 i;

    for (i = 0; i < 32; i++) {
        switch (i) {
        case 4:
            if (dbSwitchAlwaysZero(i)) {
                printR_date();
            }
            break;
        case 5:
            if (dbSwitchAlwaysZero(i)) {
                printR_fileserv();
            }
            break;
        case 6:
            if (dbSwitchAlwaysZero(i)) {
                printR_loadinit();
            }
            break;
        case 19:
            if (dbSwitchAlwaysZero(i)) {
                dbSwitchStub21E290();
            }
            break;
        case 9:
            printR_pad00();
            break;
        case 13:
            printR_pad10();
            break;
        case 8:
            if (dbSwitchAlwaysZero(i)) {
                printR_lang();
            }
            break;
        case 17:
            break;
        case 18:
            if (dbSwitchAlwaysZero(i)) {
                dbScrPrintThreAll();
            }
            break;
        }
    }
}

void dbSwitchSysPrintHelp(void) {
    dbSwitchAlwaysZero(0);
}

void dbSwitchSysPadPort(void) {
    dbSwitchAlwaysZero(0x1);
}

void dbSwitchSysPrintAllPages(void) {
    dbSwitchAlwaysZero(0x3);
}

void dbSwitchSysPrintNotOnlyPort1(void) {
    dbSwitchAlwaysZero(0x2);
}
