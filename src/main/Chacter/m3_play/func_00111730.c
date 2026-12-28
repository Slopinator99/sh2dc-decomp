/* CFLAGS: -O2,p */
#include "version.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { s32 p0, fl; s8 p8[8]; s16 id, p12; s32 st; s8 p18[8]; f32 pos[4], rot[4]; s8 p40[0x90]; f32 fD0; } Sub; extern f32 D_003FF7A4, D_003FF7B0[]; extern u8 D_01236268;
void func_001077E0(Sub *); void func_00120FB0(Sub *, f32 *, f32); void func_0010B280(Sub *); void func_00117CB0(Sub *); void func_00293A70(void); void func_0010B2D0(void); void func_00107F80(void); void func_00109C70(Sub *); void func_0010B1D0(Sub *); s32 func_0011ED60(s32, s64); void func_0011DEA0(Sub *); void func_00117C50(Sub *); void func_00111560(void); void func_0011DB50(Sub *); void func_00117640(Sub *); void func_0011EA90(Sub *, f32 *); void func_00279DF0(void); void func_0027BD80(void); void func_0027BDE0(void);
static inline void cpv(register f32 *s, register f32 *d) {
    asm {
        .set noreorder
        lq t7, 0(s)
        sq t7, 0(d)
        .set reorder
    }
}
#if defined(VERSION_2001) || defined(VERSION_SAIGO)
static inline void get_pos(register Sub *s, register f32 *d) {
    asm {
        lq t7, 0x20(s)
        sq t7, 0(d)
    }
}
static inline void get_rot(register Sub *s, register f32 *d) {
    asm {
        lq t7, 0x30(s)
        sq t7, 0(d)
    }
}
static inline void set_pos(register Sub *s, register f32 *d) {
    asm {
        lq t7, 0(d)
        sq t7, 0x20(s)
    }
}
static inline void set_rot(register Sub *s, register f32 *d) {
    asm {
        lq t7, 0(d)
        sq t7, 0x30(s)
    }
}
#endif
#ifdef VERSION_2001
#define mv(s) func_0010B2D0()
#else
static inline void mv(Sub *s) {
    if (s->id == 0x10E) {
        func_00293A70();
    } else {
        func_0010B2D0();
    }
}
#endif
void func_00111730(Sub *s) {
    f32 pos[4];
    f32 rot[4];
    switch (s->st) {
    case 0:
#if defined(VERSION_2001) || defined(VERSION_SAIGO)
        get_pos(s, pos);
        get_rot(s, rot);
        func_001077E0(s);
        set_pos(s, pos);
        set_rot(s, rot);
#else
        cpv(s->pos, pos);
        cpv(s->rot, rot);
        func_001077E0(s);
        cpv(pos, s->pos);
        cpv(rot, s->rot);
#endif
#if defined(VERSION_2001) || defined(VERSION_SAIGO)
        {
            f32 *p = s->pos;
            func_00120FB0(s, p, s->rot[1]);
        }
#else
        func_00120FB0(s, s->pos, s->rot[1]);
#endif
        D_003FF7A4 = s->fD0 = s->pos[1];
        func_0010B280(s);
        func_00117CB0(s);
        s->st++;
        break;
    case 1:
        if (!(s->fl & 4)) {
            mv(s);
            return;
        }
        if (s->fl & 0x2000) {
            break;
        }
        func_00107F80();
        func_00109C70(s);
        func_0010B1D0(s);
        if (func_0011ED60(0x10B, -1) && (s->fl & 0x20000)) {
            mv(s);
            return;
        }
        switch (D_01236268) {
        case 0:
            func_0011DEA0(s);
            break;
        case 1:
            func_00117C50(s);
            break;
        }
        func_00111560();
#ifdef VERSION_2001
        mv(s);
#else
        if (s->id == 0x10E) {
            func_00293A70();
        } else {
            func_0010B2D0();
        }
#endif
        switch (D_01236268) {
        case 0:
            func_0011DB50(s);
            break;
        case 1:
            func_00117640(s);
            break;
        }
        func_0011EA90(s, D_003FF7B0);
        func_0010B280(s);
        func_00279DF0();
        func_0027BD80();
        func_0027BDE0();
        break;
    case 2:
        break;
    }
}
