/* CFLAGS: -O2,p */
#include "version.h"
#include "MC/mc_types.h"
/* mcJobDeleteDir (src/MC/mc.c, beta debug symbols) */
extern MC_WORK2 *D_011F3300;
extern MC_WORK D_011F3310;
     /* "*" */
void mcSetDirName(signed char port);     /* mcSetDirName */
void mcJoinDirName(signed char port);
void strcat(signed char *d, void *s);     /* strcpy */
void sceMcGetDir(signed char port, int slot, signed char *name, int mode, int max, McTableEntry *tbl); /* sceMcGetDir */
void sceMcDelete(signed char port, int slot, signed char *path);
void func_002241B0(void);
void mcCancelCheckJobs(signed char slot);
void mcRequestReadInfo(signed char slot);
void mcFinishJob(void);

void mcJobDeleteDir(void) {
    int r;

    switch (D_011F3300->job_step) {
    case 0:
        D_011F3300->dirnum = D_011F3300->job_dir;
        mcSetDirName(D_011F3300->dirnum);
        strcat(D_011F3300->fname, "*");
        D_011F3300->x2B502 = 0;
        sceMcGetDir(D_011F3300->job_port, 0, D_011F3300->fname, 0, 20, D_011F3300->dirtbl);
        D_011F3300->job_step++;
        break;
    case 1:
        r = D_011F3300->result;
        if (r < 0) {
            if (r == 4) {
                D_011F3300->job_step = 4;
            } else {
                func_002241B0();
            }
            break;
        }
        D_011F3300->job_data = r;
        D_011F3300->job_step++;
    case 2:
        while (D_011F3300->dirtbl[D_011F3300->x2B502].EntryName[0] == '.') {
            if (++D_011F3300->x2B502 >= D_011F3300->job_data) {
                D_011F3300->job_step++;
                break;
            }
        }
        mcSetDirName(D_011F3300->dirnum);
        strcat(D_011F3300->fname, D_011F3300->dirtbl[D_011F3300->x2B502].EntryName);
        sceMcDelete(D_011F3300->job_port, 0, D_011F3300->fname);
        D_011F3300->job_step++;
        break;
    case 3:
        r = D_011F3300->result;
        if (r < 0 && r != -4) {
            func_002241B0();
            break;
        }
        if (++D_011F3300->x2B502 < D_011F3300->job_data) {
            D_011F3300->job_step = 2;
            break;
        }
    case 4:
        D_011F3300->fname[0] = '/';
        D_011F3300->fname[1] = 0;
        mcJoinDirName(D_011F3300->dirnum);
        sceMcDelete(D_011F3300->job_port, 0, D_011F3300->fname);
        D_011F3300->job_step = 5;
        break;
    case 5:
        if (D_011F3300->result < 0 && D_011F3300->result != -4) {
            func_002241B0();
        } else {
            D_011F3310.status |= 1;
            mcCancelCheckJobs(D_011F3300->job_port);
            mcRequestReadInfo(D_011F3300->job_port);
            mcFinishJob();
        }
        break;
    }
}
