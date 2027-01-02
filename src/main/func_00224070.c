/* CFLAGS: -O2,p */
/* mcNextJob: the original name, found by its place between known functions and by its code */
/* RODATA: 0x3C88D0 */
/* Memory-card code (src/MC/mc.c). The first four functions are static in the original: their callers keep values in
   the caller-saved registers those leave alone, which mwcc only does for a static callee defined earlier in the
   same file. */
#include "types.h"
#include "version.h"
#include "mc_2001.h"
#include "MC/mc_types.h"

/* free clusters a new save file needs */
#if defined(VERSION_2001) && !defined(VERSION_PAL)
#define MC_NEED(c) ((c ? 2 : 3) + 0x5D)
#else
#define MC_NEED(c) ((c ? 0 : 1) + 0x5D)
#endif
extern MC_WORK2 *D_011F3300;
typedef struct { s32 flag; s8 p4, slot, slot2, p7; s32 id; s32 fd; } Mj; extern Mj D_011F3310;
void mcSetGetInfo(signed char id);

/* "/<save directory>/*" */
#if defined(VERSION_2001) && !defined(VERSION_PAL)
s8 *strcpy(s8 *, s8 *); void strcat(s8 *, s8 *);
/* not a literal here: USA and Japan 2001 load the arguments in another order then */
extern s8 D_003C88C0[];
#define MC_DIR_ALL() { D_011F3300->fname[0] = '/'; strcpy(&D_011F3300->fname[1], D_00377708); strcat(D_011F3300->fname, D_003C88C0); }
#else
#define MC_DIR_ALL() sprintf(D_011F3300->fname, (s8 *)"/%s*", D_00377708)
#endif
extern s8 D_00377708[];

static int cmpstr(s8 *a0, s8 *a1) {
    while (*a0 == *a1) {
        if (*a0 == 0) {
            return 1;
        }
        a0++;
        a1++;
    }
    return 0;
}

static void mcNextJob(void) {
    D_011F3300->job = 0;
    D_011F3300->job_num = (D_011F3300->job_num + 1) % 16;
}

static void mcBreakJob(void) {
    mcNextJob();
    D_011F3300->job_num = D_011F3300->job_end;
    D_011F3300->dirnum = -1;
    D_011F3310.flag |= 2;
}

static void mcBreakJob2(void) {
    mcNextJob();
    D_011F3300->job_num = D_011F3300->job_end;
    D_011F3300->dirnum = -1;
    D_011F3310.flag |= 0x2000;
}

void mcPortError() {
    signed char slot = D_011F3300->job_port;
    int i;

    mcNextJob();
    D_011F3300->dirnum = -1;
    for (i = 0; i < 99; i++) {
        D_011F3300->dirstatus[slot][i] = 0;
        D_011F3300->dirid[slot][i] = -1;
    }
    D_011F3300->filemax[slot] = 0;
    D_011F3300->x2B4DD[slot] = -1;
    mcSetGetInfo(slot);
    D_011F3300->portstatus[slot] = 1;
    if (D_011F3300->menu_port == slot) {
        D_011F3310.flag |= 0x2002;
    }
}

void mcClearPort(void) {
    signed char slot = D_011F3300->job_port;
    int i;

    mcNextJob();
    D_011F3300->dirnum = -1;
    for (i = 0; i < 99; i++) {
        D_011F3300->dirstatus[slot][i] = 0;
        D_011F3300->dirid[slot][i] = -1;
    }
    D_011F3300->filemax[slot] = 0;
    D_011F3300->x2B4DD[slot] = -1;
    mcSetGetInfo(slot);
}

typedef struct { char p0[0x11]; u8 f11; u16 h12; } McEnt;
typedef struct { char p0[0x14]; McEnt e[15]; char p140[0x10]; u8 x150; char p151[0x87]; u64 x1D8; char p1E0[0x2B0]; u64 x490; char p498[4]; u8 x49C; } McHead;
extern McHead *D_011F32D0; extern s8 D_003C8838[], D_00377778[];
void mcCodec(void); void mcAutoInfo(void); s32 sceMcSync(s32, s32, s32 *); s32 sceMcGetInfo(s32, s32, s32 *, s32 *, s32 *); void mcPortAbnormal(signed char); void sceMcGetEntSpace(s32, s32, s8 *); s32 sceMcFormat(s32, s32);
void mcJobCheckDir(void); void mcJobSearchDir(void); void mcJobSearchDir2(void); void mcJobAutoLoad(void); void mcJobNewDir(void); void mcJobSaveIconSys(void); void mcJobSaveIcon(void); void mcJobSaveData(void); void mcJobLoadData(void); void mcJobSaveSystemData(void); void mcJobSaveExtraData(void); void mcJobLoadExtraData(void); void mcJobDeleteData(void); void mcJobDeleteDir(void); void mcCloseFile(void);
s32 sprintf(s8 *, s8 *, ...); void mcJoinSlotNumber(s8); void mcMakeSlotPath(s8); void mcDirBroken(void); s32 mcCheckSystemData(void); void *func_002984B8(void *, void *, s32);
static inline s32 mcQueueEmpty(void) {
    return D_011F3300->job_num V2001S(==, ==, !=) D_011F3300->job_end;
}

