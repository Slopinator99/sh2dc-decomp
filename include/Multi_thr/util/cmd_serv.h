#ifndef MULTI_THR_UTIL_CMD_SERV_H
#define MULTI_THR_UTIL_CMD_SERV_H

/* Types of src/Multi_thr/util/cmd_serv.c. Names from the beta's debug information (credits in README.md), offsets of the
   retail versions. Fields xNN are fillers of ours. */

typedef struct CmdServWork CmdServWork;

struct CmdServWork {
    /* 0x00 */ int exclusive_sid;
    /* 0x04 */ int kick_sid;
    /* 0x08 */ int sync_sid;
    /* 0x0C */ int cmdexec_tid;
    /* 0x10 */ int qsize;
    /* 0x14 */ __int128 *queue;
    /* 0x18 */ int next_id;
    /* 0x1C */ int qlen;
    /* 0x20 */ int qhead;
    /* 0x24 */ int qnext;
    /* 0x28 */ int oldest_id;
    /* 0x2C */ int newest_id;
    /* 0x30 */ int last_ret;
    /* 0x34 */ int (*last_cmd)();
    /* 0x38 */ int kick_req;
    /* 0x3C */ int sync_req;
    /* 0x40 */ int debug[16];
}; /* 0x80 */

#endif
