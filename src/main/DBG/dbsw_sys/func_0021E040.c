/* CFLAGS: -O2,p */
/* func_0021E040 and its callers in src/DBG/dbsw_sys.c (beta debug symbols): printR_cmdserv, printR_pad00,
   printR_pad10, dbSwitchSysPrint and the four dbSwitchSys* switches. One file because func_0021E040 (the switch
   test, a stub returning 0 in this build) is static: its callers keep a1, a3 and t0-t2 live across the calls, which
   mwcc only does for a static callee defined earlier in the same file. The functions in between stay in their own
   files or in asm; tools/link.py merges them in. */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64;
#define NULL ((void *)0)

typedef struct CmdServStat {
    int qsize;
    int qlen;
    int id;
    int last_id;
    int clen;
} CmdServStat;

void func_001D1510();
void func_001DA8B0();
void func_0021E060();
void func_0021E210();
void func_0021E250();
void func_0021E290();
void func_0021E4F0();
void func_0021E7E0();
void func_0021E600();
void func_0021E6F0();

typedef struct {
    s8 c[4];
} Spin;

extern Spin D_00375DE0; /* "|/-\" spinner */
extern s8 D_003C8380[];
extern s8 D_003C83A8[];

static int func_0021E040(int sw) {
    return 0;
}

void func_0021E0E0(CmdServStat *st, s8 *name, s32 *cnt) {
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
    func_001D1510(func_0021E040(7) ? D_003C8380 : D_003C83A8, name, st->clen % 1000, c, st->id % 1000,
                  st->last_id % 1000, st->qlen % 1000, st->qsize % 1000);
}

void func_0021E600(void) {
    if (func_0021E040(9) && !func_0021E040(10) && !func_0021E040(11)) {
        func_0021E040(12);
    }
    if (!func_0021E040(9) && func_0021E040(10) && func_0021E040(11)) {
        func_0021E040(12);
    }
    func_0021E4F0(0, 0, 1, 1, func_0021E040(10), func_0021E040(11), func_0021E040(12));
}

void func_0021E6F0(void) {
    if (func_0021E040(13) && !func_0021E040(14) && !func_0021E040(15)) {
        func_0021E040(16);
    }
    if (!func_0021E040(13) && func_0021E040(14) && func_0021E040(15)) {
        func_0021E040(16);
    }
    func_0021E4F0(1, 0, 1, 1, func_0021E040(14), func_0021E040(15), func_0021E040(16));
}

void func_0021E8A0(void) {
    s32 i;

    for (i = 0; i < 32; i++) {
        switch (i) {
        case 4:
            if (func_0021E040(i)) {
                func_0021E060();
            }
            break;
        case 5:
            if (func_0021E040(i)) {
                func_0021E210();
            }
            break;
        case 6:
            if (func_0021E040(i)) {
                func_0021E250();
            }
            break;
        case 19:
            if (func_0021E040(i)) {
                func_0021E290();
            }
            break;
        case 9:
            func_0021E600();
            break;
        case 13:
            func_0021E6F0();
            break;
        case 8:
            if (func_0021E040(i)) {
                func_0021E7E0();
            }
            break;
        case 17:
            break;
        case 18:
            if (func_0021E040(i)) {
                func_001DA8B0();
            }
            break;
        }
    }
}

void dbSwitchSysPrintHelp(void) {
    func_0021E040(0);
}

void dbSwitchSysPadPort(void) {
    func_0021E040(0x1);
}

void dbSwitchSysPrintAllPages(void) {
    func_0021E040(0x3);
}

void dbSwitchSysPrintNotOnlyPort1(void) {
    func_0021E040(0x2);
}
