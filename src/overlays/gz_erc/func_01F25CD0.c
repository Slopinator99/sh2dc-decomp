typedef int s32;
typedef float f32;
typedef s32 M2C_UNK;
typedef struct 
{
  long long lo;
  long long hi;
} Q128;
typedef struct CharaData_DemoList CharaData_DemoList;
typedef struct SubCharacter SubCharacter;
typedef struct _CL_HITPOLY_HEAD _CL_HITPOLY_HEAD;
typedef struct _CL_VHIT_CHARA _CL_VHIT_CHARA;
typedef struct _CL_VHIT_RESULT _CL_VHIT_RESULT;
typedef struct _CL_VHIT_WALL _CL_VHIT_WALL;
typedef struct _anon_anime_0 _anon_anime_0;
typedef struct _anon_anime_1 _anon_anime_1;
typedef union _anon_bg_chara_1 _anon_bg_chara_1;
typedef struct _anon_bg_chara_2 _anon_bg_chara_2;
typedef struct _anon_bg_chara_5 _anon_bg_chara_5;
typedef struct _anon_data_bg_0 _anon_data_bg_0;
typedef struct _anon_data_bg_1 _anon_data_bg_1;
typedef struct fsCdFile fsCdFile;
typedef union fsFile fsFile;
typedef union fsFileIndex fsFileIndex;
typedef struct fsHdFile fsHdFile;
typedef struct fsMgcFile fsMgcFile;
typedef struct fsMgfFile fsMgfFile;
typedef struct fsMgpFile fsMgpFile;
typedef struct shBattleArea shBattleArea;
typedef struct shBattleInfo shBattleInfo;
typedef struct shSkelton shSkelton;
struct CharaData_DemoList
{
  int kind;
  fsFileIndex *model;
  fsFileIndex *animation;
  fsFileIndex *shadow;
  fsFileIndex *cluster;
};
struct _CL_VHIT_CHARA
{
  SubCharacter *sc;
  float cp[4];
};
struct _CL_VHIT_WALL
{
  float cp[4];
  float nl[4];
  _CL_HITPOLY_HEAD *pd;
};
union _anon_bg_chara_1
{
  _CL_VHIT_WALL wall;
  _CL_VHIT_CHARA chara;
};
struct _CL_VHIT_RESULT
{
  int kind;
  _anon_bg_chara_1 hobj;
};
struct shBattleArea
{
  float center;
  float radius;
};
struct shBattleInfo
{
  float pos[4];
  float vec[4];
  unsigned short id;
  unsigned short kind;
  float dead_timer;
  float damage;
  float shock;
  int atk_result;
  float prev_atk_pos[4];
  SubCharacter *target;
  float hp;
  float hp_max;
  float hp_rate;
  unsigned int status;
  shBattleArea look;
  shBattleArea feel;
  unsigned char se;
};
struct _anon_bg_chara_5
{
  float d[4][4];
};
struct _anon_bg_chara_2
{
  float x;
  float y;
  float z;
  float w;
};
struct SubCharacter
{
  int index;
  unsigned int status;
  unsigned int sub_status;
  unsigned int sub_st;
  short kind;
  short id;
  unsigned int step;
  unsigned int model_type;
  _anon_bg_chara_2 pos;
  _anon_bg_chara_2 rot;
  _anon_bg_chara_2 pos_spd;
  _anon_bg_chara_2 rot_spd;
  _anon_bg_chara_5 mat;
  shSkelton *sk_top;
  float eye_y;
  float center_y;
  float spd;
  float spd_org;
  float spd_y;
  float spd_roty;
  float grnd_normal[4];
  float grnd_height;
  _anon_bg_chara_2 b_pos;
  _anon_bg_chara_2 b_rot;
  int en_first_status;
  int colis_fall_timer;
  shBattleInfo battle;
  _CL_VHIT_RESULT eye;
  void (*function)(SubCharacter *);
  void (*effecter_function)(SubCharacter *);
  SubCharacter *pre;
  SubCharacter *next;
  unsigned char work[4];
  void *enemy_p;
};
struct _anon_anime_1
{
  float x;
  float y;
  float z;
  float w;
};
struct _CL_HITPOLY_HEAD
{
  unsigned char kind;
  unsigned char shape;
  unsigned short pad;
  unsigned int weight;
  unsigned int material;
  int flg;
};
struct _anon_anime_0
{
  float d[4][4];
};
struct _anon_data_bg_0
{
  struct 
  {
    int type : 8;
    int number : 24;
  };
  int pad0;
  int pad1;
  int pad2;
};
struct _anon_data_bg_1
{
  fsFile *fp;
  char *name;
};
struct fsCdFile
{
  struct 
  {
    int type : 8;
    int number : 24;
  };
  char *name;
  int lsn;
  int size;
};
struct fsMgpFile
{
  struct 
  {
    int type : 8;
    int padding : 24;
  };
  fsFile *file;
  fsMgcFile *start;
  fsMgcFile *end;
};
struct fsHdFile
{
  struct 
  {
    int type : 8;
    int padding : 24;
  };
  char *name;
  int offset;
  int size;
};
struct fsMgfFile
{
  struct 
  {
    int type : 8;
    int padding : 24;
  };
  fsFile *parent;
  int offset;
  int size;
};
struct fsMgcFile
{
  struct 
  {
    int type : 8;
    int padding : 24;
  };
  fsFile *parent;
  char *start;
  char *end;
};
union fsFile
{
  _anon_data_bg_0 check;
  Q128 pack;
  fsCdFile cd;
  fsHdFile hd;
  fsMgcFile mgc;
  fsMgfFile mgf;
  fsMgpFile mgp;
};
union fsFileIndex
{
  _anon_data_bg_1 index;
  unsigned long long pack;
};
struct shSkelton
{
  shSkelton *next;
  shSkelton *parent;
  _anon_anime_0 src_m;
  _anon_anime_1 src_t;
  _anon_anime_0 des_m;
  _anon_anime_1 des_t;
  _anon_anime_1 axis;
  float theta;
  float xx;
  float yy;
  float zz;
  float xy;
  float yz;
  float zx;
  unsigned short c_count;
  unsigned short c_speed;
  char change;
  char reserved;
  char is_key;
  char pad;
  void *untouchable;
};
int func_1C6B10(int mode, int fid);
SubCharacter *func_1D8F40(short kind, short id, float *pos, float *rot, unsigned int status);
int func_214540(int lev);
void func_21F810(CharaData_DemoList *dlp, int status);
s32 func_2215F0();
M2C_UNK func_2227C0();
extern CharaData_DemoList D_01F27A20;
extern f32 D_01F27A90;
extern f32 D_01F27AB0;
extern f32 D_01F27AC0;
extern f32 D_01F27AD0;
extern M2C_UNK D_3D0730;
extern M2C_UNK D_3D32D8;
extern M2C_UNK D_3D34F8;

inline volatile s32 *inline_fn(int arg0)
{
  return (volatile s32 *) arg0;
}

void func_01F25CD0(void)
{
  SubCharacter *temp_v0;
  int new_var2;
  M2C_UNK *new_var;
  if (!((((*((volatile s32 *) 0x011377EC)) & 0xFFFFFFFF) >> 0x19) & 1))
  {
    new_var = &D_3D34F8;
    func_21F810(&D_01F27A20, 0);
    *((volatile s32 *) 0x01F27D00) = func_2215F0(&D_3D0730, 0x400);
    *inline_fn(0x01F27D08) = func_2215F0(&D_3D32D8, 0x200);
    *((volatile s32 *) 0x01F27D10) = func_2215F0(new_var, 0x200);
    func_1C6B10(0, -1);
    temp_v0 = func_1D8F40(0x109, 0, &D_01F27A90, &D_01F27AB0, 0);
    temp_v0->status |= 0x10;
    new_var2 = 0x40;
    func_2227C0(temp_v0, 0xFFB);
    func_1D8F40(0x517, 0x200 * 0, &D_01F27AC0, &D_01F27AD0, 0);
    func_214540(new_var2);
  }
}
