#ifndef ENEMY_WORK_H
#define ENEMY_WORK_H

#include "sub_character.h"

/* What the game keeps for each monster (src/Enemy). Names are the developers' own, from the debug information of the beta
   (see the credits in README.md). The struct grew by 16 bytes or more before release, so the retail offsets come from the matched
   code: the fields keep the order of the beta and agree in type with every access. Fields without a counterpart in the beta
   are called xNN. */

typedef struct EnLOCAL_DATA EnLOCAL_DATA;
typedef struct EnCOMMUNICATION EnCOMMUNICATION;
typedef struct EnAMBUSH_DATA EnAMBUSH_DATA;

struct EnCOMMUNICATION { float pos[4]; int kind; int type; int time; float dist; };
struct EnAMBUSH_DATA { float pl_x_min, pl_z_min, pl_x_max, pl_z_max, pos_x, pos_z, dir; };

typedef struct { float angle, markangle, dist; char step, deadend; short timer; } EnPATH_DATA;

typedef struct { float stpos[4]; float target[4]; EnAMBUSH_DATA *ambush; int count; char dc, dcm; } EnSCU_DATA;
typedef struct { float stpos[4]; float target[4]; void *tp; float fall; short frame; char dc, dcm; } EnMKN_DATA;
typedef struct { float point[4]; float x10[4]; EnCOMMUNICATION *tcomm; int near_count; float dist; short count; char moves; } EnTYU_DATA;
typedef struct { int attack_count; int boss_timer; void *tp; } EnRED_DATA;
typedef struct { char id, check, warp; short timer2; EnLOCAL_DATA *other; EnLOCAL_DATA *tp; } EnONI_DATA;
typedef struct { float speed, tspeed; char signs, count, dc, dcm; } EnNSE_DATA;
typedef struct { float handpos[4]; float swing; int near_count; float dist; char direc, signs, count, pipe_count; } EnIKE_DATA;
typedef struct { float target[4]; char dc, dcm, signs, count; } EnPAP_DATA;
typedef struct { float target[4]; float rot, arot, speed; char bullet, mark[3], mark_n, turn, afford, ccount, pcount; } EnEDB_DATA;
typedef struct { float hand_pos[4]; float old_pos[4]; int near_count; float dist; char arm, attack, scount, signs, count, dir; } EnARM_DATA;
typedef struct {
    float target[4]; void *insect_dp; int near_count; float dist, move_speed, rot_speed, rot_add, y_speed;
    int mode, end_count; char signs, count;
} EnBOS_DATA;
typedef struct { float swing[4]; float acc[4]; } EnNIK_DATA;
typedef struct {
    float view_rot[4]; float rot_add[4]; void *leader;
    float def_speed, move_speed, speed_add, rot_speed, y_speed, twin_dist, dist_add;
} EnINS_DATA;

struct EnLOCAL_DATA {
    /* 0x00 */ char kind;
    /* 0x01 */ char kind2;
    /* 0x02 */ char mlv;  /* what it is doing, in three steps of detail */
    /* 0x03 */ char slv;
    /* 0x04 */ char sslv;
    /* 0x05 */ char type;
    /* 0x06 */ char lie;
    /* 0x07 */ char d_count;
    /* 0x08 */ char last_atk;
    /* 0x09 */ char anim;
    /* 0x0A */ unsigned char anim_loop;
    /* 0x0B */ char x0B;
    /* 0x0C */ short anim_s;
    /* 0x0E */ short pad_0E;
    /* 0x10 */ unsigned int flag;
    /* 0x14 */ int anim_n; /* -1: the animation has ended */
    /* 0x18 */ int anim_step;
    /* 0x1C */ int x1C;
    /* 0x20 */ SubCharacter *scp;
    /* 0x24 */ EnPATH_DATA path;
    int pad_34[3];
    /* 0x40 */ float vec[4];
    /* 0x50 */ float endurance;
    /* 0x54 */ float endurance_max;
    /* 0x58 */ float hb_x;
    /* 0x5C */ float hb_z;
    /* 0x60 */ float hb_s;
    /* 0x64 */ float tx;
    /* 0x68 */ float tz;
    /* 0x6C */ float tx2;
    /* 0x70 */ float tz2;
    /* 0x74 */ float trx;
    /* 0x78 */ float trz;
    /* 0x7C */ float size;
    /* 0x80 */ float new_size;
    /* 0x84 */ float tall;
    /* 0x88 */ float new_tall;
    /* 0x8C */ float center_y;
    /* 0x90 */ float new_center;
    /* 0x94 */ float eye_y;
    /* 0x98 */ float new_eye;
    /* 0x9C */ float p_dist;
    /* 0xA0 */ float radio;
    /* 0xA4 */ int timer;
    /* 0xA8 */ int sound_wait;
    /* 0xAC */ int xAC;
    /* 0xB0 */ int randseed;
    int pad_B4[3];
    /* 0xC0 */ union {
        EnSCU_DATA scu; EnMKN_DATA mkn; EnTYU_DATA tyu; EnRED_DATA red; EnONI_DATA oni; EnNSE_DATA nse; EnIKE_DATA ike;
        EnPAP_DATA pap; EnEDB_DATA edb; EnARM_DATA arm; EnBOS_DATA bos; EnNIK_DATA nik; EnINS_DATA ins;
    } u;
    int x100[4];
}; /* 0x110 */

#endif
