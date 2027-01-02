/* definitions of Chacter/sh_character_battle.c that several of its functions use (names of ours where the beta has none) */
#ifndef CHACTER_SH_CHARACTER_BATTLE_LOCAL_H
#define CHACTER_SH_CHARACTER_BATTLE_LOCAL_H

#include "types.h"

typedef struct { s16 kind; s16 btlid; void *sc; s8 p8[8]; f32 svs[4]; f32 sve[4]; f32 evs[4]; f32 eve[4]; } Que __attribute__((aligned(16)));

#endif
