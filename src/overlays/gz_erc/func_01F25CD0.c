#include "types.h"
#include "sub_character.h"

typedef struct 
{
  long long lo;
  long long hi;
} Q128;
typedef struct CharaData_DemoList CharaData_DemoList;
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
struct CharaData_DemoList
{
  int kind;
  fsFileIndex *model;
  fsFileIndex *animation;
  fsFileIndex *shadow;
  fsFileIndex *cluster;
};
union _anon_bg_chara_1
{
  _CL_VHIT_WALL wall;
  _CL_VHIT_CHARA chara;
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
struct _anon_anime_1
{
  float x;
  float y;
  float z;
  float w;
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
int fsSync(int mode, int fid);
SubCharacter *CharaWorkCreate(short kind, short id, float *pos, float *rot, unsigned int status);
int EFCTSetRainDrop(int lev);
void CharaDataLoadDemo(CharaData_DemoList *dlp, int status);
s32 func_2215F0();
s32 shCharacterHumanMRYAnimeSetP();
extern CharaData_DemoList D_01F27A20;
extern f32 D_01F27A90;
extern f32 D_01F27AB0;
extern f32 D_01F27AC0;
extern f32 D_01F27AD0;
extern s32 D_3D0730;
extern s32 D_3D32D8;
extern s32 D_3D34F8;

inline volatile s32 *inline_fn(int arg0)
{
  return (volatile s32 *) arg0;
}

void func_01F25CD0(void)
{
  SubCharacter *temp_v0;
  int new_var2;
  s32 *new_var;
  if (!((((*((volatile s32 *) 0x011377EC)) & 0xFFFFFFFF) >> 0x19) & 1))
  {
    new_var = &D_3D34F8;
    CharaDataLoadDemo(&D_01F27A20, 0);
    *((volatile s32 *) 0x01F27D00) = func_2215F0(&D_3D0730, 0x400);
    *inline_fn(0x01F27D08) = func_2215F0(&D_3D32D8, 0x200);
    *((volatile s32 *) 0x01F27D10) = func_2215F0(new_var, 0x200);
    fsSync(0, -1);
    temp_v0 = CharaWorkCreate(0x109, 0, &D_01F27A90, &D_01F27AB0, 0);
    temp_v0->status |= 0x10;
    new_var2 = 0x40;
    shCharacterHumanMRYAnimeSetP(temp_v0, 0xFFB);
    CharaWorkCreate(0x517, 0x200 * 0, &D_01F27AC0, &D_01F27AD0, 0);
    EFCTSetRainDrop(new_var2);
  }
}
