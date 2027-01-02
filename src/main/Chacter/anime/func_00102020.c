/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"
#include "vector_types.h"
typedef struct { f32 m[16]; } Mat; 
typedef struct Sk_ { struct Sk_ *next; s32 p[3]; Mat src_m; Vec4Xyzw src_t; Mat des_m; Vec4Xyzw des_t; u8 pb[0x34]; s32 untouchable; } Skl;
typedef struct { s32 x0; s16 speed; u16 start, end; u8 loop; s8 xB; } Inf;
typedef struct { Skl *top; s32 anime, frame_top, p_anime, p_frame_top, frame_size, total_count, c_count_x, c_count_y; s16 c_speed_x, c_speed_y, total_speed_x, total_speed_y; u16 cur_frame_x, cur_frame_y; u8 first_bone_type; s8 comp_type; s16 x32; Inf *anim_a, *anim_b; u8 p[0x54]; } An;
s32 shGetDF(void); void animeBlendStart(An *, s32, s32, s32); s32 shExec(s32, Skl *, s32, s32 *); void shCharacterAnimeCalcComplement(An *); static inline void ip(register f32 *o, register f32 *p, register f32 *q, register f32 t) {
    asm {
        ASM_NOREORDER
        mfc1 $t7, t
        qmtc2.ni $t7, $vf6
        vsubx.w $vf6, $vf0, $vf6x
        lqc2 $vf4, 0(p)
        lqc2 $vf5, 0(q)
        vmulax.xyzw $ACC, $vf4, $vf6x
        vmaddw.xyzw $vf4, $vf5, $vf6w
        sqc2 $vf4, 0(o)
        ASM_REORDER
    }
}
typedef struct Q4 { f32 v[4]; } Q4;
static void shCharacterAnimeInterMatrix(Mat *a, Mat *b, Mat *c, f32 t) { s32 i; for (i = 0; i < 4; i++) { Q4 p = ((Q4 *)b)[i]; Q4 q = ((Q4 *)c)[i]; ip((f32 *)&((Q4 *)a)[i], (f32 *)&p, (f32 *)&q, t); } }
 void skeltonSetUntouchGroupC(Skl *); void wrapPrintf(char *, ...);
