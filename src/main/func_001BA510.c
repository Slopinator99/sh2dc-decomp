/* RoomNameLastStage (src/Event/stg_name.c, beta debug symbols, exact) */

int RoomNameLastStage(int a0)
{
  unsigned short new_var;
  int b = (a0 & 1) ? (1) : (0);
  int c;
  int t = (a0 - ((a0 & 0x20) ? (0x20) : (0))) - b;
  switch (t)
  {
    case 0x1D0:
      new_var = 0xBC;
      return new_var;

    case 0x210:
      return 0xBD;

  }

  return 0;
}