void mcExec(void) {
    s8 slot;
    s32 st;

    if (D_011F3300->cd.mode != 0) {
        mcCodec();
    }
    if (D_011F3300->portstatus[0] == 0) {
        mcSetGetInfo(0);
    }
    if (D_011F3300->portstatus[1] == 0) {
        mcSetGetInfo(1);
    }
    if (D_011F3300->job == 0) {
        D_011F3300->job_step = 0;
        if (V2001S(!, !, )mcQueueEmpty()) {
            D_011F3300->job = D_011F3300->jobs[D_011F3300->job_num].job;
            D_011F3300->job_data = D_011F3300->jobs[D_011F3300->job_num].data;
            slot = D_011F3300->jobs[D_011F3300->job_num].port;
            D_011F3300->job_port = slot;
            switch (D_011F3300->job) {
            case 1:
                D_011F3300->type_old = D_011F3300->type[slot] | (D_011F3300->format[slot] << 4);
                D_011F3300->retry = 0;
                if (sceMcGetInfo(slot, 0, &D_011F3300->type[slot], 0, &D_011F3300->format[slot]) != -200) {
                    D_011F3300->job_step = 1;
                }
                break;
            case 2:
                D_011F3300->type_old = D_011F3300->type[slot] | (D_011F3300->format[slot] << 4);
                D_011F3300->retry = 0;
                if (sceMcGetInfo(slot, 0, &D_011F3300->type[slot], &D_011F3300->free[slot], &D_011F3300->format[slot]) != -200) {
                    D_011F3300->job_step = 1;
                }
                break;
            case 16:
                D_011F3310.flag &= ~2;
                if (sceMcGetInfo(slot, 0, 0, 0, 0) != -200) {
                    D_011F3300->job_step = 1;
                }
                break;
            case 0:
                mcNextJob();
                return;
            }
        }
    }
    if (D_011F3300->job == 0) {
        if (D_011F3310.flag & 8) {
            D_011F3300->info_count++;
        }
        if (D_011F3300->info_count >= 5) {
            mcAutoInfo();
        }
        return;
    }
    if (sceMcSync(1, 0, &D_011F3300->result) == 0) {
        return;
    }
    slot = D_011F3300->job_port;
    switch (D_011F3300->job) {
    case 1:
        if (D_011F3300->result != 0) {
            mcClearPort();
            break;
        }
    case 2:
        if (D_011F3300->job_step == 2) {
            if (D_011F3300->result < 0) {
                mcClearPort();
                break;
            }
            if (D_011F3300->result != 0) {
                D_011F3300->x2B2F0[slot][0] |= 1;
            } else {
                D_011F3300->x2B2F0[slot][0] &= ~1;
            }
            D_011F3300->portstatus[slot] = D_011F3300->free[slot] < MC_NEED((D_011F3300->x2B2F0[slot][0] & 1)) ? 3 : 2;
            mcNextJob();
            break;
        }
        D_011F3300->info_count = 0;
        D_011F3300->info[slot] = D_011F3300->result;
        if (D_011F3300->result < 0 || D_011F3300->type_old != (D_011F3300->type[slot] | (D_011F3300->format[slot] << 4)) || D_011F3300->format[slot] == 0) {
            if (++D_011F3300->retry < 4) {
                D_011F3300->type_old = D_011F3300->type[slot] | (D_011F3300->format[slot] << 4);
                if (D_011F3300->job == 1) {
                    sceMcGetInfo(slot, 0, &D_011F3300->type[slot], 0, &D_011F3300->format[slot]);
                } else {
                    sceMcGetInfo(slot, 0, &D_011F3300->type[slot], &D_011F3300->free[slot], &D_011F3300->format[slot]);
                }
                break;
            }
        }
        st = 0;
        switch (D_011F3300->type[slot]) {
        case 1:
            mcPortAbnormal(slot);
            st = 6;
            break;
        case 3:
            mcPortAbnormal(slot);
            st = 7;
            break;
        case 0:
            mcPortAbnormal(slot);
            st = 5;
            break;
        case 2:
            if (D_011F3300->format[slot] == 0) {
                mcPortAbnormal(slot);
                st = 4;
            } else if (D_011F3300->job == 2) {
                st = D_011F3300->portstatus[slot];
                sceMcGetEntSpace(slot, 0, D_003C8838);
                D_011F3300->job_step = 2;
            } else {
                if (D_011F3300->free[slot] < MC_NEED((D_011F3300->x2B2F0[slot][0] & 1))) st = 3; else st = 2;
            }
        }
        D_011F3300->portstatus[slot] = st;
        if (D_011F3300->job_step != 2) {
            mcNextJob();
        }
        break;
    case 3:
        mcJobCheckDir();
        break;
    case 4:
        mcJobSearchDir();
        break;
    case 5:
        mcJobSearchDir2();
        break;
#ifndef VERSION_2001
    case 23:
        mcJobAutoLoad();
        break;
#endif
    case 6:
        mcJobNewDir();
        break;
    case 7:
        mcJobSaveIconSys();
        break;
    case 8:
        mcJobSaveIcon();
        break;
    case 9:
        mcJobSaveData();
        break;
    case 10:
        mcJobLoadData();
        break;
    case 11:
        mcJobSaveSystemData();
        break;
    case 12:
        mcJobSaveExtraData();
        break;
    case 13:
        mcJobLoadExtraData();
        break;
    case 14:
        mcJobDeleteData();
        break;
    case 15:
        mcJobDeleteDir();
        break;
    case 16:
        if (D_011F3300->result < 0 || (D_011F3310.flag & 2)) {
            mcPortError(slot);
            break;
        }
        switch (D_011F3300->job_step++) {
        case 1:
            sceMcFormat(slot, 0);
            break;
        case 2:
            mcSetGetInfo(slot);
            mcNextJob();
            break;
        }
        break;
    case 21:
        if (D_011F3310.fd != -1) {
            mcCloseFile();
        } else if (D_011F3300->result >= 0) {
            D_011F3310.fd = D_011F3300->result;
            mcCloseFile();
        }
        mcNextJob();
        break;
    default:
        mcNextJob();
        break;
    }
}

void mcSetFileName(s8, s8); void mcOpenRO(s8 *); void mcDecodeStart(void); void mcCodecAll(void);
void sceMcMkdir(s32, s32, s8 *); void mcSetExtraFileName(s8 *); void sceMcGetDir(s32, s32, s8 *, s32, s32, McTableEntry *);

extern unsigned char MemShare_gp_data_buf; extern s8 D_00377424[], D_00377708[], D_00376F50[], *D_00377718;
void shQzero(void *, s32); void mcMakeDirData(s8, s8, s8); void mcMakeSaveData(void); void mcCheckDir(s8); void mcSetExtraDirName(s8 *); 
void mcSetDirName(s8);

void sceMcWrite(s32, void *, s32);
extern s8 D_00377054[], D_0138EE80[], D_0137AE80[];
s32 mcCheckEndLoadIconData(void);
void strcat(s8 *, s8 *);
void sceMcDelete(s32, s32, s8 *);
void mcOpenWO(s8 *);
void mcJoinDirName(s8);
void mcOpenRW(s8 *);
void sceMcRead(s32, void *, s32);
s32 mcExtDirData(void);
void sceMcSeek(s32, s32, s32);
void mcMakeDirData3(void);

McTableEntry *mcGetDt(s8 *path);

