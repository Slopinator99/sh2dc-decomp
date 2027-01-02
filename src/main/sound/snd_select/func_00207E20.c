/* CFLAGS: -O2,p */
#include "types.h"
typedef int u128 __attribute__((mode(TI)));
typedef struct { s8 a[7], b[7]; s8 pE[2]; s32 errCode; f32 absIndex, len; } Ar;
typedef struct { f32 lim_sw_x0, lim_sw_z0, lim_sw_x1, lim_sw_z1, lim_sw_x2, lim_sw_z2, lim_sw_min_hy, lim_sw_max_hy; s32 flags, chanstat[7]; } Sd;
typedef struct { Sd *sound_ary; s32 x4[3]; f32 chara_pos_0, chara_pos_1, chara_pos_2, chara_pos_3, half_w; s32 page, near_sound_num; Ar arr[8]; s32 on_num; s8 on_chan[7]; } Wk; extern Ar D_00374058[]; extern s32 D_00374208[];
void sndGetSoundAryByCharaPos(Wk *w) {
    s32 j;
    f32 min_x;
    Sd *sd;
    f32 min_z;
    f32 max_z;
    s32 i;
    f32 max_x;

    if (w->page >= 6) {
        w->near_sound_num = 1;
        w->arr[0] = D_00374058[w->page];
        w->on_num = D_00374208[w->page];
        for (i = 0; i < 7; i++) {
            w->on_chan[i] = D_00374058[w->page].a[i];
        }
        return;
    }
        for (i = 0; i < 7; i++) {
            w->on_chan[i] = 0;
        }
        sd = w->sound_ary;
        w->near_sound_num = 0;
        for (sd++; (sd->flags & 0x80000000) == 0; sd++) {
            min_x = w->chara_pos_0 - w->half_w;
            max_x = w->chara_pos_0 + w->half_w;
            min_z = w->chara_pos_2 - w->half_w;
            max_z = w->chara_pos_2 + w->half_w;
            if (sd->lim_sw_x0 <= max_x && sd->lim_sw_x2 >= min_x && sd->lim_sw_z2 <= max_z && sd->lim_sw_z0 >= min_z && sd->lim_sw_min_hy >= w->chara_pos_1 && sd->lim_sw_max_hy <= w->chara_pos_1) {
                if (sd->flags & (1 << w->page)) {
                    for (j = 0; j < 7; j++) {
                        if (((sd->chanstat[j] >> (w->page * 5)) & 1) == 0) {
                            w->arr[w->near_sound_num].a[j] = 0;
                            w->arr[w->near_sound_num].b[j] = 0;
                        } else {
                            w->arr[w->near_sound_num].a[j] = ((sd->chanstat[j] >> (w->page * 5 + 1)) & 3) + 1;
                            w->arr[w->near_sound_num].b[j] = ((sd->chanstat[j] >> (w->page * 5 + 3)) & 3) + 1;
                            w->on_chan[j] = 1;
                        }
                    }
                    w->arr[w->near_sound_num].errCode = 0;
                } else {
                    for (j = 0; j < 7; j++) {
                        if (((sd->chanstat[j]) & 1) == 0) {
                            w->arr[w->near_sound_num].a[j] = 0;
                            w->arr[w->near_sound_num].b[j] = 0;
                        } else {
                            w->arr[w->near_sound_num].a[j] = ((sd->chanstat[j] >> 1) & 3) + 1;
                            w->arr[w->near_sound_num].b[j] = ((sd->chanstat[j] >> 3) & 3) + 1;
                            w->on_chan[j] = 1;
                        }
                    }
                    w->arr[w->near_sound_num].errCode = 1;
                }
                w->near_sound_num++;
            }
        }
        if (w->near_sound_num == 0) {
            sd = w->sound_ary;
            if (sd->flags & (1 << w->page)) {
                for (j = 0; j < 7; j++) {
                    if (((sd->chanstat[j] >> (w->page * 5)) & 1) == 0) {
                        w->arr[w->near_sound_num].a[j] = 0;
                        w->arr[w->near_sound_num].b[j] = 0;
                    } else {
                        w->arr[w->near_sound_num].a[j] = ((sd->chanstat[j] >> (w->page * 5 + 1)) & 3) + 1;
                        w->arr[w->near_sound_num].b[j] = ((sd->chanstat[j] >> (w->page * 5 + 3)) & 3) + 1;
                        w->on_chan[j] = 1;
                    }
                }
                w->arr[w->near_sound_num].errCode = 0;
            } else {
                for (j = 0; j < 7; j++) {
                    if (((sd->chanstat[j]) & 1) == 0) {
                        w->arr[w->near_sound_num].a[j] = 0;
                        w->arr[w->near_sound_num].b[j] = 0;
                    } else {
                        w->arr[w->near_sound_num].a[j] = ((sd->chanstat[j] >> 1) & 3) + 1;
                        w->arr[w->near_sound_num].b[j] = ((sd->chanstat[j] >> 3) & 3) + 1;
                        w->on_chan[j] = 1;
                    }
                }
                w->arr[w->near_sound_num].errCode = 1;
            }
            w->near_sound_num = 1;
        }
        w->on_num = 0;
        for (i = 0; i < 7; i++) {
            if (w->on_chan[i] == 1) {
                w->on_num++;
            }
        }
}
