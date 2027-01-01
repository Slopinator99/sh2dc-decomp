/* CFLAGS: -O2,p */
#include "version.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
extern f32 D_003FF7A4, D_003FF7B0[]; extern u8 D_01236268;
void func_001077E0(SubCharacter *); void func_00120FB0(SubCharacter *, f32 *, f32); void func_0010B280(SubCharacter *); void func_00117CB0(SubCharacter *); void func_00293A70(void); void func_0010B2D0(void); void func_00107F80(void); void func_00109C70(SubCharacter *); void func_0010B1D0(SubCharacter *); s32 func_0011ED60(s32, s64); void func_0011DEA0(SubCharacter *); void func_00117C50(SubCharacter *); void func_00111560(void); void func_0011DB50(SubCharacter *); void func_00117640(SubCharacter *); void func_0011EA90(SubCharacter *, f32 *); void func_00279DF0(void); void func_0027BD80(void); void func_0027BDE0(void);
static inline void cpv(register f32 *s, register f32 *d) {
    asm {
        .set noreorder
        lq t7, 0(s)
        sq t7, 0(d)
        .set reorder
    }
}
#if defined(VERSION_2001) || defined(VERSION_SAIGO)
static inline void get_pos(register SubCharacter *s, register f32 *d) {
    asm {
        lq t7, 0x20(s)
        sq t7, 0(d)
    }
}
static inline void get_rot(register SubCharacter *s, register f32 *d) {
    asm {
        lq t7, 0x30(s)
        sq t7, 0(d)
    }
}
static inline void set_pos(register SubCharacter *s, register f32 *d) {
    asm {
        lq t7, 0(d)
        sq t7, 0x20(s)
    }
}
static inline void set_rot(register SubCharacter *s, register f32 *d) {
    asm {
        lq t7, 0(d)
        sq t7, 0x30(s)
    }
}
#endif
#ifdef VERSION_2001
#define mv(s) func_0010B2D0()
#else
static inline void mv(SubCharacter *s) {
    if (s->kind == 0x10E) {
        func_00293A70();
    } else {
        func_0010B2D0();
    }
}
#endif
void func_00111730(SubCharacter *s) {
    f32 pos[4];
    f32 rot[4];
    switch (s->step) {
    case 0:
#if defined(VERSION_2001) || defined(VERSION_SAIGO)
        get_pos(s, pos);
        get_rot(s, rot);
        func_001077E0(s);
        set_pos(s, pos);
        set_rot(s, rot);
#else
        cpv((f32 *)(ShVec4 *)&s->pos, pos);
        cpv((f32 *)(ShVec4 *)&s->rot, rot);
        func_001077E0(s);
        cpv(pos, (f32 *)(ShVec4 *)&s->pos);
        cpv(rot, (f32 *)(ShVec4 *)&s->rot);
#endif
#if defined(VERSION_2001) || defined(VERSION_SAIGO)
        {
            f32 *p = (f32 *)(ShVec4 *)&s->pos;
            func_00120FB0(s, p, s->rot.y);
        }
#else
        func_00120FB0(s, (f32 *)(ShVec4 *)&s->pos, s->rot.y);
#endif
        D_003FF7A4 = s->grnd_height = s->pos.y;
        func_0010B280(s);
        func_00117CB0(s);
        s->step++;
        break;
    case 1:
        if (!(s->status & 4)) {
            mv(s);
            return;
        }
        if (s->status & 0x2000) {
            break;
        }
        func_00107F80();
        func_00109C70(s);
        func_0010B1D0(s);
        if (func_0011ED60(0x10B, -1) && (s->status & 0x20000)) {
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
        if (s->kind == 0x10E) {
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
