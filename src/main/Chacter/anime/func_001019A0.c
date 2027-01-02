/* CFLAGS: -O2,p */
#include "types.h"
#include "sh2_types.h"
#include "sub_character.h"
#include "vector_types.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct { u16 name, frame; s16 speed; u16 start, end; u8 loop; } Inf;
extern s32 D_01144FB8; s32 shGetDF(void); void animeBlendStart(shAnime3d *, s32, s32, s32); void *shExec(void *, shSkelton *, s32, s32 *); void shCharacterAnimeCalcComplement(shAnime3d *);
s32 shCharacterDramaAnimeExecMain(shAnime3d *ap) {
    s32 result;
    s32 dt;
    s32 inter;
    s32 frame;
    s16 des_frame;
    void *adr;
    shSkelton *stp;

    dt = shGetDF();
    result = 0;
    inter = 0;
    switch (ap->comp_type) {
    case -1:
        inter = ap->cur_frame.y - ap->cur_frame.x;
        inter = inter ? inter : 1;
        animeBlendStart(ap, 1, 0, inter);
        break;
    case 0:
        adr = ap->frame_top;
        shExec(adr, ap->top, 0, &result);
        shExec(adr, ap->top, 1, &result);
        ap->comp_type = -1;
        break;
    case 1:
{ u16 src = ap->cur_frame.x; u16 d = ap->cur_frame.y; des_frame = d; frame = src == d ? 1 : 0; }
        ap->total_speed.x = dt * (((Inf *)ap->anim_b)->speed + ap->c_speed.x);
        ap->c_count.x += ap->total_speed.x;
        inter = ap->cur_frame.y - ap->cur_frame.x;
        inter = inter ? inter : 1;
        while (ap->c_count.x >= inter << 12) {
            ap->cur_frame.x += (u16)inter;
            ap->c_count.x -= inter << 12;
            frame = 1;
        }
        ap->total_count += ap->total_speed.x;
        if (ap->cur_frame.x >= ((Inf *)ap->anim_b)->end) {
            ap->cur_frame.x = ((Inf *)ap->anim_b)->end;
            ap->total_count = ap->cur_frame.x << 12;
            ap->c_count.x = 0;
            ap->comp_type = -1;
        }
        if ((D_01144FB8 >> 6) & 1) {
            ap->cur_frame.x = ((Inf *)ap->anim_b)->end;
            frame = 1;
        }
        if (((Inf *)ap->anim_b)->loop == 1) {
            ap->total_count %= ((Inf *)ap->anim_b)->frame << 12;
        } else {
            ap->total_count = ap->total_count > ((Inf *)ap->anim_b)->end << 12 ? ((Inf *)ap->anim_b)->end << 12 : ap->total_count;
            if (ap->total_count == ((Inf *)ap->anim_b)->end << 12) {
                ap->c_count.x = 0;
                ap->cur_frame.x = ((Inf *)ap->anim_b)->end;
            }
        }
        if (frame) {
            ap->cur_frame.x %= (u32)((Inf *)ap->anim_b)->frame;
            if (des_frame != ap->cur_frame.x) {
                for (stp = ap->top; stp != 0; stp = stp->next) {
                    if ((s32)stp->untouchable == 0) {
                        (*(FloatMtx4 *)&stp->src_m) = (*(FloatMtx4 *)&stp->des_m);
                        (*(Vec4Xyzw *)&stp->src_t) = (*(Vec4Xyzw *)&stp->des_t);
                    }
                }
                adr = ap->frame_top;
                while (ap->cur_frame.y != ap->cur_frame.x) {
                    adr = shExec(adr, ap->top, 0, &result);
                    ap->cur_frame.y++;
                }
                ap->frame_top = adr;
                for (stp = ap->top; stp != 0; stp = stp->next) {
                    if ((s32)stp->untouchable == 0) {
                        (*(FloatMtx4 *)&stp->des_m) = (*(FloatMtx4 *)&stp->src_m);
                        (*(Vec4Xyzw *)&stp->des_t) = (*(Vec4Xyzw *)&stp->src_t);
                    }
                }
            } else {
                for (stp = ap->top; stp != 0; stp = stp->next) {
                    if ((s32)stp->untouchable == 0) {
                        (*(FloatMtx4 *)&stp->src_m) = (*(FloatMtx4 *)&stp->des_m);
                        (*(Vec4Xyzw *)&stp->src_t) = (*(Vec4Xyzw *)&stp->des_t);
                    }
                }
            }
            adr = ap->frame_top;
            result = 0;
            inter = 0;
            while (result == 0) {
                if (ap->cur_frame.y >= ((Inf *)ap->anim_b)->end) {
                    break;
                }
                adr = shExec(adr, ap->top, 1, &result);
                ap->cur_frame.y++;
                inter++;
            }
            if (((Inf *)ap->anim_b)->loop == 1) {
                ap->cur_frame.y %= (u32)((Inf *)ap->anim_b)->frame;
            } else {
                if (ap->cur_frame.x == ((Inf *)ap->anim_a)->frame - 1) {
                    ap->comp_type = -1;
                }
                if (ap->cur_frame.y == ((Inf *)ap->anim_b)->frame) {
                    ap->cur_frame.y--;
                }
            }
            ap->frame_top = adr;
            shCharacterAnimeCalcComplement(ap);
        }
        animeBlendStart(ap, 1, 0, inter);
        break;
    case 2:
        adr = ap->frame_top;
        ap->frame_top = shExec(adr, ap->top, 0, &result);
        result = 0;
        while (result == 0) {
            adr = shExec(adr, ap->top, 1, &result);
            inter++;
            if (((Inf *)ap->anim_b)->end == inter) {
                break;
            }
        }
        ap->frame_top = adr;
        ap->cur_frame.y += (u16)inter;
        ap->comp_type = 1;
        shCharacterAnimeCalcComplement(ap);
        animeBlendStart(ap, 1, 0, inter);
        if ((D_01144FB8 >> 6) & 1) {
            shCharacterDramaAnimeExecMain(ap);
        }
        break;
    }
    return 0;
}
