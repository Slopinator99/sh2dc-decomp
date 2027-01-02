#ifndef SUB_CHARACTER_H
#define SUB_CHARACTER_H

/* A character: James, Maria, every monster. Names of types and fields are the developers' own, from the debug
   information of the beta (see the credits in README.md). Offsets are those of the retail versions, where pos and the other
   vectors start at multiples of 16. ShVec4, ShMtx4 and the fillers xNNN are our names: the originals of the first two are
   not known. colis_fall_timer and the parts of battle no C file reads are placed by their order in the beta. */

typedef struct { float x, y, z, w; } ShVec4;
typedef struct { float d[4][4]; } ShMtx4;

typedef struct SubCharacter SubCharacter;
typedef struct shSkelton shSkelton;
typedef struct _CL_HITPOLY_HEAD _CL_HITPOLY_HEAD;

/* a bone */
struct shSkelton {
    /* 0x00 */ shSkelton *next;
    /* 0x04 */ shSkelton *parent;
    int pad_08[2];
    /* 0x10 */ ShMtx4 src_m;
    /* 0x50 */ ShVec4 src_t;
    /* 0x60 */ ShMtx4 des_m;
    /* 0xA0 */ ShVec4 des_t;
    /* 0xB0 */ ShVec4 axis;
    /* 0xC0 */ float theta;
    /* 0xC4 */ float xx, yy, zz, xy, yz, zx;
    /* 0xDC */ unsigned short c_count;
    /* 0xDE */ unsigned short c_speed;
    /* 0xE0 */ char change, reserved, is_key, pad;
    /* 0xE4 */ void *untouchable;
    int pad_E8[2];
}; /* 0xF0 */

typedef struct { float center; float radius; } shBattleArea;

typedef struct shBattleInfo {
    /* 0x00 */ float pos[4];
    /* 0x10 */ float vec[4];
    /* 0x20 */ unsigned short id;
    /* 0x22 */ unsigned short kind;
    /* 0x24 */ float dead_timer;
    /* 0x28 */ float damage;
    /* 0x2C */ float shock;
    /* 0x30 */ int atk_result;
    int pad_34[3];
    /* 0x40 */ float prev_atk_pos[4];
    /* 0x50 */ SubCharacter *target;
    /* 0x54 */ float hp;
    /* 0x58 */ float hp_max;
    /* 0x5C */ float hp_rate;
    /* 0x60 */ unsigned int status;
    /* 0x64 */ shBattleArea look;
    /* 0x6C */ shBattleArea feel;
    /* 0x74 */ unsigned char se;
    int pad_78[2];
} shBattleInfo; /* 0x80 */

typedef struct { float cp[4]; float nl[4]; _CL_HITPOLY_HEAD *pd; int pad_24[3]; } _CL_VHIT_WALL;
typedef struct { SubCharacter *sc; int pad_04[3]; float cp[4]; } _CL_VHIT_CHARA;

typedef struct _CL_VHIT_RESULT {
    /* 0x00 */ int kind;
    int pad_04[3];
    /* 0x10 */ union { _CL_VHIT_WALL wall; _CL_VHIT_CHARA chara; } hobj;
} _CL_VHIT_RESULT; /* 0x40 */

struct SubCharacter {
    /* 0x000 */ int index;
    /* 0x004 */ unsigned int status;
    /* 0x008 */ unsigned int sub_status;
    /* 0x00C */ unsigned int sub_st;
    /* 0x010 */ short kind;
    /* 0x012 */ short id;
    /* 0x014 */ unsigned int step;
    /* 0x018 */ unsigned int model_type;
    int pad_01C;
    /* 0x020 */ ShVec4 pos;
    /* 0x030 */ ShVec4 rot;
    /* 0x040 */ ShVec4 pos_spd;
    /* 0x050 */ ShVec4 rot_spd;
    /* 0x060 */ ShMtx4 mat;
    /* 0x0A0 */ shSkelton *sk_top;
    /* 0x0A4 */ float eye_y;
    /* 0x0A8 */ float center_y;
    /* 0x0AC */ float spd;
    /* 0x0B0 */ float spd_org;
    /* 0x0B4 */ float spd_y;
    /* 0x0B8 */ float spd_roty;
    int pad_0BC;
    /* 0x0C0 */ float grnd_normal[4];
    /* 0x0D0 */ float grnd_height;
    int pad_0D4[3];
    /* 0x0E0 */ ShVec4 b_pos;
    /* 0x0F0 */ ShVec4 b_rot;
    /* 0x100 */ int en_first_status;
    /* 0x104 */ int colis_fall_timer;
    int pad_108[2];
    /* 0x110 */ shBattleInfo battle;
    /* 0x190 */ _CL_VHIT_RESULT eye;
    /* 0x1D0 */ void (*function)(SubCharacter *);
    /* 0x1D4 */ void (*effecter_function)(SubCharacter *);
    /* 0x1D8 */ SubCharacter *pre;
    /* 0x1DC */ SubCharacter *next;
    /* 0x1E0 */ unsigned char work[4];
    /* 0x1E4 */ void *enemy_p;
    int pad_1E8[2];
}; /* 0x1F0 */

#endif
