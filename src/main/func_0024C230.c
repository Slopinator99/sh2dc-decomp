/* CFLAGS: -O2,p */
/* effectSetBulletHit: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"
#include "sub_character.h"
#include "vector_types.h"
/* */
typedef f32 V4[4] __attribute__((aligned(16))); typedef struct { s32 Class_Descriptor, hInstance, pResultHandle_Address, Reserved; V4 a, b; s32 Option_Float_Value_0, Option_Float_Value_1; SubCharacter *Option_Int_Value_0; s32 Option_Int_Value_1; } S;
extern f32 D_0039B070, D_0039B078, D_0039B080, D_0039B088, D_0039B090, D_0039B098, D_0039B0A0, D_0039B0A8, D_0039B0B0, D_0039B0B8, D_0039B0C0, D_0039B0C8, D_0039B0D0, D_0039B0D8, D_0039B0E0, D_0039B0E8, D_0039B0F0, D_0039B0F8, D_0039B100, D_0039B108;
s32 RoomNameJms(void); void sceVu0Normalize(f32 *, f32 *); void sceVu0CopyVector(f32 *, f32 *); void sceVu0ScaleVectorXYZ(f32 *, f32 *, f32); s32 HH_Effect_Object_Infomeation_Get(void); void ImpactDescriptor_Post(s32, S *);
#define UP if (n[1] > 0.0f) n[1] *= -1.0f; r = 1; break;
#define NG n[0] *= -1.0f; n[2] *= -1.0f; UP
#define FL ((o->battle.status & 2) || (o->battle.status & 4))
void effectSetBulletHit(f32 *pos, f32 *dir, SubCharacter *o, s32 k) { s32 rm = RoomNameJms(); S s; V4 n; f32 f; s32 r; sceVu0Normalize(n, dir); switch (rm) { case 7: case 0x21: case 8: s.Class_Descriptor = 7; break; default: s.Class_Descriptor = 5; break; } switch (o->kind) { case 0x203: case 0x206: s.Option_Int_Value_1 = 1; break; default: s.Option_Int_Value_1 = 0; break; } s.hInstance = 0; s.pResultHandle_Address = 0; sceVu0CopyVector(s.a, (f32 *)(Vec4Xyzw *)(ShVec4 *)&o->pos); s.a[1] = pos[1]; s.Option_Int_Value_0 = o;
 switch (k) { case 1: case 2: if (FL) f = D_0039B078; else f = D_0039B070; UP
 case 4: if (FL) { switch (o->kind) { case 0x202: f = D_0039B098; break; default: f = D_0039B088; break; } } else { switch (o->kind) { case 0x205: f = D_0039B090; break; case 0x202: f = D_0039B098; break; default: f = D_0039B080; break; } } UP
 case 6: case V2001(0x3A, 0x34): if (FL) f = D_0039B0A8; else f = D_0039B0A0; UP
 case 0xC: case 0xD: case 0xE: f = D_0039B0B0; NG case 0xF: case 0x10: case 0x11: case 0x12: f = D_0039B0B8; NG case 0x13: case 0x14: f = D_0039B0C0; NG
 case 0x15: case 0x16: switch (o->kind) { case 0x202: f = D_0039B0D0; break; default: f = D_0039B0C8; break; } NG case 0x17: switch (o->kind) { case 0x205: f = D_0039B0E0; break; default: f = D_0039B0D8; break; } NG case 0x18: switch (o->kind) { case 0x205: f = D_0039B0F0; break; default: f = D_0039B0E8; break; } NG
 case V2001(0x1F, 0x19): case V2001(0x20, 0x1A): case V2001(0x21, 0x1B): case V2001(0x22, 0x1C): case V2001(0x23, 0x1D): f = D_0039B0F8; UP case V2001(0x24, 0x1E): case V2001(0x25, 0x1F): case V2001(0x26, 0x20): case V2001(0x27, 0x21): case V2001(0x28, 0x22): f = D_0039B100; UP default: f = D_0039B108; UP }
 if (r) { sceVu0ScaleVectorXYZ(n, n, f); sceVu0CopyVector(s.b, n); ImpactDescriptor_Post(HH_Effect_Object_Infomeation_Get(), &s); } }
