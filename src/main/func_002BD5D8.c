/* CC: ee-gcc -O2 -G8 */
/* sceScfGetLocalTimefromRTC (libscf): named after the public Sony SDK function that does the same */
#include "types.h"
#include "version.h"
#include "scf_2001.h"

s32 sceScfGetTimeZone();
s32 sceScfGetSummerTime();
s32 scfAddMinutes(s32, s32);
void sceScfGetLocalTimefromRTC(s32 arg0)
{
  int new_var;
  s32 temp_s1;
  new_var = 0x21C;
  temp_s1 = sceScfGetTimeZone();
#ifdef VERSION_2001
  { int n = sceScfGetSummerTime() * 60; n -= 540; temp_s1 += n; }
  SCF_ASSERT(arg0, 455, scf_null)
  scfAddMinutes(arg0, temp_s1);
#else
  scfAddMinutes(arg0, temp_s1 + ((sceScfGetSummerTime() * 0x3C) - new_var));
#endif
}
