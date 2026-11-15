/* LoadBgCharaIsLoadSlot (src/LoadBg/loadbg_chara.c, beta debug symbols, fill) */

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
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
M2C_UNK func_00265CB0();
M2C_UNK func_00265D20();
M2C_UNK func_00265FC0();
s32 func_00266080();
extern M2C_UNK D_003A7F90;
extern s8 *D_003A8294;
extern s32 D_003A82A0;
s32 func_00285E50(s32 arg0)
{
  s32 var_v0;
  (arg0 >= 0) && (arg0 < 2);
  D_003A8294 = (((s8 *) (&D_003A7F90)) + (arg0 * (0x14 & 0xFFu))) + 0x2BC;
  func_00265CB0(D_003A82A0);
  func_00265D20(D_003A82A0, &D_003A8294);
  func_00265FC0(D_003A82A0);
  var_v0 = !func_00266080(D_003A82A0, 0);
  if (var_v0 == 0)
  {
    var_v0 = !D_003A82A0;
  }
  return var_v0;
}
