/* _loadBgMem_CleanupNonRequest (src/LoadBg/loadbg_mem.c, beta debug symbols, fill) */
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
int _loadBgMem_CmpUnitLR();
int _loadBgMem_ClearUnitL();
int _loadBgMem_CleanupNonRequest();

s32 _loadBgMem_CleanupNonRequest(_loadBgMem_LoadCtrl *ctrl) {
    _loadBgMem_UnitL *var_s0;
    _loadBgMem_UnitR *var_s1;
    s32 temp_v0;
    s32 var_s2;
    s32 temp_s3;
    s32 var_s4;

    if (ctrl == NULL) {
        return 0;
    }
    temp_s3 = ctrl->Units;
    var_s4 = 1;
    var_s2 = 0;
    var_s0 = ctrl->UnitLArray;
    var_s1 = ctrl->UnitRArray;
    while (var_s2 < temp_s3) {
        temp_v0 = _loadBgMem_CmpUnitLR(var_s0, var_s1);
        switch (temp_v0) {
        case -5:
        case -4:
        case -2:
        case -1:
        case 0:
        case 1:
        case 3:
        case 4:
            break;
        case -3:
        case 2:
            if (_loadBgMem_ClearUnitL(var_s0) != 1) {
                var_s4 = 0;
            }
            break;
        }
        var_s2 += 1;
        var_s0++;
        var_s1++;
    }
    return var_s4;
}