void mcJobCheckDir(void) {
    s8 port = D_011F3300->job_port;
    s32 i;
    s32 v;
    s32 chk;
    McTableEntry *f;
    s32 idx;

    switch (D_011F3300->job_step) {
    case 0:
        D_011F3300->port = port;
        D_011F3300->dirnum = 0;
        D_011F3300->tmp_num = 0;
        D_011F3300->x2B502 = -1;
        D_011F3300->x2B4DD[port] = -1;
        D_011F3300->files = 0;
        D_011F3300->x2B377 = 0;
        if (D_011F3300->portstatus[port] >= 4) {
            D_011F3300->filemax[port] = 0;
            for (i = 0; i < 99; i++) {
                D_011F3300->dirstatus[port][i] = 9;
            }
            D_011F3300->menu_num[port] = 0;
            D_011F3300->menu_base[port] = 0;
            mcNextJob();
            break;
        }
        for (i = 0; i < 99; i++) {
            D_011F3300->dirstatus[port][i] = 1;
            D_011F3300->x2B312[i] = 0;
        }
        sceMcGetInfo(port, 0, 0, 0, 0);
        D_011F3300->job_step++;
        break;
    case 1:
        if (D_011F3300->result < 0) {
            mcPortError();
            break;
        }
        MC_DIR_ALL();
        sceMcGetDir(port, 0, D_011F3300->fname, 0, 0x14, D_011F3300->dirtbl);
        D_011F3300->job_step++;
        break;
    case 2:
        if (D_011F3300->result < 0) {
            mcPortError();
            break;
        }
        if (D_011F3300->result > 0) {
            D_011F3300->tbl_files = D_011F3300->result;
            for (i = 0; i < 99; i++) {
                D_011F3300->fname[0] = 0;
                mcJoinDirName(i);
                if (mcGetDt(D_011F3300->fname)) {
                    D_011F3300->x2B312[i] = 1;
                    D_011F3300->tmp_num++;
                }
            }
        }
        if (D_011F3300->result == 0x14) {
            MC_DIR_ALL();
            sceMcGetDir(port, 0, D_011F3300->fname, 1, 0x14, D_011F3300->dirtbl);
            break;
        }
        if (D_011F3300->tmp_num == 0) {
            if (D_011F3300->free[port] >= MC_NEED((D_011F3300->x2B2F0[port][0] & 1))) {
                v = 2;
            } else {
                v = 8;
            }
            for (i = 0; i < 99; i++) {
                D_011F3300->dirstatus[port][i] = v;
            }
            D_011F3300->filemax[port] = 0;
            D_011F3300->dirnum = -1;
            D_011F3300->x2B4DD[port] = 0;
            mcNextJob();
            break;
        }
        D_011F3300->files = D_011F3300->tmp_num;
        D_011F3300->tmp_num = 0;
        D_011F3300->job_step++;
    case 3:
        if (D_011F3300->free[port] >= MC_NEED((D_011F3300->x2B2F0[port][0] & 1))) {
            v = 2;
        } else {
            v = 8;
        }
        while (D_011F3300->x2B312[D_011F3300->dirnum] == 0) {
            D_011F3300->dirstatus[port][D_011F3300->dirnum] = v;
            if (++D_011F3300->dirnum >= 99) {
                D_011F3300->job_step = -1;
                return;
            }
        }
        mcSetDirName(D_011F3300->dirnum);
        strcat(D_011F3300->fname, (s8 *)"*");
        sceMcGetDir(port, 0, D_011F3300->fname, 0, 0x14, D_011F3300->dirtbl);
        D_011F3300->job_step++;
        break;
    case 4:
        if (D_011F3300->result == -4) {
            if (D_011F3300->free[port] >= MC_NEED((D_011F3300->x2B2F0[port][0] & 1))) {
                D_011F3300->dirstatus[port][D_011F3300->dirnum] = 2;
            } else {
                D_011F3300->dirstatus[port][D_011F3300->dirnum] = 8;
            }
            D_011F3300->job_step = -1;
            break;
        }
        if (D_011F3300->result < 0) {
            mcPortError();
            break;
        }
        D_011F3300->tbl_files = D_011F3300->result;
        D_011F3300->fname[0] = 0;
        mcJoinDirName(D_011F3300->dirnum);
        f = D_011F3300->dirtbl;
        chk = 0;
        for (i = 0; i < D_011F3300->tbl_files; i++, f++) {
            s8 *name = (s8 *)f->EntryName;
            if (*name == '.') {
                continue;
            }
            if (cmpstr(name, D_011F3300->fname)) {
                if (f->FileSizeByte != 0x400) {
                    chk = 0;
                    break;
                }
                chk |= 1;
            } else if (cmpstr(name, D_00377718)) {
                if (f->FileSizeByte != 0x3C4) {
                    chk = 0;
                    break;
                }
                chk |= 2;
            } else if (cmpstr(name, (s8 *)&D_00377054)) {
                if (f->FileSizeByte != 0x13EB8 && f->FileSizeByte != 0xD198) {
                    chk = 0;
                    break;
                }
                chk |= 4;
            } else {
                if (name[0] != 'D' || name[1] != 'A' || name[2] != 'T' || name[3] != 'A' || name[4] != '-' || name[5] < '0' || name[5] > '9' || name[6] < '0' || name[6] > '9' || name[7] != 0) {
                    chk = 0;
                    break;
                }
                v = (name[6] - '1') + (name[5] - '0') * 10;
                if (v < 0 || v >= 15) {
                    chk = 0;
                    break;
                }
            }
        }
        if (chk != 7) {
            mcDirBroken();
            break;
        }
        mcSetDirName(D_011F3300->dirnum);
        mcJoinDirName(D_011F3300->dirnum);
        mcOpenRO(D_011F3300->fname);
        D_011F3300->job_step++;
        break;
    case 5:
        if (D_011F3300->result < 0) {
            D_011F3310.fd = -1;
            D_011F3310.flag &= ~0x10000;
            if (D_011F3300->result == -4) {
                mcDirBroken();
            } else {
                mcPortError();
            }
        } else {
            D_011F3310.fd = D_011F3300->result;
            sceMcRead(D_011F3310.fd, D_011F3300, 0x400);
            D_011F3300->job_step++;
        }
        break;
    case 6:
        if (D_011F3300->result < 0) {
            mcPortError();
        } else {
            mcCloseFile();
            if (mcExtDirData()) {
                mcDirBroken();
            } else {
                D_011F3300->job_step++;
            }
        }
        break;
    case 7:
        if (D_011F3300->result < 0) {
            mcPortError();
            break;
        }
        D_011F3300->dirid[port][D_011F3300->dirnum] = D_011F3300->dirdata.id;
        v = 0;
        idx = D_011F3300->tmp_num;
        for (i = 0; i < 15; i++) {
            if (D_011F3300->dirdata.file[i].savecount != 0) {
                mcSetFileName(D_011F3300->dirnum, i);
                f = mcGetDt(D_011F3300->fname);
                if (f == 0 || f->FileSizeByte != 0x2000) {
                    D_011F3300->dirdata.file[i].status = 0x80;
                }
                if (D_011F3300->dirdata.file[i].status & V2001(0x7F, 0x1F)) {
                    D_011F3310.flag |= 0x10;
                }
                func_002984B8(&D_011F3300->tmpinfo[idx], &D_011F3300->dirdata.file[i], MC_ENTRY);
                if (port == D_011F3310.slot && D_011F3300->dirnum == D_011F3310.slot2 && i == D_011F3310.p7 && D_011F3300->dirdata.id == D_011F3310.id) {
                    D_011F3300->x2B502 = idx;
                }
                idx++;
                v++;
            }
        }
        D_011F3300->tmp_num = idx;
        if (v == 15) {
            D_011F3300->dirstatus[port][D_011F3300->dirnum] = 6;
            D_011F3300->x2B2F0[port][(D_011F3300->dirnum + 1) / 32] &= ~(1 << ((D_011F3300->dirnum + 1) & 0x1F));
            D_011F3300->job_step = -1;
            break;
        }
        mcSetDirName(D_011F3300->dirnum);
        sceMcGetEntSpace(port, 0, D_011F3300->fname);
        D_011F3300->job_step++;
        break;
    case 8:
        if (D_011F3300->result < 0) {
            mcPortError();
            break;
        }
        if (D_011F3300->result != 0) {
            D_011F3300->x2B2F0[port][(D_011F3300->dirnum + 1) / 32] |= (1 << ((D_011F3300->dirnum + 1) & 0x1F));
            v = 0;
        } else {
            D_011F3300->x2B2F0[port][(D_011F3300->dirnum + 1) / 32] &= ~(1 << ((D_011F3300->dirnum + 1) & 0x1F));
            v = 1;
        }
        if (D_011F3300->saveload < 2) {
            MC_FILEINFO *e = D_011F3300->dirdata.file;
            for (i = 0; i < 15; i++, e++) {
                if (e->savecount == 0 && !(e->status & 0x80)) {
                    MC_FILEINFO *q = &D_011F3300->tmpinfo[D_011F3300->tmp_num++];
                    q->dirid = D_011F3300->dirnum;
                    q->fileid = i;
                    q->status = 0;
#ifndef VERSION_2001
                    q->V2001(x0C, total_time) = 0;
                    q->V2001(x08, time) = 0;
#endif
                    q->savecount = 0;
                    break;
                }
            }
        }
        if (D_011F3300->free[port] - v V2001S(, , - 2) < 8) {
            D_011F3300->dirstatus[port][D_011F3300->dirnum] = 5;
        } else if (D_011F3300->free[port] >= MC_NEED((D_011F3300->x2B2F0[port][0] & 1))) {
            D_011F3300->dirstatus[port][D_011F3300->dirnum] = 4;
        } else {
            D_011F3300->dirstatus[port][D_011F3300->dirnum] = 3;
        }
    case -1:
        D_011F3300->x2B377++;
        if (++D_011F3300->dirnum < 99) {
            D_011F3300->job_step = 3;
        } else {
            func_002984B8(D_011F3300->fileinfo[port], D_011F3300->tmpinfo, D_011F3300->tmp_num * MC_ENTRY);
            D_011F3300->filemax[port] = D_011F3300->tmp_num;
            v = D_011F3300->x2B502;
            if (v != -1) {
                D_011F3300->menu_num[port] = v;
                D_011F3300->menu_base[port] = v;
                if (D_011F3300->menu_base[port] > 0) {
                    D_011F3300->menu_base[port]--;
                }
            }
            for (i = 0; i < 99; i++) {
                if (D_011F3300->dirstatus[port][i] == 2) {
                    D_011F3300->x2B4DD[port] = i;
                    break;
                }
            }
            if (D_011F3300->x2B4DD[port] == -1) {
                for (i = 0; i < 99; i++) {
                    if (D_011F3300->dirstatus[port][i] == 8) {
                        D_011F3300->x2B4DD[port] = i;
                        break;
                    }
                }
            }
            D_011F3300->dirnum = -1;
            mcNextJob();
        }
        break;
    }
}

