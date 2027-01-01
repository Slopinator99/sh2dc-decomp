/* LoadBgEventLoadSync (src/LoadBg/loadbg_event.c, beta debug symbols, align) */
#include "version.h"

int _loadBgMem_ClearRequest();
int loadBgMem_SetRequest();
int _loadBgMem_SyncLoadUnits();
int loadBgMem_LoadRequest();
void LoadBgEventLoadSync();
extern char D_012246C0[];
extern char D_0122C6C0[];
extern char D_012346D8[];
extern int D_01234730;
void LoadBgEventLoadSync(void)
{
  int new_var2;
  char *new_var;
  new_var = D_012346D8;
  _loadBgMem_ClearRequest(V2001((new_var2 = 0x8000) + D_012246C0, D_012246C0));
  loadBgMem_SetRequest(D_0122C6C0, &D_01234730);
  _loadBgMem_SyncLoadUnits(D_0122C6C0);
  loadBgMem_LoadRequest(D_0122C6C0, new_var, 2, 2, 0, 0, 0, 0);
}
