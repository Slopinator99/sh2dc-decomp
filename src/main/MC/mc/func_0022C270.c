/* CFLAGS: -O2,p */
#include "version.h"
#include "MC/mc_local.h"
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
extern McWork *D_011F3300;
extern McCtl D_011F3310;
void mcSetFileName(signed char dir, signed char file);
void sceMcDelete(int port, int slot, char *path);
void mcPortError(void);
void mcSetDirName(signed char port);     /* mcSetDirName */
void mcJoinDirName(signed char port);
void mcOpenRW(char *path);
void sceMcRead(int fd, void *buf, int size);
int mcExtDirData(void);
void mcBreakJob(void);
void mcCloseFile(void);
void sceMcSeek(int fd, int off, int whence);
void mcMakeDirData2(signed char slot, signed char dir, signed char file);
void sceMcWrite(int fd, void *buf, int size);
void mcSetGetInfo(int slot);
void mcCheckDir(int slot);
void mcNextJob(void);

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
            mcPortError();
        } else {
            mcSetDirName(D_011F3300->num / 15);
            mcJoinDirName(D_011F3300->num / 15);
            mcOpenRW(D_011F3300->path);
        }
        break;
    case 2:
        if (D_011F3300->result < 0) {
            mcPortError();
        } else {
            D_011F3310.fd = D_011F3300->result;
            sceMcRead(D_011F3310.fd, D_011F3300, 0x400);
        }
        break;
    case 3:
        if (D_011F3300->result < 0) {
            mcPortError();
        } else if (mcExtDirData() != 0) {
            mcBreakJob();
            mcCloseFile();
        } else {
            sceMcSeek(D_011F3310.fd, 0, 0);
        }
        break;
    case 4:
        if (D_011F3300->result < 0) {
            mcPortError();
        } else {
            mcMakeDirData2(D_011F3300->slot, D_011F3300->num / 15, D_011F3300->num % 15);
            sceMcWrite(D_011F3310.fd, D_011F3300, 0x400);
        }
        break;
    case 5:
        if (D_011F3300->result < 0) {
            mcPortError();
        } else {
            mcCloseFile();
        }
        break;
    case 6:
        if (D_011F3300->result != 0) {
            mcPortError();
        } else {
            D_011F3310.flag |= 1;
            D_011F3310.slot = -1;
            mcSetGetInfo(D_011F3300->slot);
            mcCheckDir(D_011F3300->slot);
            mcNextJob();
        }
        break;
    }
}
