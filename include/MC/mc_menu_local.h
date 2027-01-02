/* definitions of MC/mc_menu.c that several of its functions use (names of ours where the beta has none) */
#ifndef MC_MC_MENU_LOCAL_H
#define MC_MC_MENU_LOCAL_H

#include "types.h"
#include "mc_2001.h"
#include "version.h"

typedef struct 
{
  u8 p0;
  u8 no;
  u8 p2;
  u8 p3;
  u8 p4;
  u8 flag;
  u16 h6;
  s32 x8;
  s32 xC;
  u8 p10[MC_ENTRY_PAD];
} McSave;

#endif
