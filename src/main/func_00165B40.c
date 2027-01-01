/* CFLAGS: -O2,p */
#include "version.h"
#include "enemy_work.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64; extern s32 D_0058B2DC; void func_001697E0(EnLOCAL_DATA *, s32); void func_00145510(EnLOCAL_DATA *, f32, f32, f32, f32); void func_00146090(EnLOCAL_DATA *); 
#pragma global_optimizer off
void func_00165B40(EnLOCAL_DATA *e) { e->kind2 = 1; if (e->sslv != -1) { if (e->sslv & 8) { func_001697E0(e, 0x1A); e->mlv = 5; e->slv = 0; } else if (e->sslv & 0x10) { 
#ifdef VERSION_2001
 { f32 fa = 225.0f; f32 fc = 100.0f; f32 fb = 200.0f; f32 fd = 200.0f; func_00145510(e, fa, fb, fc, fd); }
#else
 if ((!(D_0058B2DC & 4)) && (e->scp->en_first_status != 6)) { { f32 fb = 200.0f; f32 fc = 100.0f; f32 fd = 200.0f; f32 fa = 225.0f; func_00145510(e, fa, fb, fc, fd); } } else { func_00145510(e, 150.0f, 200.0f, 100.0f, 200.0f); }
#endif
 e->mlv = 6; e->slv = 0; } else { V2001(func_00146090(e);, ) func_00145510(e, 150.0f, 800.0f, 750.0f, 750.0f); e->mlv = 0; e->slv = 0; } } else { do { e->mlv = 0xB; e->slv = 0; } while (0); } }
