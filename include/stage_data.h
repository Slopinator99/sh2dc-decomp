#ifndef STAGE_DATA_H
#define STAGE_DATA_H

/* The tables of a stage. Every stage overlay has one Stage_Data; StgOverlayGetStageData (Event/stg_overlay) gives its
   address. Struct and field names come from the debug symbols of the beta. What the packed words of an event and an item
   hold is read from EventListElement and ItemListElement (Event/event); the names of the macros are ours. */
#include "anime_info.h"
#include "file_entry.h"

typedef struct {
    int flag;  /* EV_FLAGS: the event happens while both flags have these values */
    int cond;  /* EV_COND */
    int rslt0; /* EV_RESULT */
    int rslt1; /* EV_DONE */
} Event_List;      /* ends where cond and rslt0 are 0 */

/* flag number, value it must have, 1: the event inverts it; the same for a second flag */
#define EV_FLAGS(a, a_is, a_flip, b, b_is, b_flip) \
    ((a_is) << 31 | (a_flip) << 30 | (a) << 16 | (b_is) << 15 | (b_flip) << 14 | (b))
/* kind of trigger, place (offset in ev_pos) and its shape, argument, two switches (elements 11 and 12) */
#define EV_COND(kind, pos, shape, arg, e11, e12) ((kind) << 28 | (pos) << 16 | (shape) << 12 | (arg) << 4 | (e11) << 3 | (e12) << 2)
/* kind of result, place to go to and its shape, stage to go to, a switch (element 17) */
#define EV_RESULT(kind, pos, shape, stage, e17) ((kind) << 28 | (pos) << 16 | (shape) << 12 | (stage) << 5 | (e17) << 4)
/* sound, argument, flag that is set */
#define EV_DONE(sound, arg, flag) ((sound) << 22 | (arg) << 14 | (flag))

typedef struct {
    float pos_x, pos_z;
    unsigned short pos_y, rot_y; /* upper half of a float */
    unsigned int st;             /* ITEM */
} Item_List; /* ends with kind 0, in the releases of 2001 with kind 7 */

/* kind, condition and its argument, flag of the item */
#define ITEM(kind, cond, arg, flag) ((unsigned)(kind) << 29 | (cond) << 26 | (arg) << 20 | (flag))

typedef struct {
    short kind, id;
    short flag_off, flag_on; /* not there while flag_off is set or flag_on is not */
    float pos[4] __attribute__((aligned(16)));
    float rot[4] __attribute__((aligned(16)));
} Model_List; /* ends with kind 0 */

typedef struct {
    short kind, id;
    int pos_x, pos_z;
    short pos_y, rot_y; /* angle * 4096 */
    short status;
    unsigned short condition;
} Enemy_List; /* ends with kind 0 */

typedef struct {
    void *SpecDraw;
    void *PreDraw;
    void *PostDraw;
    void *CharaDraw_Hook;
} Stage_Draw; /* our name */

/* Files that belong together, such as the model, animation and texture of a character (our names). */
typedef struct {
    int id; /* 0 ends a list */
    FileEntry *file[4];
} Stage_File;

typedef struct {
    Event_List *ev_list;
    unsigned char *ev_pos; /* places: x (float), y (upper half of a float), z (float), then sizes (upper halves) */
    int (**ev_prog)(void);
    Item_List *gi_list;
    Model_List *mdl_list;
    Enemy_List *en_list;
    void (*stage_init)(void);
    void (*room_init)(void);
    void (*alltime_func)(void);
    int glb_crd;
    int pc_model;
    AnimeInfo *stg_anim_info;
    void *bgm_control;
    Stage_Draw *gfw_func;
    int (*chara_data_clear)(void);
    void (*sound_call_after_load)(void);
    int reserve_11;
} Stage_Data;

#endif
