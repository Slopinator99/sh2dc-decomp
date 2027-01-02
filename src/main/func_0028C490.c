/* CFLAGS: -O2,p --tu-context */
/* Blood05_Main: a name of ours, the original name is not known */
#include "types.h"
#include "sh2_types.h"
#include "sub_character.h"
#include "Effect2/hh_effect_types.h"
typedef int u128 __attribute__((mode(TI))); typedef struct { s32 on; s32 p4[3]; s32 st; s32 p14; f32 t; s32 p1C[5]; f32 u30; } A; extern f32 D_003A9FD4; void Blood05_Initialize(A *, ObjectElement *); void Blood05_CalcLocation(A *, ObjectElement *, f32, f32 *); void Blood05_Object_Motion_00(A *, ObjectElement *); void Blood05_Draw(A *, ObjectElement *, f32 *); void memset(void *, s32, s32); void sceVu0AddVector(f32 *, f32 *, f32 *); void clCheckHitEyesOnlyFloor(_CL_VHIT_RESULT *, s32, f32 *, f32 *); void sceVu0CopyVector(f32 *, f32 *); void HH_Effect_Object_Impact_Post(ImpactQueue_Element *);
/* stands for the earlier function of the original file that used a double helper; dropped after compiling (tools/mwcc_post.py) */
static f64 tu_context(f64 a, f64 b) { return a + b; }
s32 Blood05_Main(void *pb, ObjectElement *b) { u32 r = 1; A *a = pb; f32 v1[4]; f32 v2[4]; _CL_VHIT_RESULT m; f32 to[4]; ImpactQueue_Element ev; switch (a->st) { case 0: Blood05_Initialize(a, b); switch (b->kind) { case 0: a->st = 1; break; case 1: a->st = 2; break; default: a->st = 3; break; } break; case 1: Blood05_CalcLocation(a, b, a->t, v1); Blood05_Object_Motion_00(a, b); if (a->u30 <= 0.0f) { a->st = 3; } Blood05_Draw(a, b, v1); a->t += 0.016666668f; break; case 2: Blood05_CalcLocation(a, b, a->t, v2); Blood05_Object_Motion_00(a, b); memset(&m, 0, 0x40); sceVu0AddVector(to, b->pos, v2); to[1] += D_003A9FD4; clCheckHitEyesOnlyFloor(&m, 0, b->pos, to); if (m.kind == 1) { ev.hInstance = 0; ev.pResultHandle_Address = (unsigned int *)0; sceVu0CopyVector(&ev.Option.Vector[0][0], m.hobj.wall.cp); ev.Class_Descriptor = 10; HH_Effect_Object_Impact_Post(&ev); a->st = 3; } Blood05_Draw(a, b, v2); a->t += 0.016666668f; break; case 3: default: a->on = 0; r = 0; break; } return r; }