void mcJobSearchDir(void) {
    s8 port = D_011F3300->job_port;
    s32 i;
    s32 chk;
    s32 best;
    McTableEntry *f;
    u64 time;
    s32 v;

    switch (D_011F3300->job_step) {
    case 0:
        D_011F3300->port = port;
        for (i = 0; i < 99; i++) {
            D_011F3300->dirstatus[port][i] = 1;
            D_011F3300->x2B312[i] = 0;
        }
        D_011F3300->menu_num[0] = -1;
        D_011F3300->dtime[0] = 0;
        D_011F3300->dirnum = 0;
        D_011F3300->files = 0;
        D_011F3300->x2B377 = 0;
        D_011F3300->tmp_num = 0;
        MC_DIR_ALL();
        sceMcGetDir(port, 0, D_011F3300->fname, 0, 0x14, D_011F3300->dirtbl);
        D_011F3300->job_step++;
        break;
    case 1:
        if (D_011F3300->result < 0) {
            mcPortError();
            break;
        }
        if (D_011F3300->result > 0) {
            D_011F3300->tbl_files = D_011F3300->result;
            for (i = 0; i < 99; i++) {
                D_011F3300->fname[0] = 0;
                mcJoinDirName(i);
                if (mcGetDt(D_011F3300->fname)) {
                    D_011F3300->x2B312[i] = 1;
                    D_011F3300->tmp_num++;
                }
            }
        }
        if (D_011F3300->result == 0x14) {
            MC_DIR_ALL();
            sceMcGetDir(port, 0, D_011F3300->fname, 1, 0x14, D_011F3300->dirtbl);
            break;
        }
        if (D_011F3300->tmp_num == 0) {
            if (D_011F3300->free[port] >= MC_NEED((D_011F3300->x2B2F0[port][0] & 1))) {
                v = 2;
            } else {
                v = 8;
            }
            for (i = 0; i < 99; i++) {
                D_011F3300->dirstatus[port][i] = v;
            }
            D_011F3300->filemax[port] = 0;
            D_011F3300->dirnum = -1;
            mcNextJob();
            break;
        }
        D_011F3300->files = D_011F3300->tmp_num;
        D_011F3300->tmp_num = 0;
        D_011F3300->job_step++;
    case 2:
        if (D_011F3300->free[port] >= MC_NEED((D_011F3300->x2B2F0[port][0] & 1))) {
            v = 2;
        } else {
            v = 8;
        }
        while (D_011F3300->x2B312[D_011F3300->dirnum] == 0) {
            D_011F3300->dirstatus[port][D_011F3300->dirnum] = v;
            if (++D_011F3300->dirnum >= 99) {
                D_011F3300->job_step = -1;
                return;
            }
        }
        mcSetDirName(D_011F3300->dirnum);
        mcJoinDirName(D_011F3300->dirnum);
        mcOpenRO(D_011F3300->fname);
        D_011F3300->job_step++;
        break;
    case 3:
        if (D_011F3300->result < 0) {
            D_011F3310.fd = -1;
            D_011F3310.flag &= ~0x10000;
            if (D_011F3300->result == -4) {
                mcDirBroken();
            } else {
                mcPortError();
            }
        } else {
            D_011F3310.fd = D_011F3300->result;
            sceMcRead(D_011F3310.fd, D_011F3300, 0x400);
            D_011F3300->job_step++;
        }
        break;
    case 4:
        if (D_011F3300->result < 0) {
            mcPortError();
        } else {
            mcCloseFile();
            if (mcExtDirData()) {
                mcDirBroken();
            } else {
                D_011F3300->job_step++;
            }
        }
        break;
    case 5:
        if (D_011F3300->result < 0) {
            mcPortError();
        } else {
            mcSetDirName(D_011F3300->dirnum);
            strcat(D_011F3300->fname, (s8 *)"*");
            sceMcGetDir(port, 0, D_011F3300->fname, 0, 0x14, D_011F3300->dirtbl);
            D_011F3300->job_step++;
        }
        break;
    case 6:
        if (D_011F3300->result < 0) {
            mcPortError();
            break;
        }
        D_011F3300->tbl_files = D_011F3300->result;
        f = D_011F3300->dirtbl;
        best = -1;
        chk = 0;
        time = D_011F3300->dtime[0];
        D_011F3300->fname[0] = 0;
        mcJoinDirName(D_011F3300->dirnum);
        for (i = 0; i < D_011F3300->result; i++, f++) {
            s8 *name = (s8 *)f->EntryName;
            if (*name == '.') {
                continue;
            }
            if (cmpstr(name, D_011F3300->fname)) {
                if (f->FileSizeByte != 0x400) {
                    chk = 0;
                    break;
                }
                chk |= 1;
            } else if (cmpstr(name, D_00377718)) {
                if (f->FileSizeByte != 0x3C4) {
                    chk = 0;
                    break;
                }
                chk |= 2;
            } else if (cmpstr(name, (s8 *)&D_00377054)) {
                if (f->FileSizeByte != 0x13EB8 && f->FileSizeByte != 0xD198) {
                    chk = 0;
                    break;
                }
                chk |= 4;
            } else {
                if (name[0] != 'D' || name[1] != 'A' || name[2] != 'T' || name[3] != 'A' || name[4] != '-' || name[5] < '0' || name[5] > '9' || name[6] < '0' || name[6] > '9' || name[7] != 0) {
                    chk = 0;
                    break;
                }
                v = (name[6] - '1') + (name[5] - '0') * 10;
                if (v < 0 || v >= 15) {
                    chk = 0;
                    break;
                }
                if (f->FileSizeByte != 0x2000) {
                    D_011F3300->dirdata.file[v].status = 0x80;
                } else if (D_011F3300->dirdata.x260.auto_load != 0 && v == D_011F3300->dirdata.lastsave) {
                    u64 date = f->_Modify;
                    if (date V2001J(>=, >=, >, >=) time) {
                        time = date;
                        best = v;
                    }
                }
            }
        }
        if (chk != 7) {
            mcDirBroken();
            break;
        }
        D_011F3300->dirid[port][D_011F3300->dirnum] = D_011F3300->dirdata.id;
        chk = D_011F3300->tmp_num;
        for (i = 0; i < 15; i++) {
            if (D_011F3300->dirdata.file[i].savecount != 0) {
                mcSetFileName(D_011F3300->dirnum, i);
                if (mcGetDt(D_011F3300->fname) == 0) {
                    D_011F3300->dirdata.file[i].status |= 0x80;
                }
                func_002984B8(&D_011F3300->tmpinfo[chk], &D_011F3300->dirdata.file[i], MC_ENTRY);
                if (D_011F3300->dirdata.file[i].fileid == best && !(D_011F3300->dirdata.file[i].status & 0x80)) {
                    D_011F3300->dtime[0] = time;
                    D_011F3300->menu_num[0] = chk;
                }
                chk++;
            }
        }
        D_011F3300->tmp_num = chk;
        D_011F3300->dirstatus[port][D_011F3300->dirnum] = 6;
    case -1:
        D_011F3300->x2B377++;
        if (++D_011F3300->dirnum < 99) {
            D_011F3300->job_step = 2;
        } else {
            func_002984B8(D_011F3300->fileinfo[port], D_011F3300->tmpinfo, D_011F3300->tmp_num * MC_ENTRY);
            D_011F3300->filemax[port] = D_011F3300->tmp_num;
            D_011F3300->dirnum = -1;
            mcNextJob();
        }
        break;
    }
}

