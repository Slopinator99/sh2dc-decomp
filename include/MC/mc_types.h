#ifndef MC_MC_TYPES_H
#define MC_MC_TYPES_H

#include "types.h"
#include "version.h"
#include "mc_2001.h"

/* The memory card: saves, the save menu and the work area behind mcw. Types and fields carry the developers' own names, from the debug
   information of the beta (credits in README.md). The offsets are those of the retail versions, where the work area grew: 1485 saves per
   list instead of 75, and new fields. They were matched by order, type and use. Fields without a counterpart in the beta are called
   xNN. In the 2001 releases (V2001) a save and the play record are smaller. */

/* what the player did and set; starts at playing (0x012361E0) */
typedef struct Playing_Info {
    /* 0x00 */ unsigned char stage;
    /* 0x01 */ unsigned char enemy_off;
    /* 0x02 */ unsigned char voice_off;
    /* 0x03 */ unsigned char memo_select;
    /* 0x04 */ unsigned char clear_end_kind;
    /* 0x05 */ unsigned char clear_end_number;
    /* 0x06 */ unsigned char rank;
    /* 0x07 */ unsigned char game_stage;
    /* 0x08 */ unsigned char hidden_item_get;
    /* 0x09 */ char spray_pow;
    /* 0x0A */ unsigned short savecount;
    /* 0x0C */ unsigned short clearcount;
    /* 0x0E */ unsigned short item_get;
    /* 0x10 */ unsigned short kill_by_shot;
    /* 0x12 */ unsigned short kill_by_fight;
    /* 0x14 */ float time;
    /* 0x18 */ float walk_distance;
    /* 0x1C */ float run_distance;
    /* 0x20 */ float boat_clear_time;
    /* 0x24 */ float boat_max_speed;
    /* 0x28 */ float jms_damage_total;
    /* 0x2C */ float mar_damage_by_enemy;
    /* 0x30 */ float mar_damage_by_jms;
    /* 0x34 */ float stage_check_point[7];
    /* 0x50 */ unsigned int stage_score[7];
    /* 0x6C */ unsigned int total_score;
    /* 0x70 */ float total_time;
    /* 0x74 */ unsigned char battle_level;
    /* 0x75 */ unsigned char riddle_level;
    /* 0x76 */ unsigned char brightness_level;
    /* 0x77 */ char screen_position_x;
    /* 0x78 */ char screen_position_y;
    /* 0x79 */ unsigned char vibration;
    /* 0x7A */ unsigned char auto_load;
    /* the rest keeps the order of the beta; where the 8 new bytes of 2.01 belong is not known */
    /* 0x7B */ unsigned char sound;
    /* 0x7C */ unsigned char bgm_volume;
    /* 0x7D */ unsigned char se_volume;
    /* 0x7E */ unsigned char weapon_control;
    /* 0x7F */ unsigned char blood_color;
    /* 0x80 */ unsigned char view_control;
    /* 0x81 */ unsigned char retreat_turn;
    /* 0x82 */ unsigned char walk_run_control;
    /* 0x83 */ unsigned char auto_aiming;
    /* 0x84 */ unsigned char view_mode;
    /* 0x85 */ unsigned char bullet_adjust;
    /* 0x86 */ unsigned char language;
    /* 0x87 */ unsigned char subtitles;
    /* 0x88 */ unsigned char control_type;
    /* 0x89 */ unsigned char radar;
    /* 0x8A */ unsigned char x8A[V2001(0xA, 2)];
} Playing_Info; /* 0x94, 2001: 0x8C */

/* one save in a list */
typedef struct MC_FILEINFO {
    /* 0x00 */ unsigned char dirid;
    /* 0x01 */ unsigned char fileid;
    /* 0x02 */ unsigned char scene;
    /* 0x03 */ unsigned char b_level;
    /* 0x04 */ unsigned char r_level;
    /* 0x05 */ unsigned char status;
    /* 0x06 */ unsigned short savecount;
#ifndef VERSION_2001
    /* 0x08 */ int x08;
    /* 0x0C */ int x0C;
#endif
    /* 0x10 */ float time;
    /* 0x14 */ float total_time;
    /* 0x18 */ unsigned int csum;
} MC_FILEINFO; /* 0x1C, 2001: 0x14 */

/* what stands in front of the saves in the file of a directory */
typedef struct MC_DIRDATA {
    /* 0x000 */ char message[28];
    /* 0x01C */ unsigned int flag;
    /* 0x020 */ MC_FILEINFO file[15];
    /* 0x1C4 */ Playing_Info playing;
    /* 0x258 */ u64 x258;            /* time of the newest settings */
    /* 0x260 */ Playing_Info x260;   /* the settings of the system */
    /* 0x2F4 */ signed char x2F4[0x60]; /* the buttons */
    /* 0x354 */ int lastsave;
    /* 0x358 */ unsigned int id;
    /* 0x35C */ unsigned int csum[4];
    /* 0x36C */ unsigned int pad[V2001(35, 69)];
    /* 0x3F8 */ u64 csum_all;
} MC_DIRDATA; /* 0x400 */

typedef struct MC_SAVEDATA {
    /* 0x0000 */ unsigned int csum1;
    /* 0x0004 */ unsigned int csum2;
    /* 0x0008 */ unsigned char data[8168];
    /* 0x1FF0 */ unsigned int csum3;
    /* 0x1FF4 */ unsigned int pad;
    /* 0x1FF8 */ u64 csum4;
} MC_SAVEDATA; /* 0x2000 */

