/* definitions of MC/mc.c that several of its functions use (names of ours where the beta has none) */
#ifndef MC_MC_LOCAL_H
#define MC_MC_LOCAL_H

#include "types.h"
#include "version.h"

typedef struct {
    int flag;                 /* 0x011F3310 */
    signed char pad4;
    signed char slot;         /* 0x011F3315 */
    signed char dir;          /* 0x011F3316 */
    signed char file;         /* 0x011F3317 */
    int x8;                   /* 0x011F3318 */
    int fd;                   /* 0x011F331C */
} McCtl;
typedef struct {
    u8 b0;
    u8 b1;
    u8 pad2[3];
    u8 flags;     /* 0x05 */
    u8 pad6[V2001(0x16, 0xE)];
} McEntry;
typedef struct {
    u8 pad0[V2001(0x2B50B, 0x1FB6B)];
    s8 port;      /* 0x2B50B */
    u8 pad1[0x2BA30 - 0x2B50C];
    McEntry *cur; /* 0x2BA30 */
} MCWork;

#endif
