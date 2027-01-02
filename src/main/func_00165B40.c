/* CFLAGS: -O2,p */
/* enSCUCtrlGoPlayable: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
extern s32 enLocalWork_Status; void enSCUAnimeSet(EnLOCAL_DATA *, s32); void enSetSize(EnLOCAL_DATA *, f32, f32, f32, f32); void enFlagResetRotFloorJust(EnLOCAL_DATA *); 
#pragma global_optimizer off
void enSCUCtrlGoPlayable(EnLOCAL_DATA *e) { e->kind2 = 1; if (e->sslv != -1) { if (e->sslv & 8) { enSCUAnimeSet(e, 0x1A); e->mlv = 5; e->slv = 0; } else if (e->sslv & 0x10) { 
#ifdef VERSION_2001
 { f32 fa = 225.0f; f32 fc = 100.0f; f32 fb = 200.0f; f32 fd = 200.0f; enSetSize(e, fa, fb, fc, fd); }
#else
 if ((!(enLocalWork_Status & 4)) && (e->scp->en_first_status != 6)) { { f32 fb = 200.0f; f32 fc = 100.0f; f32 fd = 200.0f; f32 fa = 225.0f; enSetSize(e, fa, fb, fc, fd); } } else { enSetSize(e, 150.0f, 200.0f, 100.0f, 200.0f); }
#endif
 e->mlv = 6; e->slv = 0; } else { V2001(enFlagResetRotFloorJust(e);, ) enSetSize(e, 150.0f, 800.0f, 750.0f, 750.0f); e->mlv = 0; e->slv = 0; } } else { do { e->mlv = 0xB; e->slv = 0; } while (0); } }