void mcJobSearchDir2(void) {
    s8 port = D_011F3300->job_port;
    s32 i;
    s32 chk;
    s32 best;
    McTableEntry *f;
    u64 time;
    s32 v;

    switch (D_011F3300->job_step) {
    case 0:
        D_011F3300->port = port;
        for (i = 0; i < 99; i++) {
            D_011F3300->dirstatus[port][i] = 1;
            D_011F3300->x2B312[i] = 0;
        }
        D_011F3300->menu_num[0] = -1;
        D_011F3300->menu_num[1] = -1;
        D_011F3300->dirnum = 0;
        D_011F3300->files = 0;
        D_011F3300->x2B377 = 0;
        D_011F3300->tmp_num = 0;
        D_011F3300->filemax[port] = 0;
        MC_DIR_ALL();
        sceMcGetDir(port, 0, D_011F3300->fname, 0, 0x14, D_011F3300->dirtbl);
        D_011F3300->job_step++;
        break;
    case 1:
        if (D_011F3300->result < 0) {
            mcPortError();
            break;
        }
        if (D_011F3300->result > 0) {
            D_011F3300->tbl_files = D_011F3300->result;
            for (i = 0; i < 99; i++) {
                D_011F3300->fname[0] = 0;
                mcJoinDirName(i);
                if (mcGetDt(D_011F3300->fname)) {
                    D_011F3300->x2B312[i] = 1;
                    D_011F3300->tmp_num++;
                }
            }
        }
        if (D_011F3300->result == 0x14) {
            MC_DIR_ALL();
            sceMcGetDir(port, 0, D_011F3300->fname, 1, 0x14, D_011F3300->dirtbl);
            break;
        }
        if (D_011F3300->tmp_num == 0) {
            if (D_011F3300->free[port] >= MC_NEED((D_011F3300->x2B2F0[port][0] & 1))) { v = 2; } else { v = 8; }
            for (i = 0; i < 99; i++) {
                D_011F3300->dirstatus[port][i] = v;
            }
            D_011F3300->filemax[port] = 0;
            D_011F3300->dirnum = -1;
            D_011F3300->x2B4DD[port] = 0;
            mcNextJob();
            break;
        }
        D_011F3300->files = D_011F3300->tmp_num;
        D_011F3300->tmp_num = 0;
        D_011F3300->job_step++;
    case 2:
        while (D_011F3300->x2B312[D_011F3300->dirnum] == 0) {
            D_011F3300->dirstatus[port][D_011F3300->dirnum] = 2;
            if (++D_011F3300->dirnum >= 99) {
                D_011F3300->job_step = -1;
                return;
            }
        }
        mcSetDirName(D_011F3300->dirnum);
        mcJoinDirName(D_011F3300->dirnum);
        mcOpenRO(D_011F3300->fname);
        D_011F3300->job_step++;
        break;
    case 3:
        if (D_011F3300->result < 0) {
            D_011F3310.fd = -1;
            D_011F3310.flag &= ~0x10000;
            if (D_011F3300->result == -4) {
                mcDirBroken();
            } else {
                mcPortError();
            }
        } else {
            D_011F3310.fd = D_011F3300->result;
            sceMcRead(D_011F3310.fd, D_011F3300, 0x400);
            D_011F3300->job_step++;
        }
        break;
    case 4:
        if (D_011F3300->result < 0) {
            mcPortError();
        } else {
            mcCloseFile();
            if (mcExtDirData()) {
                mcDirBroken();
            } else {
                D_011F3300->job_step++;
            }
        }
        break;
    case 5:
        if (D_011F3300->result < 0) {
            mcPortError();
        } else {
            mcSetDirName(D_011F3300->dirnum);
            strcat(D_011F3300->fname, (s8 *)"*");
            sceMcGetDir(port, 0, D_011F3300->fname, 0, 0x14, D_011F3300->dirtbl);
            D_011F3300->job_step++;
        }
        break;
    case 6:
        if (D_011F3300->result < 0) {
            mcPortError();
            break;
        }
        D_011F3300->tbl_files = D_011F3300->result;
        f = D_011F3300->dirtbl;
        best = -1;
        chk = 0;
        if (D_011F3300->dirdata.lastsave < 0 V2001(|| D_011F3300->dirdata.x260.auto_load == 0, )) {
            time = D_011F3300->dtime[1];
        } else {
            time = D_011F3300->dtime[0];
        }
        D_011F3300->fname[0] = 0;
        mcJoinDirName(D_011F3300->dirnum);
        for (i = 0; i < D_011F3300->result; i++, f++) {
            s8 *name = (s8 *)f->EntryName;
            if (*name == '.') {
                continue;
            }
            if (cmpstr(name, D_011F3300->fname)) {
                if (f->FileSizeByte != 0x400) {
                    chk = 0;
                    break;
                }
                chk |= 1;
            } else if (cmpstr(name, D_00377718)) {
                if (f->FileSizeByte != 0x3C4) {
                    chk = 0;
                    break;
                }
                chk |= 2;
            } else if (cmpstr(name, (s8 *)&D_00377054)) {
                if (f->FileSizeByte != 0x13EB8 && f->FileSizeByte != 0xD198) {
                    chk = 0;
                    break;
                }
                chk |= 4;
            } else {
                if (name[0] != 'D' || name[1] != 'A' || name[2] != 'T' || name[3] != 'A' || name[4] != '-' || name[5] < '0' || name[5] > '9' || name[6] < '0' || name[6] > '9' || name[7] != 0) {
                    chk = 0;
                    break;
                }
                v = (name[6] - '1') + (name[5] - '0') * 10;
                if (v < 0 || v >= 15) {
                    chk = 0;
                    break;
                }
                if (D_011F3300->dirdata.file[v].savecount != 0) {
                    if (f->FileSizeByte != 0x2000) {
                        D_011F3300->dirdata.file[v].status = 0x80;
                    } else {
                        u64 date = f->_Modify;
                        if ((D_011F3300->dirdata.lastsave < 0 || v == D_011F3300->dirdata.lastsave) && date V2001J(>=, >=, >, >=) time) {
                            time = date;
                            best = v;
                        }
                    }
                }
            }
        }
        if (chk != 7) {
            mcDirBroken();
            break;
        }
        D_011F3300->dirid[port][D_011F3300->dirnum] = D_011F3300->dirdata.id;
        chk = D_011F3300->tmp_num;
        for (i = 0; i < 15; i++) {
            if (D_011F3300->dirdata.file[i].savecount != 0) {
                mcSetFileName(D_011F3300->dirnum, i);
                if (mcGetDt(D_011F3300->fname) == 0) {
                    D_011F3300->dirdata.file[i].status |= 0x80;
                }
                func_002984B8(&D_011F3300->tmpinfo[chk], &D_011F3300->dirdata.file[i], MC_ENTRY);
                if (D_011F3300->dirdata.file[i].fileid == best && !(D_011F3300->dirdata.file[i].status & 0x80)) {
                    if (D_011F3300->dirdata.lastsave >= 0 && D_011F3300->dirdata.x260.auto_load != 0) {
                        func_002984B8((s8 *)D_011F3300->x2BA88, (s8 *)&D_011F3300->dirdata.x260, V2001(0x94, 0x8C));
                        func_002984B8(D_011F3300->x2BC44, D_011F3300->dirdata.x2F4, 0x60);
                        D_011F3300->dtime[0] = time;
                        D_011F3300->menu_num[0] = chk;
                    } else {
                        func_002984B8((s8 *)&D_011F3300->x2BA88[1], (s8 *)&D_011F3300->dirdata.x260, V2001(0x94, 0x8C));
                        func_002984B8(D_011F3300->x2BC44[1], D_011F3300->dirdata.x2F4, 0x60);
                        D_011F3300->dtime[1] = time;
                        D_011F3300->menu_num[1] = chk;
                    }
                }
                chk++;
            }
        }
        if (D_011F3300->dirdata.playing.stage >= 0xFE) {
            D_011F3300->dirdata.playing.game_stage = D_011F3300->dirdata.playing.stage;
        }
        if (D_011F3300->dirdata.playing.game_stage >= 0xFE && D_011F3300->dtime[2] < D_011F3300->dirdata.x258) {
            func_002984B8((s8 *)&D_011F3300->x2BBB0, &D_011F3300->dirdata.playing.stage, V2001(0x94, 0x8C));
            D_011F3300->dtime[2] = D_011F3300->dirdata.x258;
        }
        D_011F3300->tmp_num = chk;
        D_011F3300->dirstatus[port][D_011F3300->dirnum] = 6;
        D_011F3300->job_step = -1;
    case -1:
        D_011F3300->x2B377++;
        if (++D_011F3300->dirnum < 99) {
            D_011F3300->job_step = 2;
        } else {
            func_002984B8(D_011F3300->fileinfo[port], D_011F3300->tmpinfo, D_011F3300->tmp_num * MC_ENTRY);
            D_011F3300->filemax[port] = D_011F3300->tmp_num;
            D_011F3300->dirnum = -1;
            mcNextJob();
        }
        break;
    }
}

