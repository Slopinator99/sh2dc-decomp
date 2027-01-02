/* CFLAGS: -O2,p --orig-mfc1 */
/* enMKNGetWalkSpeed: the original name, found by its place between known functions and by its code */
#include "types.h"
#include "enemy_work.h"
#include "sub_character.h"
#include "vector_types.h"
extern Float5 D_002D37E0; extern s32 D_0058B338; s32 enGetMode(void);
#pragma fast_fptosi on
f32 enMKNGetWalkSpeed(EnLOCAL_DATA *e) { Float5 t = D_002D37E0; f32 v; s32 n; n = enGetMode(); v = t.v[n]; v *= 0.5f + e->scp->battle.hp_rate / 200.0f; switch (D_0058B338) { case 3: if (n < 3) v *= 0.8f; break; case 0: case 1: if (n >= 2) v *= 1.2f; break; } e->anim_s = 4096.0f * v; return v; }
