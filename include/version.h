#ifndef VERSION_H
#define VERSION_H

/* One source for both executables: PAL(ntsc, pal) picks the value of the version being built. The NTSC-U build defines
   nothing; `make pal` defines VERSION_PAL (the PAL Director's Cut, SLES_511.56). */
#ifdef VERSION_PAL
#define PAL(ntsc, pal) pal
#else
#define PAL(ntsc, pal) ntsc
#endif

#endif
