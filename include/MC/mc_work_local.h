/* the memory card work area, as far as the functions that use it show it */
#ifndef MC_MC_WORK_LOCAL_H
#define MC_MC_WORK_LOCAL_H

#include "types.h"
#include "mc_2001.h"
#include "version.h"

typedef struct { char p0[8]; u64 date; s32 size; char p14[0xC]; s8 name[0x20]; } McFile;
typedef struct { s8 p0; u8 no; s8 p2[3]; u8 flag; u16 h6; s32 x8, xC; char p10[MC_ENTRY_PAD]; } McSave;
typedef struct {
    signed char kind; /* 0x0 */
    signed char id;   /* 0x1 */
    signed char pad[2];
} McJob;
typedef struct {
    char pad0[V2001(0x2B2B0, 0x1F910)];
    McJob job[16];     /* 0x2B2B0 */
    char pad2B2F0[0x8D];
    signed char head;  /* 0x2B37D */
    signed char tail;  /* 0x2B37E */
    char pad2B37F[0x167];
    short x2B4E6;      /* 0x2B4E6 */
} McWork;

#endif
