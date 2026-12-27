/* CFLAGS: -O2,p */
#include "version.h"
/* mcJobDeleteDir (src/MC/mc.c, beta debug symbols) */
typedef struct {
    char pad00[0x20];
    unsigned char name[32];   /* 0x20 */
} McDirEnt;                   /* 0x40, sceMcTblGetDir */
typedef struct {
    char pad0[0x2400];
    McDirEnt ent[20];         /* 0x2400 */
    char pad2900[V2001(0x2B376, 0x1F9D6) - 0x2900];
    signed char port;         /* 0x2B376 */
    char pad2B377[4];
    signed char slot;         /* 0x2B37B */
    signed char step;         /* 0x2B37C */
    char pad2B37D[3];
    union {
        signed char port;
        short num;
    } x2B380;                 /* 0x2B380 */
    char pad2B382[2];
    int result;               /* 0x2B384 */
    char pad2B388[0x2B502 - 0x2B388];
    short idx;                /* 0x2B502 */
    char pad2B504[0x2B9D4 - 0x2B504];
    char path[2];             /* 0x2B9D4 */
} McWork;
typedef struct {
    int flag;                 /* 0x011F3310 */
    signed char pad4;
    signed char slot;         /* 0x011F3315 */
    signed char dir;          /* 0x011F3316 */
    signed char file;         /* 0x011F3317 */
    int x8;                   /* 0x011F3318 */
    int fd;                   /* 0x011F331C */
} McCtl;
extern McWork *D_011F3300;
extern McCtl D_011F3310;
extern char D_003C88C0[];     /* "*" */
void func_0022D8B0(signed char port);     /* mcSetDirName */
void func_0022D900(signed char port);
void func_0029B178(char *d, void *s);     /* strcpy */
void func_002B2BD0(signed char port, int slot, char *name, int mode, int max, McDirEnt *tbl); /* sceMcGetDir */
void func_002B2FC8(signed char port, int slot, char *path);
void func_002241B0(void);
void func_00225480(signed char slot);
void func_00226FF0(signed char slot);
void func_00224070(void);

void func_0022C6A0(void) {
    int r;

    switch (D_011F3300->step) {
    case 0:
        D_011F3300->port = D_011F3300->x2B380.port;
        func_0022D8B0(D_011F3300->port);
        func_0029B178(D_011F3300->path, D_003C88C0);
        D_011F3300->idx = 0;
        func_002B2BD0(D_011F3300->slot, 0, D_011F3300->path, 0, 20, D_011F3300->ent);
        D_011F3300->step++;
        break;
    case 1:
        r = D_011F3300->result;
        if (r < 0) {
            if (r == 4) {
                D_011F3300->step = 4;
            } else {
                func_002241B0();
            }
            break;
        }
        D_011F3300->x2B380.num = r;
        D_011F3300->step++;
    case 2:
        while (D_011F3300->ent[D_011F3300->idx].name[0] == '.') {
            if (++D_011F3300->idx >= D_011F3300->x2B380.num) {
                D_011F3300->step++;
                break;
            }
        }
        func_0022D8B0(D_011F3300->port);
        func_0029B178(D_011F3300->path, D_011F3300->ent[D_011F3300->idx].name);
        func_002B2FC8(D_011F3300->slot, 0, D_011F3300->path);
        D_011F3300->step++;
        break;
    case 3:
        r = D_011F3300->result;
        if (r < 0 && r != -4) {
            func_002241B0();
            break;
        }
        if (++D_011F3300->idx < D_011F3300->x2B380.num) {
            D_011F3300->step = 2;
            break;
        }
    case 4:
        D_011F3300->path[0] = '/';
        D_011F3300->path[1] = 0;
        func_0022D900(D_011F3300->port);
        func_002B2FC8(D_011F3300->slot, 0, D_011F3300->path);
        D_011F3300->step = 5;
        break;
    case 5:
        if (D_011F3300->result < 0 && D_011F3300->result != -4) {
            func_002241B0();
        } else {
            D_011F3310.flag |= 1;
            func_00225480(D_011F3300->slot);
            func_00226FF0(D_011F3300->slot);
            func_00224070();
        }
        break;
    }
}
