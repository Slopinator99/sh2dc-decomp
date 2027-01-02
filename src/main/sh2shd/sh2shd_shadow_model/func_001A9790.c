/* CFLAGS: -O2,p */
#include "version.h"
#include "sub_character.h"
/* RODATA: 0x3C3850 */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
typedef struct { u8 p[0x84]; s32 x84; } E; typedef struct { s16 a[8]; } Hd; extern SubCharacter *D_003FF780; extern s16 D_01136660, D_01136620, D_01136618, D_01136610, D_011367F0, D_011367E4, D_011367E8, D_011367EA, D_011367EE, D_011367F4; extern V2001S(s16, s16, s8) jms_added_flag; extern E *D_011367FC[]; extern s32 D_01101DE0; extern f32 D_01136650[4], D_01136640[4], D_01136630[4];
s32 DramaDemoNumber(void); void get_map_id(s32 *, s32 *); s32 shadowIsTownStage(s32); s32 sh2gfw_Get_NightOrDay(void); void sh2gde_getspotParams_for_Shadow(f32 *, f32 *, f32 *); s32 shadowIsDemoOff(SubCharacter *, s32); void shadowAdjustLight(SubCharacter *, s16 *, f32 *, f32 *, s32, s32, s32); s32 shadowIsRoomOff(SubCharacter *, s32, s32); void shadowGetModeByDemo(s16 *, s32); void shadowGetModeByStage(s16 *, s32, s32, f32 *, f32 *); s32 shBattleHuggedHuman(void); s32 utilHeapMalloc(s32, s32); void utilHeapFree(E *); void shadowSetPartLight(E *, SubCharacter *, Hd *, u16, s16, s32, f32 *, f32 *, f32 *);
static inline void nrm(register f32 *v) { asm { ASM_NOREORDER
 lqc2 vf4, 0(v)
 vmul.xyz vf5, vf4, vf4
 vaddy.x vf5, vf5, vf5y
 vaddz.x vf5, vf5, vf5z
 vrsqrt Q, vf0w, vf5x
 vwaitq
 vmulq.xyz vf4, vf4, Q
 sqc2 vf4, 0(v)
 ASM_REORDER
 } }
static inline void sub(register f32 *a, register f32 *o, register f32 *b) { asm { ASM_NOREORDER
 lqc2 vf4, 0(a)
 lqc2 vf5, 0(b)
 vsub.xyzw vf4, vf4, vf5
 sqc2 vf4, 0(o)
 ASM_REORDER
 } }
static inline void add(register f32 *o, register f32 *a, register f32 *b) { asm { ASM_NOREORDER
 lqc2 vf4, 0(a)
 lqc2 vf5, 0(b)
 vadd.xyzw vf4, vf4, vf5
 sqc2 vf4, 0(o)
 ASM_REORDER
 } }
static inline void scl(register f32 k, register f32 *a, register f32 *o) { asm { ASM_NOREORDER
 mfc1 t7, k
 lqc2 vf4, 0(a)
 qmtc2.ni t7, vf5
 vmulx.xyzw vf4, vf4, vf5x
 sqc2 vf4, 0(o)
 ASM_REORDER
 } }
static inline f32 dot(register f32 *a, register f32 *b) { register f32 r; asm { ASM_NOREORDER
 lwc1 r, 0(a)
 lwc1 f8, 0(b)
 lwc1 f9, 4(a)
 lwc1 f10, 4(b)
 mula.s r, f8
 lwc1 r, 8(a)
 lwc1 f8, 8(b)
 madda.s f9, f10
 madd.s r, r, f8
 ASM_REORDER
 } return r; }
static inline void cpy(register f32 *o, register f32 *a) { asm { ASM_NOREORDER
 lq t7, 0(a)
 sq t7, 0(o)
 ASM_REORDER
 } }
#define IN(lo, hi) (a->kind >= lo && a->kind <= hi)
typedef f32 V4[4] __attribute__((aligned(16)));
s32 sh2shd_add_char(SubCharacter *a, Hd *raw, s16 kind, f32 *lp, f32 *ld, f32 *lr) { s32 m, g; Hd h __attribute__((aligned(16))); s32 i; s32 demo; V4 lv; V4 chr; V4 cam; demo = DramaDemoNumber(); get_map_id(&m, &g);
 if (IN(0x200, 0x2FF) && shadowIsTownStage(m) && sh2gfw_Get_NightOrDay()) { sh2gde_getspotParams_for_Shadow(lv, chr, cam); chr[1] = 0.0f; nrm(chr); sub((f32 *)(ShVec4 *)&a->pos, lv, (f32 *)(ShVec4 *)&D_003FF780->pos); lv[1] = 0.0f; nrm(lv); if (dot(lv, chr) < 0.0f) return 1; }
 if (demo) { if (shadowIsDemoOff(a, demo)) return 1; shadowAdjustLight(a, &kind, lp, ld, demo, m, g); } else { if (shadowIsRoomOff(a, m, g)) return 1; shadowAdjustLight(a, &kind, lp, ld, demo, m, g); }
 if (kind == 9) return 1;
 if (IN(0x100, 0x103)) { if (demo) shadowGetModeByDemo(&D_01136660, demo); else shadowGetModeByStage(&D_01136660, a->kind, kind, lp, ld); if (D_01136660 == -1) D_01136660 = kind; if (D_01136660 == 9) return 1; D_01136620 = 1; }
 else if (IN(0x800, V2001(0x80A, 0x808))) { if (D_01136620 == 0) return 1; kind = D_01136660; D_01136618 = a->kind; }
 else if (IN(0x200, 0x2FF)) { if (((a->battle.status >> 1) & 1) || ((a->battle.status >> 2) & 1)) { if (a->kind != 0x203 && !(m == 0xD && g == 0x19)) return 1; } if (a->kind == 0x204 && kind == 0 && shBattleHuggedHuman()) { V4 t; scl(-250.0f, ld, t); add(lp, lp, t); D_01136610 = 1; } }
 if (D_011367F0 >= 0x10) return 1; h = *raw; for (i = 0; i <= 0x10; i++) { if (D_011367FC[i] == 0) break; } if (i == 0x10) return 1;
 D_011367FC[i] = (E *)utilHeapMalloc(D_01101DE0, 0x90); if (D_011367FC[i] == 0) return 1; if (h.a[2] <= 0) return 1; D_011367FC[i]->x84 = utilHeapMalloc(D_01101DE0, h.a[2] * 0x70); if (D_011367FC[i]->x84 == 0) { utilHeapFree(D_011367FC[i]); return 1; }
 D_011367F0++;
 if (IN(0x100, 0x103) && D_01136660 >= 0) { shadowSetPartLight(D_011367FC[i], a, raw, a->kind, a->id, D_01136660, lp, ld, lr); kind = D_01136660; cpy(D_01136650, lp); cpy(D_01136640, ld); cpy(D_01136630, lr); }
 else if (IN(0x800, V2001(0x80A, 0x808))) shadowSetPartLight(D_011367FC[i], a, raw, a->kind, a->id, kind, D_01136650, D_01136640, D_01136630);
 else shadowSetPartLight(D_011367FC[i], a, raw, a->kind, a->id, kind, lp, ld, lr);
 switch (kind) { case 0: case 6: case 7: case 8: D_011367E4++; break; case 1: case 2: case 3: D_011367E8++; break; case 4: D_011367EA++; break; case 5: D_011367EE++; break; }
 if (IN(0x200, 0x2FF)) D_011367F4++; jms_added_flag = 1; return 1; }
