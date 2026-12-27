/* CFLAGS: -O2,p */
#include "version.h"
/* mcJobDeleteData (src/MC/mc.c, beta debug symbols) */
typedef struct {
    char pad0[V2001(0x2B37B, 0x1F9DB)];
    signed char slot;         /* 0x2B37B */
    signed char step;         /* 0x2B37C */
    char pad2B37D[3];
    short num;                /* 0x2B380 */
    char pad2B382[2];
    int result;               /* 0x2B384 */
    char pad2B388[0x2B9D4 - 0x2B388];
    char path[1];             /* 0x2B9D4 */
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
void func_0022D9A0(signed char dir, signed char file);
void func_002B2FC8(int port, int slot, char *path);
void func_002241B0(void);
void func_0022D8B0(signed char port);     /* mcSetDirName */
void func_0022D900(signed char port);
void func_0022ABC0(char *path);
void func_002B2600(int fd, void *buf, int size);
int func_0022F200(void);
void func_002240D0(void);
void func_0022AC30(void);
void func_002B2498(int fd, int off, int whence);
void func_0022EC00(signed char slot, signed char dir, signed char file);
void func_002B2720(int fd, void *buf, int size);
void func_00225480(int slot);
void func_00226FF0(int slot);
void func_00224070(void);

void func_0022C270(void) {
    int r;

    switch (D_011F3300->step++) {
    case 0:
        func_0022D9A0(D_011F3300->num / 15, D_011F3300->num % 15);
        func_002B2FC8(D_011F3300->slot, 0, D_011F3300->path);
        break;
    case 1:
        r = D_011F3300->result;
        if (r != 0 && r != -4) {
            func_002241B0();
        } else {
            func_0022D8B0(D_011F3300->num / 15);
            func_0022D900(D_011F3300->num / 15);
            func_0022ABC0(D_011F3300->path);
        }
        break;
    case 2:
        if (D_011F3300->result < 0) {
            func_002241B0();
        } else {
            D_011F3310.fd = D_011F3300->result;
            func_002B2600(D_011F3310.fd, D_011F3300, 0x400);
        }
        break;
    case 3:
        if (D_011F3300->result < 0) {
            func_002241B0();
        } else if (func_0022F200() != 0) {
            func_002240D0();
            func_0022AC30();
        } else {
            func_002B2498(D_011F3310.fd, 0, 0);
        }
        break;
    case 4:
        if (D_011F3300->result < 0) {
            func_002241B0();
        } else {
            func_0022EC00(D_011F3300->slot, D_011F3300->num / 15, D_011F3300->num % 15);
            func_002B2720(D_011F3310.fd, D_011F3300, 0x400);
        }
        break;
    case 5:
        if (D_011F3300->result < 0) {
            func_002241B0();
        } else {
            func_0022AC30();
        }
        break;
    case 6:
        if (D_011F3300->result != 0) {
            func_002241B0();
        } else {
            D_011F3310.flag |= 1;
            D_011F3310.slot = -1;
            func_00225480(D_011F3300->slot);
            func_00226FF0(D_011F3300->slot);
            func_00224070();
        }
        break;
    }
}
