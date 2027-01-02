/* CFLAGS: -O1,p */
#include "types.h"

s32 playerSetEventFlag4000();
s32 EvSubQuestion();
s32 fontGetStatus();
s32 playerRequestEventAnime();
s32 func_01F268E0(void)
{
  s32 temp_v1;
  temp_v1 = *((volatile s32 *) 0x01137720);
  switch (temp_v1)
  {
    case 0:
      playerSetEventFlag4000(*((volatile s32 *) 0x3FF780), 1);
      playerRequestEventAnime(0x65);
      *((volatile s32 *) 0x01137720) = 0xA;
      *((volatile s32 *) 0x01137718) = 0;

    case 10:
 do { if (EvSubQuestion(0x25) != 0) { if (fontGetStatus() == 0) { *((volatile s32 *) 0x011377DC) = (*((volatile s32 *) 0x011377DC)) | 0x100000; } *((volatile s32 *) 0x01137720) = 0xD; *((volatile s32 *) 0x01137718) = 0; case 13: playerSetEventFlag4000(*((volatile s32 *) 0x3FF780), 0); return 1; } } while (0);

    default:
      return 0;

  }

}
