/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long s64; typedef unsigned long u64;
typedef float f32; typedef double f64;
typedef struct { u8 p0[0x70]; u8 x70, x71; u8 p72[0xE]; u32 x80; u32 x84; u32 x88; u32 x8C; u8 p90[0x4E4 - 0x90]; s32 x4E4; u8 p4E8[0x3F]; u8 x527; u8 p528[4]; u8 x52C; } PL;
typedef struct { u8 p[6]; u8 x6; } KY;
extern PL D_003FF780; extern KY D_003FFAAC; extern u8 D_003FF7F1, D_003FF7F8, D_01236254, D_01236268, D_003FFCAC; extern s32 D_003FFC64; extern u32 D_003FF814;
void func_001076C0(s8, void *); void func_00107700(s32, void *); void func_00107720(s32, void *); void func_001075C0(u32 *, u32); void func_001075E0(u32 *, u32); s32 func_00107640(s32); s32 func_00107600(s32); s32 func_00113790(s32); void func_001B7B70(s32, s32); void func_00112960(void); void func_0010AB10(void *); void func_0011DF00(void); void func_00117CF0(void);
#define ST(n) func_001076C0(n, p); func_00107700(n, p);
void func_00202960(void *sc) { PL *p = &D_003FF780; KY *k = &D_003FFAAC; switch (D_003FF7F1) { case 0x15: if (p->x70 != 0x15) { ST(0x15) func_001075C0(&p->x88, 0x40); } return;
case 0x19: if (p->x70 != 0x19) { ST(0x19) func_001075C0(&p->x88, 0x40); } return;
case 0x18: if (p->x70 != 0x18) { ST(0x18) func_001075C0(&p->x88, 0x40); } return;
case 0x11: if (p->x70 != 0x11) { ST(0x11) } return;
case 0x1F: if (p->x70 != 0x1F) { ST(0x1F) } return;

#ifndef VERSION_2001
case 0x12: if (p->x70 != 0x12) { ST(0x12) func_001075C0(&p->x88, 0x40); } break;
case 0x13: if (p->x70 != 0x13) { ST(0x13) func_001075C0(&p->x88, 0x40); } break;
#endif
} if (p->x52C && !func_00107640(2)) { if (k->x6) { if (func_00107600(0x4000000)) { if (p->x70 != 0x1A) { ST(0x1A) func_00107720(p->x52C, p); if (D_003FF7F8 != 0x1C) { switch (D_01236254) { case 0: case 1: func_001B7B70(func_00113790(D_003FFCAC), 1); break; } } func_00112960(); func_0010AB10(sc); } else { switch (D_01236268) { case 0: func_0011DF00(); break; case 1: func_00117CF0(); break; } }
if ((p->x52C == 1 V2001(|| p->x52C == 9, )) && p->x4E4 == 0 && p->x527) { func_001075C0(&p->x88, 0x40); if (p->x71 == 0x1A) func_001075C0(&p->x8C, 0x40); } if (p->x4E4) p->x527 = 1; else p->x527 = 0; return; } } else { if (func_00107600(0x8000000)) { if (p->x70 != 0x1B) { ST(0x1B) func_001075C0(&p->x88, 0x40); func_00107720(0, p); D_003FFC64 = 0; } return; } } }
switch (p->x71) { case 0: if (func_00107600(0x1) && p->x70 != 0) { ST(0) } break;
case 1: if (func_00107600(0x2) && p->x70 != 1) { ST(1) } break;
case 2: if (func_00107600(0x4) && p->x70 != 2) { ST(2) } break;
case 3: if (func_00107600(0x8) && p->x70 != 3) { ST(3) } break;
case 4: if (p->x88 == 0 && func_00107600(0x10) && p->x70 != 4) { ST(4) } break;
case 5: if (func_00107600(0x20) && p->x70 != 5) { ST(5) func_001075C0(&p->x88, 2); func_001075E0(&p->x80, 0x4000); } break;
case 6: if (func_00107600(0x40) && p->x70 != 6) { ST(6) } break;
case 7: if (func_00107600(0x80) && p->x70 != 7) { ST(7) } break;
case 8: if (D_01236268 == 0 && func_00107600(0x100) && p->x70 != 8) { ST(8) if (D_003FF814 & 1) func_001075C0(&p->x80, 0x4000000); } break;
case 9: if (func_00107600(0x200) && p->x70 != 9) { ST(9) if (D_003FF814 & 1) func_001075C0(&p->x80, 0x4000000); } break;
case 10: if (D_01236268 == 0 && func_00107600(0x400) && p->x70 != 10) { ST(10) if (D_003FF814 & 1) func_001075C0(&p->x80, 0x4000000); } break;
case 11: if (D_01236268 == 0 && func_00107600(0x800) && p->x70 != 11) { ST(11) if (D_003FF814 & 1) func_001075C0(&p->x80, 0x4000000); } break;
case 12: if (func_00107600(0x1000) && p->x70 != 12) { ST(12) if (D_003FF814 & 2) func_001075C0(&p->x80, 0x4000000); } break;
case 13: if (func_00107600(0x2000) && p->x70 != 13) { ST(13) if (D_003FF814 & 2) func_001075C0(&p->x80, 0x4000000); } break;
case 14: if (func_00107600(0x4000) && p->x70 != 14) { ST(14) if (D_003FF814 & 2) func_001075C0(&p->x80, 0x4000000); } break;
case 15: if (D_01236268 == 0 && func_00107600(0x8000) && p->x70 != 15) { ST(15) if (D_003FF814 & 2) func_001075C0(&p->x80, 0x4000000); } break;
case 16: if (D_01236268 == 0 && func_00107600(0x10000) && p->x70 != 16) { ST(16) if (D_003FF814 & 2) func_001075C0(&p->x80, 0x4000000); } break;

#ifdef VERSION_2001
case 0x12: if (p->x70 != 0x12) { ST(0x12) func_001075C0(&p->x88, 0x40); } break;
case 0x13: if (p->x70 != 0x13) { ST(0x13) func_001075C0(&p->x88, 0x40); } break;
#endif
case 0x14: if (p->x70 != 0x14) { ST(0x14) } break; case 0x11: V2001(case 0x12: case 0x13:, ) case 0x15: case 0x16: case 0x17: case 0x18: case 0x19: case 0x1A: case 0x1B: case 0x1C: case 0x1D: case 0x1E: break; } }
