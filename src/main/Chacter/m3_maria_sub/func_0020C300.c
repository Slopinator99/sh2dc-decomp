/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "sub_character.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { SubCharacter *scp; s8 p4[0x5C]; f32 tgt_pos[4]; f32 root[12][4]; s8 p130[6]; u8 root_lost, x137; s8 p138[0x224]; f32 dist_to_root; s8 p360[0x18]; f32 look_check_time; s8 p37C[0x17]; u8 look_jms; s8 p394[0xEC]; f32 x480; } Maria;
extern Maria pmaria_sub_status_flag; extern SubCharacter *D_003FF780; extern s32 D_003FF8B4;
s32 MariaCheckJamesLook(f32 *, f32 *); s32 mariaIsSeenByPlayer(f32 *, f32 *); s32 mariaSeesPlayer(f32 *, f32 *); s32 MariaCheckLook2(f32 *, f32 *);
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
void MariaSetStraightRoot(SubCharacter *p) {
    f32 sp0[4];
    f32 sp1[4];
    f32 ep0[4];
    s32 i;
    s32 r;

    sp0[0] = pmaria_sub_status_flag.scp->pos.x;
    sp0[2] = pmaria_sub_status_flag.scp->pos.z;
    sp0[1] = pmaria_sub_status_flag.scp->pos.y - 150.0f;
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
        pmaria_sub_status_flag.look_check_time += pmaria_sub_status_flag.x480;
    }
    r = MariaCheckJamesLook(pmaria_sub_status_flag.root[0], sp1);
    if (pmaria_sub_status_flag.look_check_time >= 0.5f || r == 0) {
        for (i = 11; i > 0; i--) {
            cpv(pmaria_sub_status_flag.root[i - 1], pmaria_sub_status_flag.root[i]);
        }
        if (r == 0) {
            cpv(ep0, pmaria_sub_status_flag.root[0]);
        } else {
            cpv(sp1, pmaria_sub_status_flag.root[0]);
        }
        if (pmaria_sub_status_flag.look_check_time >= 0.5f) {
            pmaria_sub_status_flag.look_check_time -= 0.5f;
        } else {
            pmaria_sub_status_flag.look_check_time = 0.0f;
        }
    }
    switch (D_003FF8B4) {
    case 0x29:
    case 0x47:
    case 0x48:
        pmaria_sub_status_flag.look_jms = MariaCheckJamesLook(sp0, sp1) && mariaIsSeenByPlayer(sp1, sp0);
        break;
    default:
        pmaria_sub_status_flag.look_jms = MariaCheckJamesLook(sp0, sp1);
        break;
    }
    if (pmaria_sub_status_flag.look_jms) {
        if (pmaria_sub_status_flag.root_lost) {
            pmaria_sub_status_flag.root_lost = 0;
            for (i = 0; i < 12; i++) {
                cpv(sp1, pmaria_sub_status_flag.root[i]);
            }
        }
        cpv(sp1, pmaria_sub_status_flag.tgt_pos);
    } else {
        switch (D_003FF8B4) {
        case 0x29:
        case 0x47:
        case 0x48:
            for (i = 0; i < 12; i++) {
                cpv(pmaria_sub_status_flag.root[i], ep0);
                if (mariaSeesPlayer(sp0, ep0) && MariaCheckLook2(ep0, sp0)) {
                    break;
                }
            }
            break;
        default:
            for (i = 0; i < 12; i++) {
                cpv(pmaria_sub_status_flag.root[i], ep0);
                if (mariaSeesPlayer(sp0, ep0)) {
                    break;
                }
            }
            break;
        }
        if (i == 12) {
            pmaria_sub_status_flag.root_lost = 1;
            i--;
        }
        pmaria_sub_status_flag.dist_to_root = dist3((f32 *)(ShVec4 *)&p->pos, pmaria_sub_status_flag.root[i]);
        if (pmaria_sub_status_flag.dist_to_root < 150.0f) {
            cpv(pmaria_sub_status_flag.root[i], (f32 *)(ShVec4 *)&pmaria_sub_status_flag.scp->pos);
            pmaria_sub_status_flag.x137 = 1;
        }
        cpv(pmaria_sub_status_flag.root[i], pmaria_sub_status_flag.tgt_pos);
    }
}
