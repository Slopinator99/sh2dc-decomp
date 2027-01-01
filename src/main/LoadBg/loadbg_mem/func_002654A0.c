/* _loadBgMem_SyncUnitL (src/LoadBg/loadbg_mem.c, beta debug symbols, exact) */
#include "types.h"
#include "sh2_types.h"

#define NULL ((void *)0)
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
int fsSync();
int _loadBgMem_SyncUnitL();

s32 _loadBgMem_SyncUnitL(_loadBgMem_UnitL *UnitL) {
    s32 temp_a1;

    if (UnitL == NULL) {
        return -2;
    }
    if (UnitL->file == NULL) {
        UnitL->unitID = 0;
        UnitL->fid = -1;
        return -1;
    }
    temp_a1 = UnitL->fid;
    if (temp_a1 < 0) {
        return 1;
    }
    if (fsSync(1, temp_a1) < 0) {
        return 0;
    }
    UnitL->fid = -1;
    return 2;
}
