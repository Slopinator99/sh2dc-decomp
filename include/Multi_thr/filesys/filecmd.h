#ifndef MULTI_THR_FILESYS_FILECMD_H
#define MULTI_THR_FILESYS_FILECMD_H

/* Types of src/Multi_thr/filesys/filecmd.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct fsSubCmdStatT fsSubCmdStatT;

struct fsSubCmdStatT {
    /* 0x00 */ int (*fix_func_list)(union fsFile *);
    /* 0x04 */ int media_permission;
    /* 0x08 */ int media_reset;
    /* 0x0C */ int media_checking;
    /* 0x10 */ int media_type;
    /* 0x14 */ int media_illegal;
    /* 0x18 */ int media_empty;
    /* 0x1C */ int disk_check;
    /* 0x20 */ int disk_number;
    /* 0x24 */ int disk_count;
    /* 0x28 */ int disk_prohibition;
    /* 0x2C */ int disk_emulation;
    /* 0x30 */ int now_reading;
    /* 0x34 */ int exec_dev;
}; /* 0x38 */

#endif
