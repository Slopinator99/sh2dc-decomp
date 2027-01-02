/* CFLAGS: -O1,p */
/* charaDramaAnimeExec: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct 
{
  s32 index;
  s32 status;
  s8 p8[8];
  s16 kind;
  s8 p12[0xE];
  f32 pos[4];
  f32 rot[4];
  s8 p40[0x240];
  s8 unk280[0x31];
  s8 anime_comp_type;
  s8 p2B2[6];
  u16 *anime_anim_b;
} S;
extern S *D_003FF780;
S *shCharacterGetSubCharacter(s32, s32);
void shCharacterDramaAnimeExecMain(void *);
void shCharacterObjectAnimeSet(S *, u16);
void shCharacterHumanDJAMESAnimeSet(S *, s64);
void shCharacterHumanPJAMESAnimeSet();
void UpdateMatrix();
void shGetJamesLightPos_Calc(void);
#if defined(VERSION_2001) && !defined(VERSION_PAL) && !defined(VERSION_JP)
void charaDramaAnimeExec(S *s)
{
  if (s->anime_comp_type == 2)
  {
    shCharacterDramaAnimeExecMain(s->unk280);
    switch (s->kind)
    {
      case 0x102:
      case 0x103:
        shCharacterHumanDJAMESAnimeSet(s, *s->anime_anim_b);
        break;
      case 0x100:
      case 0x101:
        shCharacterHumanPJAMESAnimeSet(s, *s->anime_anim_b);
        break;
    }
  }
  shGetJamesLightPos_Calc();
}
#elif defined(VERSION_JP)
void charaDramaAnimeExec(S *s)
{
  if (D_003FF780->status & 0x8000)
  {
    s = shCharacterGetSubCharacter(0x418, -1);
    if (s == 0)
    {
      s = shCharacterGetSubCharacter(0x705, -1);
    }
    if (s->anime_comp_type == 2)
    {
      shCharacterDramaAnimeExecMain(s->unk280);
      {
        u16 h1 = *s->anime_anim_b;
        shCharacterObjectAnimeSet(s, h1);
      }
    }
  }
  else if (s->anime_comp_type == 2)
  {
    shCharacterDramaAnimeExecMain(s->unk280);
    switch (s->kind)
    {
      case 0x102:
      case 0x103:
        shCharacterHumanDJAMESAnimeSet(s, *s->anime_anim_b);
        break;
      case 0x100:
      case 0x101:
        shCharacterHumanPJAMESAnimeSet(s, *s->anime_anim_b);
        break;
    }
  }
  shGetJamesLightPos_Calc();
}
#else
void charaDramaAnimeExec(S *s)
{
  S *o;
  o = s;
  if (D_003FF780->status & 0x8000)
  {
    o = shCharacterGetSubCharacter(0x418, -1);
    if (o == 0)
    {
      o = shCharacterGetSubCharacter(0x705, -1);
    }
    if (o->anime_comp_type == 2)
    {
      shCharacterDramaAnimeExecMain(o->unk280);
      {
        u16 h1 = *o->anime_anim_b;
        {
          shCharacterObjectAnimeSet(o, h1);
        }
      }
    }
  }
  else
    if (o->anime_comp_type == 2)
  {
    shCharacterDramaAnimeExecMain(o->unk280);
    switch (s->kind)
    {
      case 0x102:

      case 0x103:
      {
        {
          S *h0 = s;
          shCharacterHumanDJAMESAnimeSet(s, *o->anime_anim_b);
        }
      }
        break;

      case 0x100:

      case 0x101:
        shCharacterHumanPJAMESAnimeSet(s, *o->anime_anim_b);
        break;

    }

  }
  UpdateMatrix(s, s->rot, s->pos);
  shGetJamesLightPos_Calc();
}
#endif
