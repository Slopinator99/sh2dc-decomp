/* CFLAGS: -O2,p */
/* dropShadowDrawMain: a name of ours, the original name is not known */
#include "version.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
/* */
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 x0; u8 p0[0x18]; void *x1C; u8 p1[0x74]; } Tb; typedef struct { u8 p0[4]; u16 x4; u8 p1[4]; s16 xA; u8 p2[0x74]; void *x80; } Lt; 
typedef union { s32 i[4]; u64 d[2]; u128 q; } Qw; extern Qw *D_01136858; extern u128 D_002D6710, D_002D6720, D_002D6590, D_002D65A0, D_002D6790, D_002D67A0, D_002D6630, D_002D66F0, D_002D6700, D_002D6770, D_002D6780;
extern SubCharacter *D_00406594; extern Tb D_0064FE30[]; typedef struct { void *x1C; u8 p[0x90]; } Tc; extern Tc D_0064FE4C[]; extern V2001S(s16, s16, s8) jms_added_flag; extern s16 D_011367F0; extern SubCharacter *D_003FF780; extern Lt *D_011367FC[]; extern s32 D_0113684C, D_01136854; extern u8 D_01136880[], D_002D4AA0[], D_002CACE0[];
s32 DramaDemoNumber(void); void get_map_id(s32 *, s32 *); void sh2shd_add_char(SubCharacter *, void *, s32, f32 *, f32 *, f32 *); void dropShadowGetRectByDemo(f32 *, s32, f32 *, s32 *); void dropShadowGetRect(f32 *, s32, s32, f32, f32); void sh2shd_reset_packet_buf(s32 *); void drop_shadow_micro_init(void *, void *, f32 *); void drop_shadow_add_micro2kick_packet(); s32 shadowCountPackets(void); void shadowSelectModels(void); void sh2shd_make_reftag_pool_char_for_drop_with_order_p_maria(Lt *, s32 *, void *); void sh2shd_make_reftag_pool_char_for_drop_with_order(Lt *, s32 *, void *); void sh2shd_add_char_to_kick_packet(Lt *, s32 *); void dropShadowDrawModels(s32, s32, s32);
static inline void cpq(register Qw *d, register Qw *s) { asm { lq $6, 0(s)
 sq $6, 0(d) } }
#define Q(x) { register Qw *p_ = D_01136858; cpq(p_, (Qw *)&x); D_01136858++; }
#define HD(n) { D_01136858->i[0] = 0x10000000 | n; D_01136858->i[1] = 0; D_01136858->i[2] = 0x11000000; D_01136858->i[3] = 0x50000000 | n; D_01136858++; }
#define TS(x) { g.d[1] = 0x47; g.d[0] = x; Q(D_002D6630) Q(g.q) }
#define LP(a, b, c) for (i = 0; i < 0x34; i++) if (e->kind == D_0064FE30[i].x0 && D_0064FE4C[i].x1C) sh2shd_add_char(e, (void *)(s32)D_0064FE4C[i].x1C, 0, a, b, c);
#pragma global_optimizer off
s32 dropShadowDrawMain(s32 a0) { s32 j; s32 room; SubCharacter *e; s32 i;  Qw g; f32 pos[4] __attribute__((aligned(16))), n[4] __attribute__((aligned(16))), c1[4] __attribute__((aligned(16))), c2[4] __attribute__((aligned(16))), c3[4] __attribute__((aligned(16))), d1[4] __attribute__((aligned(16))), d2[4] __attribute__((aligned(16))), d3[4] __attribute__((aligned(16))); u64 t[2] __attribute__((aligned(16))); s32 a; s32 b; s32 fc;
 room = DramaDemoNumber(); get_map_id(&a, &b);
 if (room == 0x48 || room == 0x49 || room == 0x4A || room == 0x4B) { for (e = D_00406594; e; e = e->next) if ((e->kind == 0x103 && (room == 0x48 || room == 0x49)) || (e->kind == 0x102 && (room == 0x4A || room == 0x4B)) || e->kind == 0x205 || e->kind == 0x108 || (e->kind >= 0x800 && e->kind <= V2001(0x80A, 0x808))) LP(c1, c2, c3) }
 else if (a == 0xB && (b == 0xBD || b == 0xC1)) { for (e = D_00406594; e; e = e->next) if (e->kind == 0x101 || e->kind == 0x205 || (e->kind >= 0x800 && e->kind <= V2001(0x80A, 0x808))) LP(d1, d2, d3) }
 if (jms_added_flag == 0) return 0;
 if (room) dropShadowGetRectByDemo(pos, room, n, &fc); else dropShadowGetRect(pos, a, b, D_003FF780->pos.x, D_003FF780->pos.z);
 if (jms_added_flag == 1) { t[1] = 0x42; t[0] = 0x48; sh2shd_reset_packet_buf(&D_0113684C); sh2shd_reset_packet_buf(&D_01136854); drop_shadow_micro_init(D_01136880, D_002D4AA0, pos);
  HD(8) Q(D_002D6710) Q(D_002D6720) Q(D_002D6590) Q(D_002D65A0) Q(D_002D6790) Q(D_002D67A0) TS(0x5400F) drop_shadow_add_micro2kick_packet(D_01136880, &D_01136854, D_002CACE0);
  if (shadowCountPackets()) shadowSelectModels();
  if (D_011367F0 > 0) for (j = 0; j < 16; j++) if (D_011367FC[j] && D_011367FC[j]->xA == 1) { if (D_011367FC[j]->x4 == 0x105 V2001(|| D_011367FC[j]->x4 == 0x10E, ) ) sh2shd_make_reftag_pool_char_for_drop_with_order_p_maria(D_011367FC[j], &D_0113684C, D_011367FC[j]->x80); else sh2shd_make_reftag_pool_char_for_drop_with_order(D_011367FC[j], &D_0113684C, D_011367FC[j]->x80); }
  if (D_011367F0 > 0) for (j = 0; j < 16; j++) if (D_011367FC[j] && D_011367FC[j]->xA == 1) sh2shd_add_char_to_kick_packet(D_011367FC[j], &D_01136854);
  HD(6) Q(D_002D66F0) Q(D_002D6700) Q(D_002D6770) Q(D_002D6780) TS(0x50003) D_01136858->i[0] = 0x70000000; D_01136858->i[1] = 0; D_01136858->d[1] = 0; D_01136858++; jms_added_flag = 0; }
 dropShadowDrawModels(a0, a, b); return D_01136854; }
