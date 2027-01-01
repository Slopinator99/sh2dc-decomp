#ifndef EACH_H
#define EACH_H

/* Not in version.h: the register choice of four functions changes when that header gets another macro.

   EACH: a value that follows no simpler rule, such as a line number in an error message. In order: USA v2.01, Director's
   Cut, Korea, Saigo no Uta, and the 2001 releases of Europe, USA and Japan. */
#if defined(VERSION_SAIGO)
#define EACH(us, dc, kr, saigo, eu01, us01, jp01) saigo
#elif defined(VERSION_JP)
#define EACH(us, dc, kr, saigo, eu01, us01, jp01) jp01
#elif defined(VERSION_2001) && defined(VERSION_PAL)
#define EACH(us, dc, kr, saigo, eu01, us01, jp01) eu01
#elif defined(VERSION_2001)
#define EACH(us, dc, kr, saigo, eu01, us01, jp01) us01
#elif defined(VERSION_KR)
#define EACH(us, dc, kr, saigo, eu01, us01, jp01) kr
#elif defined(VERSION_PAL)
#define EACH(us, dc, kr, saigo, eu01, us01, jp01) dc
#else
#define EACH(us, dc, kr, saigo, eu01, us01, jp01) us
#endif

#endif
