/* CFLAGS: -O2,p */
#include "version.h"
#include "sub_character.h"
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64; typedef float f32; typedef double f64;
typedef int u128 __attribute__((mode(TI)));
typedef struct { SubCharacter *scp; s8 p4[0x5C]; f32 x60[4]; f32 root[12][4]; s8 p130[6]; u8 x136, x137; s8 p138[0x224]; f32 x35C; s8 p360[0x18]; f32 x378; s8 p37C[0x17]; u8 x393; s8 p394[0xEC]; f32 x480; } Maria;
extern Maria D_011C1900; extern SubCharacter *D_003FF780; extern s32 D_003FF8B4;
s32 func_0020C120(f32 *, f32 *); s32 func_0020C1A0(f32 *, f32 *); s32 func_0020C210(f32 *, f32 *); s32 func_0020C290(f32 *, f32 *);
static inline f32 dist3(register f32 *b, register f32 *a) {
    register f32 r;
    asm {
        ASM_NOREORDER
        lwc1 r, 0(a)
        lwc1 f8, 0(b)
        lwc1 f9, 4(a)
        sub.s r, r, f8
        lwc1 f10, 4(b)
        mula.s r, r
        lwc1 r, 8(a)
        lwc1 f8, 8(b)
        sub.s f9, f9, f10
        sub.s r, r, f8
        madda.s f9, f9
        madd.s r, r, r
        sqrt.s r, r
        ASM_REORDER
    }
    return r;
}
static inline void cpv(register f32 *s, register f32 *d) {
    asm {
        ASM_NOREORDER
        lq t7, 0(s)
        sq t7, 0(d)
        ASM_REORDER
    }
}
void func_0020C300(SubCharacter *p) {
    f32 sp0[4];
    f32 sp1[4];
    f32 ep0[4];
    s32 i;
    s32 r;

    sp0[0] = D_011C1900.scp->pos.x;
    sp0[2] = D_011C1900.scp->pos.z;
    sp0[1] = D_011C1900.scp->pos.y - 150.0f;
    sp1[0] = D_003FF780->pos.x;
    sp1[2] = D_003FF780->pos.z;
    sp1[1] = D_003FF780->pos.y - 150.0f;
    ep0[0] = D_003FF780->b_pos.x;
    ep0[2] = D_003FF780->b_pos.z;
    ep0[1] = D_003FF780->b_pos.y - 150.0f;
    sp0[3] = sp1[3] = ep0[3] = 1.0f;
    switch (D_003FF8B4) {
    case 0x29:
    case 0x47:
    case 0x48:
        sp0[1] -= 50.0f;
        sp1[1] -= 50.0f;
        ep0[1] -= 50.0f;
        break;
    }
    if (sp1[0] != ep0[0] || sp1[1] != ep0[1] || sp1[2] != ep0[2]) {
        D_011C1900.x378 += D_011C1900.x480;
    }
    r = func_0020C120(D_011C1900.root[0], sp1);
    if (D_011C1900.x378 >= 0.5f || r == 0) {
        for (i = 11; i > 0; i--) {
            cpv(D_011C1900.root[i - 1], D_011C1900.root[i]);
        }
        if (r == 0) {
            cpv(ep0, D_011C1900.root[0]);
        } else {
            cpv(sp1, D_011C1900.root[0]);
        }
        if (D_011C1900.x378 >= 0.5f) {
            D_011C1900.x378 -= 0.5f;
        } else {
            D_011C1900.x378 = 0.0f;
        }
    }
    switch (D_003FF8B4) {
    case 0x29:
    case 0x47:
    case 0x48:
        D_011C1900.x393 = func_0020C120(sp0, sp1) && func_0020C1A0(sp1, sp0);
        break;
    default:
        D_011C1900.x393 = func_0020C120(sp0, sp1);
        break;
    }
    if (D_011C1900.x393) {
        if (D_011C1900.x136) {
            D_011C1900.x136 = 0;
            for (i = 0; i < 12; i++) {
                cpv(sp1, D_011C1900.root[i]);
            }
        }
        cpv(sp1, D_011C1900.x60);
    } else {
        switch (D_003FF8B4) {
        case 0x29:
        case 0x47:
        case 0x48:
            for (i = 0; i < 12; i++) {
                cpv(D_011C1900.root[i], ep0);
                if (func_0020C210(sp0, ep0) && func_0020C290(ep0, sp0)) {
                    break;
                }
            }
            break;
        default:
            for (i = 0; i < 12; i++) {
                cpv(D_011C1900.root[i], ep0);
                if (func_0020C210(sp0, ep0)) {
                    break;
                }
            }
            break;
        }
        if (i == 12) {
            D_011C1900.x136 = 1;
            i--;
        }
        D_011C1900.x35C = dist3((f32 *)(ShVec4 *)&p->pos, D_011C1900.root[i]);
        if (D_011C1900.x35C < 150.0f) {
            cpv(D_011C1900.root[i], (f32 *)(ShVec4 *)&D_011C1900.scp->pos);
            D_011C1900.x137 = 1;
        }
        cpv(D_011C1900.root[i], D_011C1900.x60);
    }
}
