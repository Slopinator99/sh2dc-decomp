/* The work area of the item menu (`t` in the original otn_itemmain.c). Field names from the beta's debug information;
   memo_blink and shelf_item are new in the release and have names of ours. */
#ifndef ITEM_ITEM_SCREEN_TYPES_H
#define ITEM_ITEM_SCREEN_TYPES_H

#include "types.h"
#include "version.h"
#include "vector_types.h"

typedef struct {
    Vec4Xyzw v[4];
} ItemBox;

typedef struct {
    /* 0x000 */ u8 main_step;
    /* 0x001 */ u8 step;
    /* 0x002 */ u8 examine_step;
    /* 0x004 */ s16 turn_speed;
    /* 0x006 */ s16 command_cur;
    /* 0x008 */ s16 command_abe;
    /* 0x00C */ f32 command_move;
    /* 0x010 */ s16 gosa;
    /* 0x012 */ s16 cur_max;
    /* 0x014 */ u8 command_volume;
    /* 0x015 */ u8 command_light;
    /* 0x016 */ u8 prs_btn;
    /* 0x017 */ u8 prs_btn2;
    u8 pad18[8]; /* the original type aligns box to 16 bytes */
    /* 0x020 */ ItemBox box;
    /* 0x060 */ ItemBox boxblur[7];
    /* 0x220 */ s16 item_no;
    /* 0x222 */ s16 item_kind;
    /* 0x224 */ s16 item_count;
    /* 0x228 */ f32 turnf;
    /* 0x22C */ s32 volume_time;
    /* 0x230 */ f32 hp_time1;
    /* 0x234 */ f32 hp_time2;
    /* 0x238 */ f32 hp_abe;
    /* 0x23C */ f32 hp_kodo;
    /* 0x240 */ f32 hp_abe2;
    /* 0x244 */ s16 allay_time;
    /* 0x248 */ f32 allay_abe;
    /* 0x24C */ f32 sprite_time;
    /* 0x250 */ u8 use_item;
    /* 0x254 */ f32 weapon_scale[V2001(10, 8)];
    /* 0x27C */ s16 combine[3];
    /* 0x284 */ f32 combine_abe[3]; /* a single float in the beta */
    /* 0x290 */ u8 shelf;
    /* 0x292 */ s16 use_item_kind;
    /* 0x294 */ u8 analog[4]; /* left stick: up, left, right, down */
    /* 0x298 */ f32 fade;
    /* 0x29C */ u8 fade_flag;
    /* 0x29D */ u8 fade_step0;
    /* 0x29E */ u8 fade_step1;
    /* 0x2A0 */ s16 examine_msg;
    /* 0x2A4 */ s32 seed;
    /* 0x2A8 */ f32 memo_blink; /* brightness of the memo command while there are new memos */
    /* 0x2AC */ s32 shelf_item; /* the item put on the shelf last, for its message */
} ItemScreenWork; /* offsets of the releases from v2.01 on; 8 less from combine on in 2001 */

#endif
