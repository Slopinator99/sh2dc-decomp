/* CFLAGS: -O2,p */
#include "version.h"
#include "MC/mc_types.h"
/* mcJobSaveIconSys (src/MC/mc.c, beta debug symbols) */
extern MC_WORK2 *D_011F3300;
extern MC_WORK D_011F3310;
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
void strcat(char *d, char *s);
void mcOpenCreate(char *path);
void func_002241B0(void);
void sceMcWrite(int fd, void *buf, int size);
void mcCloseFile(void);
void mcFinishJob(void);

void mcJobSaveIconSys(void) {
    switch (D_011F3300->job_step++) {
    case 0:
        mcSetDirName(D_011F3300->job_dir);
        strcat((char *)D_011F3300->fname, D_00377718);
        mcOpenCreate((char *)D_011F3300->fname);
        break;
    case 1:
        if (D_011F3300->result < 0) {
            D_011F3310.fd = -1;
            D_011F3310.status &= ~0x10000;
            func_002241B0();
        } else {
            D_011F3310.fd = D_011F3300->result;
            if (D_011F3310.status & 0x4000) {
                D_0037740B = (D_011F3300->job_data + 1) / 10 + 0x4F;
                D_0037740D = (D_011F3300->job_data + 1) % 10 + 0x4F;
                sceMcWrite(D_011F3310.fd, &D_00377320, 0x3C4);
            } else {
                D_0037703B = (D_011F3300->job_data + 1) / 10 + 0x4F;
                D_0037703D = (D_011F3300->job_data + 1) % 10 + 0x4F;
                sceMcWrite(D_011F3310.fd, &D_00376F50, 0x3C4);
            }
        }
        break;
    case 2:
        if (D_011F3300->result < 0) {
            func_002241B0();
        } else {
            mcCloseFile();
        }
        break;
    case 3:
        if (D_011F3300->result < 0) {
            func_002241B0();
        } else if (D_011F3310.status & 0x4000) {
            D_011F3300->job = 8;
            D_011F3300->job_step = 0;
        } else {
            mcFinishJob();
        }
        break;
    }
}
