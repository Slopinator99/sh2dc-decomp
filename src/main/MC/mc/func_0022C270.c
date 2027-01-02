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
void mcSetFileName(signed char dir, signed char file);
void sceMcDelete(int port, int slot, char *path);
void func_002241B0(void);
void mcSetDirName(signed char port);     /* mcSetDirName */
void mcJoinDirName(signed char port);
void mcOpenReadWrite(char *path);
void sceMcRead(int fd, void *buf, int size);
int func_0022F200(void);
void mcBreakJob(void);
void mcCloseFile(void);
void sceMcSeek(int fd, int off, int whence);
void mcFindLatest(signed char slot, signed char dir, signed char file);
void sceMcWrite(int fd, void *buf, int size);
void mcCancelCheckJobs(int slot);
void mcRequestReadInfo(int slot);
void mcFinishJob(void);

void mcJobDeleteData(void) {
    int r;

    switch (D_011F3300->step++) {
    case 0:
        mcSetFileName(D_011F3300->num / 15, D_011F3300->num % 15);
        sceMcDelete(D_011F3300->slot, 0, D_011F3300->path);
        break;
    case 1:
        r = D_011F3300->result;
        if (r != 0 && r != -4) {
            func_002241B0();
        } else {
            mcSetDirName(D_011F3300->num / 15);
            mcJoinDirName(D_011F3300->num / 15);
            mcOpenReadWrite(D_011F3300->path);
        }
        break;
    case 2:
        if (D_011F3300->result < 0) {
            func_002241B0();
        } else {
            D_011F3310.fd = D_011F3300->result;
            sceMcRead(D_011F3310.fd, D_011F3300, 0x400);
        }
        break;
    case 3:
        if (D_011F3300->result < 0) {
            func_002241B0();
        } else if (func_0022F200() != 0) {
            mcBreakJob();
            mcCloseFile();
        } else {
            sceMcSeek(D_011F3310.fd, 0, 0);
        }
        break;
    case 4:
        if (D_011F3300->result < 0) {
            func_002241B0();
        } else {
            mcFindLatest(D_011F3300->slot, D_011F3300->num / 15, D_011F3300->num % 15);
            sceMcWrite(D_011F3310.fd, D_011F3300, 0x400);
        }
        break;
    case 5:
        if (D_011F3300->result < 0) {
            func_002241B0();
        } else {
            mcCloseFile();
        }
        break;
    case 6:
        if (D_011F3300->result != 0) {
            func_002241B0();
        } else {
            D_011F3310.flag |= 1;
            D_011F3310.slot = -1;
            mcCancelCheckJobs(D_011F3300->slot);
            mcRequestReadInfo(D_011F3300->slot);
            mcFinishJob();
        }
        break;
    }
}
