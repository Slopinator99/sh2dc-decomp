#ifndef VERSION_H
#define VERSION_H

/* One source for both executables: PAL(ntsc, pal) picks the value of the version being built. The NTSC-U build defines
   nothing; `make pal` defines VERSION_PAL (the PAL Director's Cut, SLES_511.56). `make pal-2001` (the original European
   release, SLES_503.82) defines VERSION_PAL and VERSION_2001; `make ntsc-u-2001` (the original USA release, SLUS_202.28,
   disc version 1.20) defines VERSION_2001; `make ntsc-k` (the Korean release, SLKA_250.01) defines VERSION_KR. */
#ifdef VERSION_PAL
#define PAL(ntsc, pal) pal
#else
#define PAL(ntsc, pal) ntsc
#endif

/* KR(ntsc, kr): the value in the Korean release. */
#ifdef VERSION_KR
#define KR(ntsc, kr) kr
#else
#define KR(ntsc, kr) ntsc
#endif

/* V2001(now, then): the value in v2.01 and the Director's Cut, and the one in the 2001 releases. */
#ifdef VERSION_2001
#define V2001(now, then) then
#else
#define V2001(now, then) now
#endif

/* V2001S(now, eu, us): for a value that is not the same in the two 2001 releases (Europe 1.10, USA 1.20). */
#ifndef VERSION_2001
#define V2001S(now, eu, us) now
#elif defined(VERSION_PAL)
#define V2001S(now, eu, us) eu
#else
#define V2001S(now, eu, us) us
#endif

/* The inline helpers of the 2001 releases let the assembler add its hazard nops and fold addresses; v2.01 turned that off. */
#ifdef VERSION_2001
#define ASM_NOREORDER
#define ASM_REORDER
#else
#define ASM_NOREORDER .set noreorder
#define ASM_REORDER .set reorder
#endif

/* PAL draws 512 lines instead of 448: heights around the screen centre (2048) grow by 8/7. */
#define PAL_Y(y) (((y) - 0x800) * 8 / 7 + 0x800)

#endif