McTableEntry *mcGetDt(s8 *path) {
    int i;
    s8 *p = path;
    s8 *name = path;

    while (*p != 0) {
        p++;
    }
    while (--p > path) {
        if (*p == '/') {
            name = p + 1;
            break;
        }
    }
    for (i = 0; i < D_011F3300->tbl_files; i++) {
        if (cmpstr((s8 *)D_011F3300->dirtbl[i].EntryName, name)) {
            return &D_011F3300->dirtbl[i];
        }
    }
    return 0;
}

void mcJobNewDir(void) {
        switch (D_011F3300->job_step++) {
    case 0:
        sceMcGetInfo(D_011F3300->job_port, 0, 0, 0, 0);
        break;
    case 1:
        if (D_011F3300->result < 0) {
            mcPortError();
        } else {
            D_011F3300->dirnum = D_011F3300->job_data;
            D_011F3300->fname[0] = '/';
            D_011F3300->fname[1] = 0;
            mcJoinDirName(D_011F3300->dirnum);
            sceMcMkdir(D_011F3300->job_port, 0, D_011F3300->fname);
        }
        break;
    case 2:
        if (D_011F3300->result != 0 && D_011F3300->result != -4) {
            mcPortError();
        } else {
            mcNextJob();
        }
        break;
    }
}

void mcJobSaveIcon(void) {
    if (mcCheckEndLoadIconData() == 0) {
        return;
    }
    switch (D_011F3300->job_step++) {
    case 0:
        mcSetDirName(D_011F3300->job_data);
        strcat(D_011F3300->fname, D_00377054);
        if (D_011F3310.flag & 0x4000) {
            sceMcDelete(D_011F3300->job_port, 0, D_011F3300->fname);
        } else {
            mcOpenWO(D_011F3300->fname);
            D_011F3300->job_step = 2;
        }
        break;
    case 1:
        if (D_011F3300->result != 0 && D_011F3300->result != -4) {
            mcPortError();
        } else {
            mcOpenWO(D_011F3300->fname);
        }
        break;
    case 2:
        if (D_011F3300->result < 0) {
            D_011F3310.fd = -1;
            D_011F3310.flag &= ~0x10000;
            mcPortError();
        } else {
            D_011F3310.fd = D_011F3300->result;
            if (D_011F3310.flag & 0x4000) {
                sceMcWrite(D_011F3310.fd, D_0138EE80, 0xD198);
            } else {
                sceMcWrite(D_011F3310.fd, D_0137AE80, 0x13EB8);
            }
        }
        break;
    case 3:
        if (D_011F3300->result < 0) {
            mcPortError();
        } else {
            mcCloseFile();
        }
        break;
    case 4:
        if (D_011F3300->result < 0) {
            mcPortError();
        } else if (D_011F3310.flag & 0x4000) {
            D_011F3310.flag &= ~0x4000;
            if (D_011F3310.flag & 0x8000) {
                D_011F3310.flag |= 1;
                D_011F3310.id = D_011F3300->dirdata.id;
                mcNextJob();
            } else {
                D_011F3300->job = 9;
                D_011F3300->job_step = 9;
            }
        } else {
            mcNextJob();
        }
        break;
    }
}

void mcJobSaveData(void) {
    switch (D_011F3300->job_step++) {
    case 0:
        sceMcGetInfo(D_011F3300->job_port, 0, 0, 0, 0);
        break;
    case 1:
        if (D_011F3300->result < 0) {
            mcPortError();
        } else {
            mcSetDirName(D_011F3300->job_data / 15);
            mcJoinDirName(D_011F3300->job_data / 15);
            mcOpenRW(D_011F3300->fname);
        }
        break;
    case 2:
        if (D_011F3300->result == -4) {
            shQzero(D_011F3300, 0x400);
            mcOpenWO(D_011F3300->fname);
            D_011F3300->job_step = 4;
        } else if (D_011F3300->result < 0) {
            D_011F3310.fd = -1;
            D_011F3310.flag &= ~0x10000;
            mcPortError();
        } else {
            D_011F3310.fd = D_011F3300->result;
            sceMcRead(D_011F3310.fd, D_011F3300, 0x400);
        }
        break;
    case 3:
        if (D_011F3300->result <= 0) {
            mcPortError();
        } else if (mcExtDirData()) {
            mcBreakJob();
            mcCloseFile();
        } else {
            sceMcSeek(D_011F3310.fd, 0, 0);
        }
        break;
    case 4:
        if (D_011F3300->result < 0) {
            D_011F3310.fd = -1;
            D_011F3310.flag &= ~0x10000;
            mcPortError();
        } else {
            if (D_011F3310.fd == -1) {
                D_011F3310.fd = D_011F3300->result;
            }
            mcMakeDirData(D_011F3300->job_port, D_011F3300->job_data / 15, D_011F3300->job_data % 15);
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
            mcSetFileName(D_011F3300->job_data / 15, D_011F3300->job_data % 15);
            mcOpenWO(D_011F3300->fname);
        }
        break;
    case 7:
        if (D_011F3300->result < 0) {
            D_011F3310.fd = -1;
            D_011F3310.flag &= ~0x10000;
            mcPortError();
        } else {
            D_011F3310.fd = D_011F3300->result;
            mcCodecAll();
            if (D_011F3300->cd.step == -2) {
                mcBreakJob();
            } else {
                sceMcWrite(D_011F3310.fd, (s8 *)&D_011F3300->savedata, 0x2000);
            }
        }
        break;
    case 8:
        if (D_011F3300->result < 0) {
            mcPortError();
        } else {
            mcCloseFile();
        }
        break;
    case 9:
        if (D_011F3300->result != 0) {
            mcPortError();
        } else if (D_011F3310.flag & 0x4000) {
            D_011F3300->job = 7;
            D_011F3300->job_step = 0;
            D_011F3300->job_data = D_011F3300->job_data / 15;
        } else {
            D_011F3310.flag |= 1;
            D_011F3310.slot = D_011F3300->job_port;
            D_011F3310.slot2 = D_011F3300->job_data / 15;
            D_011F3310.p7 = D_011F3300->job_data % 15;
            D_011F3310.id = D_011F3300->dirid_new;
            if (MemShare_gp_data_buf == 0xFF) {
                mcNextJob();
            } else {
                mcMakeSaveData();
                mcSetGetInfo(D_011F3300->job_port);
                mcCheckDir(D_011F3300->job_port);
                mcNextJob();
            }
        }
        break;
    }
}