s32 shCharacterPlayingAnimeExecMain(An *, s32);
#define CALC0(P_) shExec(P_, ap->top, 0, &adr)
#define CALC1(P_) shExec(P_, ap->top, 1, &adr)
s32 shCharacterPlayingAnimeExecMain(An *ap, s32 type) {
    s32 dt; Mat backup[41]; s32 adr; f32 t; s32 i1; Skl *stp; s32 p;
    dt = shGetDF();
    switch (ap->comp_type) {
    case -1: animeBlendStart(ap, 1, type, 1); break;
    case 0:
        p = ap->frame_top; p = CALC0(p); p = CALC1(p); ap->cur_frame_y++; ap->comp_type = 1; ap->frame_top = p; shCharacterAnimeCalcComplement(ap); animeBlendStart(ap, 1, type, 1); break;
    case 1: { s32 t_count; s32 start; s32 end; s32 result; s16 src; s16 des;
        src = ap->cur_frame_x; des = ap->cur_frame_y; result = ap->cur_frame_x == ap->cur_frame_y;
        start = ap->anim_b->start; end = ap->anim_b->end;
        ap->c_count_x = ap->total_count % 0x1000; ap->cur_frame_x = start + (ap->total_count >> 12);
        if (ap->cur_frame_x != src && ap->comp_type != -1) result = 1;
        if (ap->anim_b->xB == -1) result = 1;
        if (result) {
            ap->cur_frame_y = ap->cur_frame_x + 1;
            if (ap->anim_b->loop == 1) { if (ap->cur_frame_x == end) ap->cur_frame_y = start; }
            else if (ap->cur_frame_x == end) ap->cur_frame_y = ap->cur_frame_x;
            if (ap->total_speed_x < 0) {
                ap->frame_top = ap->anime + ap->frame_size * ap->cur_frame_x; CALC0(ap->frame_top);
                ap->frame_top = ap->anime + ap->frame_size * ap->cur_frame_y; CALC1(ap->frame_top);
            } else if (ap->cur_frame_x == start + des && ap->anim_b->xB != -1) {
                for (stp = ap->top; stp != 0; stp = stp->next) { if (stp->untouchable == 0) { stp->src_m = stp->des_m; stp->src_t = stp->des_t; } }
                ap->frame_top = ap->anime + ap->frame_size * ap->cur_frame_y; CALC1(ap->frame_top);
            } else {
                ap->frame_top = (s32)&((u8 *)ap->anime)[ap->frame_size * ap->cur_frame_x]; CALC0(ap->frame_top);
                ap->frame_top = ap->anime + ap->frame_size * ap->cur_frame_y; CALC1(ap->frame_top);
            }
            shCharacterAnimeCalcComplement(ap);
        }
        animeBlendStart(ap, 1, type, 1);
        if (ap->comp_type != -1) { ap->total_speed_x = dt * (ap->anim_b->speed + ap->c_speed_x); ap->total_count += ap->total_speed_x; }
        t_count = ap->total_count;
        if (ap->anim_b->loop == 1) {
            if (t_count < 0) t_count += (end - start + 1) << 12; else if (t_count >= (end - start + 1) << 12) t_count -= (end - start + 1) << 12;
        } else if (t_count <= 0) { t_count = 0; V2001S(ap->c_count_x = 0;, ap->c_count_x = 0;, ) ap->comp_type = -1; ap->cur_frame_x = start; }
        else if (t_count >= (end - start) << 12) { t_count = (end - start) << 12; V2001S(ap->c_count_x = 0xFFF;, ap->c_count_x = 0xFFF;, ) ap->comp_type = -1; }
        ap->total_count = t_count;
        } break;
    case 3: case 5: case 7: { s32 inter;
        if (ap->comp_type == 5) ap->total_speed_y = 0x1000; else ap->total_speed_y = (ap->c_speed_y + 0x200) * dt;
        ap->c_count_y += ap->total_speed_y;
        if (ap->c_count_y >= 0x1000) {
            inter = ap->comp_type;
            switch (inter) {
            case 3: if (ap->anim_b->speed < 0) ap->total_count = (ap->anim_b->end - ap->anim_b->start) << 12; else ap->total_count = 0; ap->c_count_x = 0; ap->c_speed_x = 0; break;
            case 5: break;
            case 7: ap->total_count = ap[1].total_count; ap->c_count_x = ap[1].c_count_x; ap->c_speed_x = ap[1].c_speed_x; ap->cur_frame_y = ap[1].cur_frame_y; break;
            }
            ap->c_speed_y = 0; ap->c_count_y = 0; ap->total_speed_x = dt * (ap->anim_b->speed + ap->c_speed_x); ap->total_speed_y = 0; ap->cur_frame_x = ap->cur_frame_y; ap->anim_a = ap->anim_b; ap->comp_type = 1;
            shCharacterPlayingAnimeExecMain(ap, type);
            if (inter == 7) { ap->total_count = ap[1].total_count; ap->c_count_x = ap[1].c_count_x; ap->c_speed_x = ap[1].c_speed_x; ap->cur_frame_y = ap[1].cur_frame_y; }
            break;
        }
        if (ap->comp_type == 7) { CALC0(ap->p_frame_top); ap->frame_top = ap[1].frame_top; CALC1(ap->frame_top); shCharacterAnimeCalcComplement(ap); }
        animeBlendStart(ap, 3, type, 1);
        } break;
    case 4: case 6: case 8:
        if (ap->anim_a->speed > 0) { for (stp = ap->top; stp != 0; stp = stp->next) { if (stp->untouchable == 0) { stp->src_m = stp->des_m; stp->src_t = stp->des_t; } } } else { ap->p_frame_top = ap->p_anime + ap->frame_size * ap->cur_frame_x; CALC0(ap->p_frame_top); }
        if (ap->comp_type == 8) ap->frame_top = ap[1].frame_top;
        CALC1(ap->frame_top); shCharacterAnimeCalcComplement(ap); ap->comp_type--; animeBlendStart(ap, 3, type, 1);
        break;
    case 9: { s32 c_x; s32 c_y; s32 t_count; s32 start; s32 end; *(volatile u32 *)0x10000000; start = ap->anim_b->start; end = ap->anim_b->end;
        ap->c_count_x = ap->total_count % 0x1000; c_x = ap->total_count >> 12; c_y = c_x + 1; end -= start; if (c_x == end) c_y = 0;
        ap->cur_frame_x = start + c_x; ap->cur_frame_y = start + c_y;
        ap->total_speed_x = dt * (ap->anim_b->speed + ap->c_speed_x); ap->total_count += ap->total_speed_x;
        t_count = ap->total_count;
        if (t_count < 0) t_count += (end + 1) << 12; else if (t_count >= (end + 1) << 12) t_count -= (end + 1) << 12;
        ap->total_count = t_count;
        ap->total_speed_y = ap->c_speed_y * dt; ap->c_count_y += ap->total_speed_y;
        if (ap->c_count_y >= 0x1000) { ap->c_count_y = 0; ap->total_speed_y = 0; ap->c_speed_y = 0; ap->comp_type = 1; ap->anim_a = ap->anim_b; ap->cur_frame_y = ap->cur_frame_x; shCharacterPlayingAnimeExecMain(ap, type); break; }
        ap->p_frame_top = ap->anime + ap->frame_size * (c_x + ap->anim_a->start); CALC0(ap->p_frame_top);
        ap->frame_top = ap->anime + ap->frame_size * (c_x + ap->anim_b->start); CALC1(ap->frame_top);
        shCharacterAnimeCalcComplement(ap); animeBlendStart(ap, 3, type, 1);
        for (i1 = 0, stp = ap->top; stp != 0; i1++, stp = stp->next) { if (stp->untouchable == 0) backup[i1] = stp->src_m; }
        ap->p_frame_top = ap->anime + ap->frame_size * (c_y + ap->anim_a->start); CALC0(ap->p_frame_top);
        ap->frame_top = ap->anime + ap->frame_size * (c_y + ap->anim_b->start); CALC1(ap->frame_top);
        shCharacterAnimeCalcComplement(ap); animeBlendStart(ap, 3, type, 1);
        for (i1 = 0, t = 0.00024414062f * (f32)ap->c_count_x, stp = ap->top; stp != 0; i1++, stp = stp->next) { if (stp->untouchable == 0) shCharacterAnimeInterMatrix(&stp->src_m, &stp->src_m, &backup[i1], t); }
        } break;

    case 10: { s32 c_x; s32 c_y; s32 t_count; s32 start; s32 end; start = ap->anim_b->start; end = ap->anim_b->end;
        ap->c_count_x = ap->total_count % 0x1000; c_x = ap->total_count >> 12; c_y = c_x + 1; end -= start; if (c_x == end) c_y = 0;
        ap->cur_frame_x = start + c_x; ap->cur_frame_y = start + c_y;
        ap->total_speed_x = dt * (ap->anim_b->speed + ap->c_speed_x); ap->total_count += ap->total_speed_x;
        t_count = ap->total_count;
        if (t_count < 0) t_count += (end + 1) << 12; else if (t_count >= (end + 1) << 12) t_count -= (end + 1) << 12;
        ap->total_count = t_count;
        ap->total_speed_y = ap->c_speed_y * dt; ap->c_count_y += ap->total_speed_y;
        ap->p_frame_top = ap->anime + ap->frame_size * (c_x + ap->anim_a->start); CALC0(ap->p_frame_top);
        ap->frame_top = ap->anime + ap->frame_size * (c_x + ap->anim_b->start); CALC1(ap->frame_top);
        shCharacterAnimeCalcComplement(ap); animeBlendStart(ap, 3, type, 1);
        for (i1 = 0, stp = ap->top; stp != 0; i1++, stp = stp->next) { if (stp->untouchable == 0) backup[i1] = stp->src_m; }
        ap->p_frame_top = ap->anime + ap->frame_size * (c_y + ap->anim_a->start); CALC0(ap->p_frame_top);
        ap->frame_top = ap->anime + ap->frame_size * (c_y + ap->anim_b->start); CALC1(ap->frame_top);
        shCharacterAnimeCalcComplement(ap); animeBlendStart(ap, 3, type, 1);
        for (i1 = 0, t = 0.00024414062f * (f32)ap->c_count_x, stp = ap->top; stp != 0; i1++, stp = stp->next) { if (stp->untouchable == 0) shCharacterAnimeInterMatrix(&stp->src_m, &stp->src_m, &backup[i1], t); }
        ap->comp_type = 9; } break;

    case 2:
#ifdef VERSION_2001
        if (ap->comp_type != -1) { ap->total_speed_x = dt * (ap->anim_b->speed + ap->c_speed_x); ap->total_count += ap->total_speed_x; }
#endif
        ap->comp_type = 1; shCharacterPlayingAnimeExecMain(ap, type); break;
    }
    if (type V2001S(== 1, == 1, != 0)) {
        skeltonSetUntouchGroupC(ap->top);
        switch (ap[1].comp_type) {
        case -1: case 0: case 1: case 2: animeBlendStart(ap, 1, 2, 1); break;
        case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: animeBlendStart(ap, 3, 2, 1); break;
        }
    }
    if (ap->total_count < 0) wrapPrintf("%d %d \n", ap->total_count, ap->comp_type);
    return 0;
}
