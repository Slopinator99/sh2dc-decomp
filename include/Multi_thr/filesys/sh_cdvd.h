#ifndef MULTI_THR_FILESYS_SH_CDVD_H
#define MULTI_THR_FILESYS_SH_CDVD_H

/* Types of src/Multi_thr/filesys/sh_cdvd.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct shCdWorkT shCdWorkT;
typedef struct shHdWork shHdWork;

struct shCdWorkT {
    /* 0x00 */ int wait_sid;
    /* 0x04 */ int exec_sid;
    /* 0x08 */ int cmd_sid;
    /* 0x0C */ int rtc_ok;
}; /* 0x10 */

struct shHdWork {
    /* 0x00 */ int hd_sid;
    /* 0x04 */ int last_fd;
    /* 0x08 */ char *last_filename;
    /* 0x0C */ int last_offset;
    /* 0x10 */ int read_size;
}; /* 0x14 */

#endif
