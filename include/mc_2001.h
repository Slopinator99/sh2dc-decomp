/* Layout of the memory-card work area. The 2001 releases (Europe 1.10, USA 1.20) store 0x14 bytes per save instead of 0x1C,
   so the save lists are shorter and everything behind them comes earlier. */
#ifndef MC_2001_H
#define MC_2001_H
#include "version.h"
#define MC_ENTRY V2001(0x1C, 0x14)          /* one save in a list */
#define MC_ENTRY_PAD V2001(0xC, 0x4)        /* its unused end */
#define MC_LIST V2001(0xA26C, 0x7404)       /* 1485 saves: one list */
#define MC_START V2001(0xCB6C, 0x9D04)      /* the first list */
#define MC_AT(offset) V2001(offset, ((offset) - 0xB9A0)) /* offset of something behind the lists */
#endif
