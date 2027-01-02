/* LoadBgCharaLoadSync (src/LoadBg/loadbg_chara.c, beta debug symbols, fill) */
#include "types.h"
#include "sh2_types.h"

#define M2C_ERROR(d) (0)
typedef struct _anon_data_bg_0 _anon_data_bg_0;
typedef struct _anon_data_bg_1 _anon_data_bg_1;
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
	fsFile* fp;
	char* name;
};
void BgCharaMan();
int _loadBgMem_ClearRequest();
int loadBgMem_SetRequest();
int _loadBgMem_SyncLoadUnits();
int loadBgMem_LoadRequest();
s32 bgBlocksAround(f32);
void bgCharaGetWorkAddr();
void setslot();
void LoadBgCharaLoadSync();
extern int D_003A8240;
extern int D_003A82A0;
extern _loadBgMem_CacheCtrl D_003A81A8;

void LoadBgCharaLoadSync(void) {
    bgCharaGetWorkAddr();
    setslot(bgBlocksAround(250.0f));
    _loadBgMem_ClearRequest(D_003A82A0);
    loadBgMem_SetRequest(D_003A82A0, &D_003A8240);
    _loadBgMem_SyncLoadUnits(D_003A82A0);
    BgCharaMan(loadBgMem_LoadRequest(D_003A82A0, &D_003A81A8, 2, 1, M2C_ERROR(/* Read from unset register $a4 */), M2C_ERROR(/* Read from unset register $a5 */), M2C_ERROR(/* Read from unset register $a6 */), M2C_ERROR(/* Read from unset register $a7 */)));
}
