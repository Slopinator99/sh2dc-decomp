/* What the calls of libfileio (sceOpen, sceRead, ...) share: every call fills one packet, D_01F1FC00, sends it to the IOP and waits for the
   answer on a semaphore. The packet's layout differs per call, so each file defines it (Pk). The macros are ours. */
#ifndef SCE_FILEIO_LOCAL_H
#define SCE_FILEIO_LOCAL_H

#include "sce/fileio_types.h"
#include "sce/sifrpc_types.h"

extern SifRpcClient trunk_drum;
extern s32 D_003B1240;   /* sceFsInit was called */
extern s32 D_003B1248;   /* semaphore of D_01F20CC0 */
extern s32 D_003B124C;   /* semaphore of D_003B11C0, the calls that do not wait (each file declares it: volatile or not) */
extern s32 D_01F20840[]; /* the IOP's answer */
extern s32 D_01F20880[], D_01F20890[];
extern FileIoFile D_01F20CC0[32];
s32 fsCheckVersion(void);
FileIoFile *fsGetIob(s32);
FileIoFile *fsAllocIob(void);

#define VARS Pk *p = &D_01F1FC00; FileIoSema s; s32 ret; s32 sem, r;
/* the library starts itself */
#define INIT if (!D_003B1240) sceFsInit();
/* the semaphore the answer comes in on */
#define SEMA s.max_count = 1; s.init_count = 0; s.option = 0; sem = CreateSema(&s);
#define SET p->h.sem = sem; p->h.res = &ret; p->h.n = 4;
#define SETD D_01F1FC00.h.sem = sem; p->h.res = &ret; p->h.n = 4;
#define CALL(fn, size) (sceSifCallRpc(&trunk_drum, fn, 0, &D_01F1FC00, size, D_01F20840, 4, 0, 0) < 0)
/* send failed on the IOP, or wait */
#define END(e) r = *(s32 *)((u32)D_01F20840 | 0x20000000); fsUnlock(); if (r == 0) { DeleteSema(sem); return e; } WaitSema(sem); DeleteSema(sem);
#define FAIL(D, e) { D(sem); fsUnlock(); return e; }
/* copy a path */
#define CP(d, s) for (i = 0; i < 0x400; i++) if ((d[i] = s[i]) == 0) break;

/* the address that goes past the cache */
#define UNC(p) ((u32)(p) | 0x20000000)

#endif
