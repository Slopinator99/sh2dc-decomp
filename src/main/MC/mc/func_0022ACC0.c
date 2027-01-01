/* CFLAGS: -O2,p */
#include "version.h"
/* mcJobSaveIconSys (src/MC/mc.c, beta debug symbols) */
typedef struct {
    char pad0[V2001(0x2B37A, 0x1F9DA)];
    signed char job;          /* 0x2B37A */
    char pad2B37B;
    signed char step;         /* 0x2B37C */
    char pad2B37D[3];
    union {
        signed char port;
        short num;
    } x2B380;                 /* 0x2B380 */
    char pad2B382[2];
    int result;               /* 0x2B384 */
    char pad2B388[V2001(0x2B9D4, 0x20034) - V2001(0x2B388, 0x1F9E8)];
    char path[1];             /* 0x2B9D4 */
} McWork;
extern McWork *D_011F3300;
typedef struct {
    int flag;               /* 0x011F3310 */
    signed char pad4[4];
    int x8;                 /* 0x011F3318 */
    int fd;                 /* 0x011F331C */
} McCtl;
extern McCtl D_011F3310;
extern char *D_00377718;
extern char D_0037740B;
extern char D_0037740D;
typedef struct {
    char b[0x3C4];
} IconSys;
extern IconSys D_00377320;
extern char D_0037703B;
extern char D_0037703D;
extern IconSys D_00376F50;
void mcSetDirName(int port);             /* mcSetDirName */
void func_0029B178(char *d, char *s);
void func_0022AAE0(char *path);
void func_002241B0(void);
void func_002B2720(int fd, void *buf, int size);
void func_0022AC30(void);
void func_00224070(void);

void mcJobSaveIconSys(void) {
    switch (D_011F3300->step++) {
    case 0:
        mcSetDirName(D_011F3300->x2B380.port);
        func_0029B178(D_011F3300->path, D_00377718);
        func_0022AAE0(D_011F3300->path);
        break;
    case 1:
        if (D_011F3300->result < 0) {
            D_011F3310.fd = -1;
            D_011F3310.flag &= ~0x10000;
            func_002241B0();
        } else {
            D_011F3310.fd = D_011F3300->result;
            if (D_011F3310.flag & 0x4000) {
                D_0037740B = (D_011F3300->x2B380.num + 1) / 10 + 0x4F;
                D_0037740D = (D_011F3300->x2B380.num + 1) % 10 + 0x4F;
                func_002B2720(D_011F3310.fd, &D_00377320, 0x3C4);
            } else {
                D_0037703B = (D_011F3300->x2B380.num + 1) / 10 + 0x4F;
                D_0037703D = (D_011F3300->x2B380.num + 1) % 10 + 0x4F;
                func_002B2720(D_011F3310.fd, &D_00376F50, 0x3C4);
            }
        }
        break;
    case 2:
        if (D_011F3300->result < 0) {
            func_002241B0();
        } else {
            func_0022AC30();
        }
        break;
    case 3:
        if (D_011F3300->result < 0) {
            func_002241B0();
        } else if (D_011F3310.flag & 0x4000) {
            D_011F3300->job = 8;
            D_011F3300->step = 0;
        } else {
            func_00224070();
        }
        break;
    }
}