/* an entry of sceMcGetDir */
typedef struct {
    /* 0x00 */ u64 _Create;
    /* 0x08 */ u64 _Modify;
    /* 0x10 */ unsigned int FileSizeByte;
    /* 0x14 */ unsigned short AttrFile;
    /* 0x16 */ unsigned short Reserve1;
    /* 0x18 */ unsigned int Reserve2;
    /* 0x1C */ unsigned int PdaAplNo;
    /* 0x20 */ unsigned char EntryName[32];
} McTableEntry; /* 0x40, name of ours */

typedef struct MC_JOBS {
    /* 0x0 */ signed char job;
    /* 0x1 */ signed char port;
    /* 0x2 */ short data;
} MC_JOBS; /* 0x4 */

/* state of the checksums and the coding of a save */
typedef struct MC_CODEC_DATA {
    /* 0x00 */ unsigned char key1[24];
    /* 0x18 */ unsigned char key2[16];
    /* 0x28 */ int mode;
    /* 0x2C */ int step;
    /* 0x30 */ u64 *pos;
    /* 0x34 */ int count;
    /* 0x38 */ int zcount;
    /* 0x3C */ unsigned int csum1;
    /* 0x40 */ unsigned int csum2;
    /* 0x48 */ u64 csum4;
} MC_CODEC_DATA; /* 0x50 */

/* the save the game continues from: mc (0x011F3310) */
typedef struct MC_WORK {
    /* 0x00 */ unsigned int status;
    /* 0x04 */ signed char x04;
    /* 0x05 */ signed char ls_port;
    /* 0x06 */ signed char ls_dir;
    /* 0x07 */ signed char ls_file;
    /* 0x08 */ unsigned int ls_dir_id;
    /* 0x0C */ int fd; /* in the work area in the beta */
} MC_WORK; /* 0x10 */

/* the work area: mcw (0x011F3300) points to it */
typedef struct MC_WORK2 {
    /* 0x00000 */ MC_DIRDATA dirdata;
    /* 0x00400 */ MC_SAVEDATA savedata;
    /* 0x02400 */ McTableEntry dirtbl[20];
    /* 0x02900 */ MC_FILEINFO tmpinfo[1485];
    /* 0x0CB6C */ MC_FILEINFO fileinfo[3][1485];
    /* 0x2B2B0 */ MC_JOBS jobs[16];
    /* 0x2B2F0 */ int x2B2F0[2][4];
    /* 0x2B310 */ short tmp_num;
    /* 0x2B312 */ signed char x2B312[99]; /* 1: this directory number is used */
    /* 0x2B375 */ signed char port;
    /* 0x2B376 */ signed char dirnum;
    /* 0x2B377 */ signed char x2B377;
    /* 0x2B378 */ signed char files;
    /* 0x2B379 */ signed char tbl_files;
    /* 0x2B37A */ signed char job;
    /* 0x2B37B */ signed char job_port;
    /* 0x2B37C */ signed char job_step;
    /* 0x2B37D */ signed char job_num;
    /* 0x2B37E */ signed char job_end;
    union {
        /* 0x2B380 */ short job_data;
        /* 0x2B380 */ signed char job_dir; /* when the job needs no more than a directory; name of ours */
    };
    /* 0x2B384 */ int result;
    /* 0x2B388 */ int type[2];
    /* 0x2B390 */ int free[2];
    /* 0x2B398 */ int format[2];
    /* 0x2B3A0 */ int info[2];
    /* 0x2B3A8 */ short filemax[3];
    /* 0x2B3AE */ signed char portstatus[3];
    /* 0x2B3B1 */ signed char dirstatus[3][99];
    /* 0x2B4DA */ signed char tmp_status[3];
    /* 0x2B4DD */ signed char x2B4DD[3];
    /* 0x2B4E0 */ int type_old;
    /* 0x2B4E4 */ short retry;
    /* 0x2B4E6 */ short info_count;
    /* 0x2B4E8 */ int x2B4E8;
    /* 0x2B4EC */ int fid[2];
    /* 0x2B4F4 */ short autoload;
    /* 0x2B4F6 */ short menu_base[3];
    /* 0x2B4FC */ short menu_num[3];
    /* 0x2B502 */ short x2B502;
    /* 0x2B504 */ short menu_timer;
    /* 0x2B506 */ signed char saveload;
    /* 0x2B507 */ signed char menu_step;
    /* 0x2B508 */ signed char menu_sstep;
    /* 0x2B509 */ signed char menu_info;
    /* 0x2B50A */ signed char menu_infotype;
    /* 0x2B50B */ signed char menu_port;
    /* 0x2B50C */ signed char menu_yesno;
    /* 0x2B50D */ signed char x2B50D;
    /* 0x2B50E */ signed char x2B50E;
    /* 0x2B510 */ float menu_scroll;
    /* 0x2B514 */ float menu_count;
    /* 0x2B518 */ float menu_an_count;
    /* 0x2B51C */ signed char extra_name[8];
    /* 0x2B524 */ int extra_adr; /* a pointer */
    /* 0x2B528 */ int extra_size;
    /* 0x2B52C */ int dirid[3][99];
    /* 0x2B9D0 */ unsigned int dirid_new;
    /* 0x2B9D4 */ signed char fname[68];
    /* 0x2BA18 */ u64 dtime[3];
    /* 0x2BA30 */ MC_FILEINFO *loaddata;
    /* 0x2BA38 */ MC_CODEC_DATA cd;
    /* 0x2BA88 */ Playing_Info x2BA88[2]; /* settings found on the two cards */
    /* 0x2BBB0 */ Playing_Info x2BBB0;
    /* 0x2BC44 */ signed char x2BC44[2][0x60]; /* their buttons */
} MC_WORK2; /* 0x2BD08, 2001: 0x20358 */

#endif
