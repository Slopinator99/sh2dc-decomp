/* CFLAGS: -O1,p */
/* charaDramaAnimeExec: a name of ours, the original name is not known */
#include "types.h"
#include "version.h"

typedef int u128 __attribute__((mode(TI)));
typedef struct 
{
  u16 *p;
} Hp;
typedef struct 
{
  s32 unk0;
  s32 unk4;
  s8 p8[8];
  s16 unk10;
  s8 p12[0xE];
  f32 unk20[4];
  f32 unk30[4];
  s8 p40[0x240];
  s8 unk280[0x31];
  s8 unk2B1;
  s8 p2B2[6];
  u16 *unk2B8;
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
  if (s->unk2B1 == 2)
  {
    shCharacterDramaAnimeExecMain(s->unk280);
    switch (s->unk10)
    {
      case 0x102:
      case 0x103:
        shCharacterHumanDJAMESAnimeSet(s, *s->unk2B8);
        break;
      case 0x100:
      case 0x101:
        shCharacterHumanPJAMESAnimeSet(s, *s->unk2B8);
        break;
    }
  }
  shGetJamesLightPos_Calc();
}
#elif defined(VERSION_JP)
void charaDramaAnimeExec(S *s)
{
  if (D_003FF780->unk4 & 0x8000)
  {
    s = shCharacterGetSubCharacter(0x418, -1);
    if (s == 0)
    {
      s = shCharacterGetSubCharacter(0x705, -1);
    }
    if (s->unk2B1 == 2)
    {
      shCharacterDramaAnimeExecMain(s->unk280);
      {
        u16 h1 = *s->unk2B8;
        shCharacterObjectAnimeSet(s, h1);
      }
    }
  }
  else if (s->unk2B1 == 2)
  {
    shCharacterDramaAnimeExecMain(s->unk280);
    switch (s->unk10)
    {
      case 0x102:
      case 0x103:
        shCharacterHumanDJAMESAnimeSet(s, *s->unk2B8);
        break;
      case 0x100:
      case 0x101:
        shCharacterHumanPJAMESAnimeSet(s, *s->unk2B8);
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
  if (D_003FF780->unk4 & 0x8000)
  {
    o = shCharacterGetSubCharacter(0x418, -1);
    if (o == 0)
    {
      o = shCharacterGetSubCharacter(0x705, -1);
    }
    if (o->unk2B1 == 2)
    {
      shCharacterDramaAnimeExecMain(o->unk280);
      {
        u16 h1 = *o->unk2B8;
        {
          shCharacterObjectAnimeSet(o, h1);
        }
      }
    }
  }
  else
    if (o->unk2B1 == 2)
  {
    shCharacterDramaAnimeExecMain(o->unk280);
    switch (s->unk10)
    {
      case 0x102:

      case 0x103:
      {
        {
          S *h0 = s;
          shCharacterHumanDJAMESAnimeSet(s, *o->unk2B8);
        }
      }
        break;

      case 0x100:

      case 0x101:
        shCharacterHumanPJAMESAnimeSet(s, *o->unk2B8);
        break;

    }

  }
  UpdateMatrix(s, s->unk30, s->unk20);
  shGetJamesLightPos_Calc();
}
#endif
