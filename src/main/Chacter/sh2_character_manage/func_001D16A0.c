/* CFLAGS: -O2,p */
#include "sub_character.h"
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef SubCharacter SubCharacter;
extern SubCharacter *D_00406594;
void func_00144790(s32);
void func_0011F8E0(SubCharacter *);
s32 func_001D16A0(SubCharacter *scp, s16 kind, s16 id)
{
  s32 delete_on;
  SubCharacter *del_scp;
  delete_on = 0;
  if (scp)
  {
    del_scp = scp;
  }
  else
  {
    for (del_scp = D_00406594; del_scp; del_scp = del_scp->next)
    {
      if ((del_scp->kind == kind) && (del_scp->id == id))
      {
        delete_on = 1;
        break;
      }
    }

    if (!delete_on)
      del_scp = 0;
  }
  if (del_scp == 0)
    return 0;
  if (((del_scp->kind >> 8) == 2) || (del_scp->kind == 0x421))
  {
    func_00144790((*(s32 *)&del_scp->enemy_p));
  }
  func_0011F8E0(del_scp);
  return 1;
}
