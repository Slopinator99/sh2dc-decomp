/* CFLAGS: -O2,p */
/* DATA: 0x00374250 */
#include "types.h"
#include "version.h"
#include "sh2_types.h"
typedef int u128 __attribute__((mode(TI))); typedef struct { f32 v[4]; } Vc __attribute__((aligned(16))); typedef struct { s32 p0; s32 u4; s32 p8[2]; s16 p10; s16 id; s32 st; s32 p18[2]; u128 pos; u128 rot; s8 p40[0x1A4]; s32 u1E4; s8 p1E8[0xC4]; u16 u2AC; } SC; extern _AnimeInfo D_003C6E50[]; extern s8 D_003C6E80[]; void SCAnimeTypeSwitch(SC *, s32); s32 shCharacterGetAnimeAdrForPlay(SC *); void shCharacterAnimeSet(SC *, s32, s32, _AnimeInfo *, s32); void shCharacterAnimeFrameSet(SC *, u16); void charaSetNoAnimeFlag(SC *, s32); s32 enemyGetFreeWork(s32); void enemyInitWork(s32, SC *); s32 padAlwaysZero1D0710(void); void sprintf(char *, s8 *, s32); void dbGetSysPadPort(char *, s32, s32);
static s32 ObjectNIKInit(SC *sc) { return 0; }
static inline void cpv(register void *s, register void *d) { asm {
.set noreorder
lq t7, 0(s)
sq t7, 0(d)
.set reorder
} }
static inline void cpw(register f32 *d, register f32 *s) { asm {
.set noreorder
lq t7, 0(s)
sq t7, 0(d)
.set reorder
} }
#if defined(VERSION_2001) || defined(VERSION_SAIGO)
static inline void get1(register SC *s, register void *d) { asm {
lq t7, 0x20(s)
sq t7, 0(d)
} }
static inline void get2(register SC *s, register void *d) { asm {
lq t7, 0x30(s)
sq t7, 0(d)
} }
#endif
void ObjectNIKFunction(SC *sc) { s16 fr[11] = {52, 19, 0, 99, 23, 7, 71, 10, 55, 0, 27}; s16 an[11] = {2, 1, 2, 0, 0, 0, 2, 0, 0, 2, 1}; f32 pos[4] __attribute__((aligned(16))); f32 rot[4] __attribute__((aligned(16))); _AnimeInfo *ai; s32 d; char buf[128]; switch (sc->st) { case 0: V2001A(cpv(&sc->pos, &pos), get1(sc, &pos)); V2001A(cpv(&sc->rot, &rot), get2(sc, &rot)); ObjectNIKInit(sc); SCAnimeTypeSwitch(sc, 1); ai = &D_003C6E50[an[sc->id] + 1]; shCharacterAnimeSet(sc, 0, 0, ai, shCharacterGetAnimeAdrForPlay(sc)); shCharacterAnimeFrameSet(sc, ((u16 *)ai)[3] + fr[sc->id]); charaSetNoAnimeFlag(sc, 1); if (sc->u4 & 4) { if ((d = enemyGetFreeWork(12)) != 0) { sc->u1E4 = d; enemyInitWork(d, sc); } else { sc->u1E4 = 0; } } sc->st++; break; case 1: if (padAlwaysZero1D0710() == 7) { sprintf(buf, D_003C6E80, sc->u2AC); dbGetSysPadPort(buf, 8, (sc->id * 8) + 0xC8); } break; } }