void mcJobLoadData(void) {
    switch (D_011F3300->job_step++) {
    case 0:
        sceMcGetInfo(D_011F3300->job_port, 0, 0, 0, 0);
        break;
    case 1:
        if (D_011F3300->result < 0) {
            mcPortError();
        } else {
            mcSetFileName(D_011F3300->job_data / 15, D_011F3300->job_data % 15);
            mcOpenRO(D_011F3300->fname);
        }
        break;
    case 2:
        if (D_011F3300->result < 0) {
            mcPortError();
        } else {
            D_011F3310.fd = D_011F3300->result;
            {
                s8 * h1 = (s8 *)&D_011F3300->savedata;
                sceMcRead(D_011F3310.fd, h1, 0x2000);
            }
        }
        break;
    case 3:
        if (D_011F3300->result < 0) {
            mcPortError();
        } else {
            mcDecodeStart();
            mcCloseFile();
        }
        break;
    case 4:
        mcCodecAll();
        if (D_011F3300->cd.step == -2 || D_011F3300->result != 0) {
            mcPortError();
        } else {
            D_011F3310.flag |= 1;
            D_011F3310.slot = D_011F3300->job_port;
            D_011F3310.slot2 = D_011F3300->job_data / 15;
            D_011F3310.p7 = D_011F3300->job_data % 15;
            D_011F3310.id = D_011F3300->dirid[D_011F3300->job_port][D_011F3310.slot2];
            mcNextJob();
        }
        break;
    }
}

void mcJobSaveSystemData(void) {
    switch (D_011F3300->job_step++) {
    case 0:
        if (D_011F3300->portstatus[D_011F3310.slot] >= 4) {
            D_011F3310.flag &= ~0x8000;
            mcNextJob();
        } else {
            mcSetDirName(D_011F3310.slot2);
            mcJoinDirName(D_011F3310.slot2);
            mcOpenRW(D_011F3300->fname);
        }
        break;
    case 1:
        if (D_011F3300->result < 0) {
            D_011F3310.fd = -1;
            D_011F3310.flag &= ~0x10000;
            D_011F3310.flag &= ~0x8000;
            mcNextJob();
        } else {
            D_011F3310.fd = D_011F3300->result;
            sceMcRead(D_011F3310.fd, D_011F3300, 0x400);
        }
        break;
    case 2:
        if (D_011F3300->result < 0) {
            mcPortError();
        } else if (mcExtDirData() || D_011F3300->dirdata.id != D_011F3310.id) {
            mcCloseFile();
            mcBreakJob();
        } else {
            sceMcSeek(D_011F3310.fd, 0, 0);
        }
        break;
    case 3:
        if (D_011F3300->result < 0) {
            mcPortError();
        } else {
            mcMakeDirData3();
            sceMcWrite(D_011F3310.fd, D_011F3300, 0x400);
        }
        break;
    case 4:
        if (D_011F3300->result < 0) {
            mcPortError();
        } else {
            mcCloseFile();
        }
        break;
    case 5:
        if (D_011F3300->result != 0) {
            D_011F3310.flag |= 2;
        } else if (D_011F3310.flag & 0x4000) {
            D_011F3300->job = 7;
            D_011F3300->job_step = 0;
            D_011F3300->job_data = D_011F3310.slot2;
            return;
        } else {
            D_011F3310.flag |= 1;
            D_011F3310.id = D_011F3300->dirid_new;
        }
        mcNextJob();
        break;
    }
}

