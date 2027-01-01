/* CFLAGS: -O2,p */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
typedef int u128 __attribute__((mode(TI))); typedef struct { u8 p[0x44]; s32 fl; u8 p48[8]; s32 ty; u8 p54[0xC]; f32 x60, x64, x68; } Rd; typedef struct { Rd *rd; s32 x4, pri; f32 xC; u128 q[20]; } Nr; typedef struct { f32 x, y, z, w; } V;
typedef struct { u8 p[0x1A0]; V pos; u8 p1B0[0x24]; f32 x1D4; u8 p1D8[0x48]; Nr rd[128]; s32 n; u8 pad[12]; Nr cur; } W;
extern u16 D_010F6DD8; f32 vcGetBestNewCurNearRoad(Nr **, s32, V *, W *); f32 shGetFPS(void); void vcSetProjectionValue(f32, s32); f32 vcAdvantageDistOfOldCurRoad(Nr *); f32 shAngleRegulate(f32); void vcEndProcessingOldNearRoad(Nr *, W *);
#define SET if (best->rd->fl & 2) r = 1; if (w->cur.rd->fl & 4) r = 1; w->cur = *best; vcSetProjectionValue(best->rd->x60, best->rd->x68 == 0.0f ? 0 : (s32)(best->rd->x68 * shGetFPS())); D_010F6DD8 |= 0x20;
s32 vcSetCurNearRoadInVC_WORK(W *w) { Nr *best; Nr *old; Nr *p; s32 r = 0; f32 bd, od, d, a, g; bd = vcGetBestNewCurNearRoad(&best, 1, &w->pos, w); for (p = w->rd, old = 0; p < &w->rd[w->n]; p++) { if (p->rd == w->cur.rd) old = p; }
 if (old == 0) { SET return r; }
 od = vcAdvantageDistOfOldCurRoad(old);
 if (old->pri > best->pri && old->xC < 2.0f * od) { w->cur = *old; } else if (old->pri < best->pri && best->xC <= 0.0f) { SET } else if ((old->rd->fl & 0x100) && ((old->rd->ty == 5 && best->rd->ty == 0) || (old->rd->ty == 0 && best->rd->ty == 5))) { SET }
 else { d = old->xC; switch (old->x4) { case 0: a = 0.0f; break; case 1: a = 1.5707964f; break; case 2: a = 0.0f; break; default: a = 0.0f; break; } g = shAngleRegulate(w->x1D4 - a); if (g < 0.0f) g += 3.1415927f; if (g > 1.5707964f) g = 3.1415927f - g; if (d - od <= bd) { w->cur = *old; } else if (d < 0.0f && g < 0.3490658402442932f) { w->cur = *old; } else { SET } }
 if ((best->rd->fl & 0x400) || (old->rd->fl & 0x400)) r = 0; if (D_010F6DD8 & 0x20) vcEndProcessingOldNearRoad(old, w); return r; }
