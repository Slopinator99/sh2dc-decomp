/* _loadBgMem_ClearRequest (src/LoadBg/loadbg_mem.c, beta debug symbols, align) */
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
int _loadBgMem_ClearRequest();

s32 _loadBgMem_ClearRequest(_loadBgMem_LoadCtrl *ctrl) {
    _loadBgMem_UnitR *u;
    s32 i;
    s32 n;

    if (ctrl == NULL) {
        return 0;
    }
    n = ctrl->Units;
    i = 0;
    u = ctrl->UnitRArray;
    for (; i < n; i++, u++) {
        u->file = NULL;
        u->unitID = 0;
        u->unitNo = i;
        u->sectID = 0;
        u->nextR = NULL;
    }
    ctrl->headR = NULL;
    return 1;
}