void mcJobSaveExtraData(void) {
    s8 *str2;
    s8 *str1;
    McTableEntry *dt;
    s8 port;

    port = D_011F3300->job_port;
    switch (D_011F3300->job_step++) {
    case 0:
        sceMcGetInfo(port, 0, 0, 0, 0);
        break;
    case 1:
        if (D_011F3300->result < 0) {
            mcPortError();
        } else {
            mcSetExtraDirName(D_011F3300->extra_name);
            strcat(D_011F3300->fname, (s8 *)"*");
            sceMcGetDir(port, 0, D_011F3300->fname, 0, 0x14, D_011F3300->dirtbl);
        }
        break;
    case 2:
        if (D_011F3300->result >= 0) {
            dt = mcGetDt(D_00377718);
            if (dt == 0 || dt->FileSizeByte != 0x3C4) {
                mcPortError();
                break;
            }
            dt = mcGetDt(D_00377424);
            if (dt == 0 || dt->FileSizeByte != 0xD198) {
                mcPortError();
                break;
            }
            str1 = D_011F3300->fname;
            str2 = D_00377708;
            while (*str2 != 0) {
                *str1 = *str2;
                str2++;
                str1++;
            }
            str2 = D_011F3300->extra_name;
            while (*str2 != 0) {
                *str1 = *str2;
                str2++;
                str1++;
            }
            if (mcGetDt(D_011F3300->fname) == 0) {
                mcPortError();
            } else {
                D_011F3300->job_step = 10;
            }
        } else if (D_011F3300->result != -4) {
            mcPortError();
        } else if (D_011F3300->free[port] < (((D_011F3300->extra_size + 0x3FF) & ~0x3FF) / 1024) + 0x55 + ((D_011F3300->x2B2F0[port][0] & 1) ? V2001S(0, 0, 2) : V2001S(1, 1, 3))) {
            mcBreakJob2();
        } else {
            mcSetExtraDirName(D_011F3300->extra_name);
            sceMcMkdir(port, 0, D_011F3300->fname);
        }
        break;
    case 3:
        if (D_011F3300->result != 0 && D_011F3300->result != -4) {
            mcPortError();
        } else {
            mcSetExtraDirName(D_011F3300->extra_name);
            strcat(D_011F3300->fname, D_00377718);
            mcOpenWO(D_011F3300->fname);
        }
        break;
    case 4:
        if (D_011F3300->result < 0) {
            D_011F3310.fd = -1;
            D_011F3310.flag &= ~0x10000;
            mcPortError();
        } else {
            D_011F3310.fd = D_011F3300->result;
            D_00376F50[SAIGO(KR(V2001(0xEB, JP(0xE5, 0xDB)), 0xE5), 0xE5)] = 0x4F;
            D_00376F50[SAIGO(KR(V2001(0xED, JP(0xE7, 0xDD)), 0xE7), 0xE7)] = 0x4F;
            sceMcWrite(D_011F3310.fd, D_00376F50, 0x3C4);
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
        if (D_011F3300->result < 0) {
            mcPortError();
        } else {
            mcSetExtraDirName(D_011F3300->extra_name);
            strcat(D_011F3300->fname, D_00377054);
            mcOpenWO(D_011F3300->fname);
        }
        break;
    case 7:
        if (D_011F3300->result < 0) {
            D_011F3310.fd = -1;
            D_011F3310.flag &= ~0x10000;
            mcPortError();
        } else {
            D_011F3310.fd = D_011F3300->result;
            sceMcWrite(D_011F3310.fd, D_0137AE80, 0x13EB8);
        }
        break;
    case 8:
        if (D_011F3300->result < 0) {
            mcPortError();
        } else {
            mcCloseFile();
        }
        break;
    case 9:
        if (D_011F3300->result < 0) {
            mcPortError();
            break;
        }
        D_011F3300->job_step++;
    case 10:
        mcSetExtraFileName(D_011F3300->extra_name);
        mcOpenWO(D_011F3300->fname);
        break;
    case 11:
        if (D_011F3300->result < 0) {
            D_011F3310.fd = -1;
            D_011F3310.flag &= ~0x10000;
            mcPortError();
        } else {
            D_011F3310.fd = D_011F3300->result;
            sceMcWrite(D_011F3310.fd, (void *)D_011F3300->extra_adr, D_011F3300->extra_size);
        }
        break;
    case 12:
        if (D_011F3300->result < 0) {
            mcPortError();
        } else {
            mcCloseFile();
        }
        break;
    case 13:
        if (D_011F3300->result != 0) {
            mcPortError();
        } else {
            D_011F3310.flag |= 0x1000;
            mcNextJob();
        }
        break;
    }
}

void mcJobLoadExtraData(void) {
    switch (D_011F3300->job_step++) {
    case 0:
        mcSetExtraFileName(D_011F3300->extra_name);
        sceMcGetDir(D_011F3300->job_port, 0, D_011F3300->fname, 0, 0x14, D_011F3300->dirtbl);
        break;
    case 1:
        if (D_011F3300->result != 1) {
            mcBreakJob2();
        } else {
            D_011F3300->extra_size = D_011F3300->dirtbl[0].FileSizeByte;
            mcOpenRO(D_011F3300->fname);
        }
        break;
    case 2:
        if (D_011F3300->result < 0) {
            D_011F3310.fd = -1;
            D_011F3310.flag &= ~0x10000;
            mcBreakJob2();
        } else {
            D_011F3310.fd = D_011F3300->result;
            sceMcRead(D_011F3310.fd, (void *)D_011F3300->extra_adr, D_011F3300->extra_size);
        }
        break;
    case 3:
        if (D_011F3300->result < 0) {
            mcPortError();
        } else {
            mcCloseFile();
        }
        break;
    case 4:
        if (D_011F3300->result < 0) {
            mcPortError();
        } else {
            D_011F3310.flag |= 0x1000;
            mcNextJob();
        }
        break;
    }
}

void mcJobAutoLoad(void) {
    s8 port;
    s32 i;
    s32 found;
    s32 st;
    u8 bits;
    McTableEntry *dt;
    s8 *name;

    port = D_011F3300->job_port;
    switch (D_011F3300->job_step) {
    case 0:
        D_011F3300->port = port;
        for (i = 0; i < 99; i++) {
            D_011F3300->dirstatus[port][i] = 1;
            D_011F3300->x2B312[i] = 0;
        }
        D_011F3300->menu_num[0] = -1;
        D_011F3300->menu_num[1] = -1;
        D_011F3300->dirnum = 0;
        D_011F3300->files = 0;
        D_011F3300->x2B377 = 0;
        D_011F3300->tmp_num = 0;
        D_011F3300->filemax[port] = 0;
        sprintf(D_011F3300->fname, (s8 *)"/%s*", D_00377778);
        sceMcGetDir(port, 0, D_011F3300->fname, 0, 0x14, D_011F3300->dirtbl);
        D_011F3300->job_step++;
        break;
    case 1:
        if (D_011F3300->result < 0) {
            mcPortError();
            break;
        }
        if (D_011F3300->result > 0) {
            D_011F3300->tbl_files = D_011F3300->result;
            for (i = 0; i < 99; i++) {
                D_011F3300->fname[0] = 0;
                mcJoinSlotNumber(i);
                if (mcGetDt(D_011F3300->fname) != 0) {
                    D_011F3300->x2B312[i] = 1;
                    D_011F3300->tmp_num++;
                }
            }
        }
        if (D_011F3300->result == 0x14) {
            sprintf(D_011F3300->fname, (s8 *)"/%s*", D_00377778);
            sceMcGetDir(port, 0, D_011F3300->fname, 1, 0x14, D_011F3300->dirtbl);
            break;
        }
        if (D_011F3300->tmp_num == 0) {
            if (D_011F3300->free[port] >= MC_NEED((D_011F3300->x2B2F0[port][0] & 1))) {
                st = 2;
            } else {
                st = 8;
            }
            for (i = 0; i < 99; i++) {
                D_011F3300->dirstatus[port][i] = st;
            }
            D_011F3300->filemax[port] = 0;
            D_011F3300->dirnum = -1;
            D_011F3300->x2B4DD[port] = 0;
            mcNextJob();
            break;
        }
        D_011F3300->files = D_011F3300->tmp_num;
        D_011F3300->tmp_num = 0;
        D_011F3300->job_step++;
    case 2:
        while (D_011F3300->x2B312[D_011F3300->dirnum] == 0) {
            D_011F3300->dirstatus[port][D_011F3300->dirnum] = 2;
            if (++D_011F3300->dirnum >= 99) {
                D_011F3300->job_step = -1;
                return;
            }
        }
        mcMakeSlotPath(D_011F3300->dirnum);
        mcJoinSlotNumber(D_011F3300->dirnum);
        mcOpenRO(D_011F3300->fname);
        D_011F3300->job_step++;
        break;
    case 3:
        if (D_011F3300->result < 0) {
            D_011F3310.fd = -1;
            D_011F3310.flag &= ~0x10000;
            if (D_011F3300->result == -4) {
                mcDirBroken();
            } else {
                mcPortError();
            }
        } else {
            D_011F3310.fd = D_011F3300->result;
            sceMcRead(D_011F3310.fd, D_011F32D0, 0x400);
            D_011F3300->job_step++;
        }
        break;
    case 4:
        if (D_011F3300->result < 0) {
            mcPortError();
        } else {
            mcCloseFile();
            if (mcCheckSystemData()) {
                mcDirBroken();
            } else {
                D_011F3300->job_step++;
            }
        }
        break;
    case 5:
        if (D_011F3300->result < 0) {
            mcPortError();
        } else {
            mcMakeSlotPath(D_011F3300->dirnum);
            strcat(D_011F3300->fname, (s8 *)"*");
            sceMcGetDir(port, 0, D_011F3300->fname, 0, 0x14, D_011F3300->dirtbl);
            D_011F3300->job_step++;
        }
        break;
    case 6:
        if (D_011F3300->result < 0) {
            mcPortError();
            break;
        }
        D_011F3300->tbl_files = D_011F3300->result;
        dt = (McTableEntry *)D_011F3300->dirtbl;
        found = 0;
        bits = 0;
        D_011F3300->fname[0] = 0;
        mcJoinSlotNumber(D_011F3300->dirnum);
        for (i = 0; i < D_011F3300->result; i++, dt++) {
            name = (s8 *)dt->EntryName;
            if (name[0] == '.') {
                continue;
            }
            if (cmpstr(name, D_011F3300->fname)) {
                if (dt->FileSizeByte != 0x400) {
                    found = 0;
                    break;
                }
                found |= 1;
            } else if (cmpstr(name, D_00377718)) {
                if (dt->FileSizeByte != 0x3C4) {
                    found = 0;
                    break;
                }
                found |= 2;
            } else if (cmpstr(name, (s8 *)&D_00377054)) {
                if (dt->FileSizeByte != 0x13EB8 && dt->FileSizeByte != 0xD198) {
                    found = 0;
                    break;
                }
                found |= 4;
            } else {
                if (name[0] != 'D' || name[1] != 'A' || name[2] != 'T' || name[3] != 'A' || name[4] != '-' || name[5] < '0' || name[5] > '9' || name[6] < '0' || name[6] > '9' || name[7] != 0) {
                    found = 0;
                    break;
                }
                st = (name[6] - '1') + (name[5] - '0') * 10;
                if (st < 0 || st >= 15) {
                    found = 0;
                    break;
                }
                if (D_011F32D0->e[st].h12 != 0) {
                    if (dt->FileSizeByte != 0x2000) {
                        D_011F32D0->e[st].f11 = 0x80;
                    } else {
                        bits |= D_011F32D0->e[st].f11;
                    }
                }
            }
        }
        if (found != 7) {
            mcDirBroken();
            break;
        }
        D_011F3300->dirid[port][D_011F3300->dirnum] = D_011F3300->dirdata.id;
        if (D_011F32D0->x150 != 0 && D_011F32D0->x1D8 >= D_011F32D0->x490) {
            D_011F32D0->x490 = D_011F32D0->x1D8;
            func_002984B8((s8 *)D_011F32D0 + 0x400, (s8 *)D_011F32D0 + 0x14C, 0x8C);
            func_002984B8(D_011F3300->x2BC44, (s8 *)D_011F32D0 + 0x26C, 0x60);
        }
        D_011F32D0->x49C |= (u8)((s8)bits | (s8)D_011F32D0->x150);
        D_011F3300->dirstatus[port][D_011F3300->dirnum] = 6;
        D_011F3300->job_step = -1;
    case -1:
        D_011F3300->x2B377++;
        if (++D_011F3300->dirnum < 99) {
            D_011F3300->job_step = 2;
        } else {
            D_011F3300->dirnum = -1;
            mcNextJob();
        }
        break;
    }
}
