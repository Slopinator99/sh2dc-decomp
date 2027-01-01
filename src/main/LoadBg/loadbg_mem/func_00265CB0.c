/* _loadBgMem_ClearRequest (src/LoadBg/loadbg_mem.c, beta debug symbols, align) */
#include "types.h"

#define NULL ((void *)0)
typedef struct { long long lo; long long hi; } Q128;
typedef struct _anon_data_bg_0 _anon_data_bg_0;
typedef struct _anon_data_bg_1 _anon_data_bg_1;
typedef struct _loadBgMem_LoadCtrl _loadBgMem_LoadCtrl;
typedef struct _loadBgMem_UnitL _loadBgMem_UnitL;
typedef struct _loadBgMem_UnitR _loadBgMem_UnitR;
typedef struct fsCdFile fsCdFile;
typedef union fsFile fsFile;
typedef union fsFileIndex fsFileIndex;
typedef struct fsHdFile fsHdFile;
typedef struct fsMgcFile fsMgcFile;
typedef struct fsMgfFile fsMgfFile;
typedef struct fsMgpFile fsMgpFile;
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
struct _loadBgMem_UnitL
{
	fsFileIndex* file;
	unsigned short unitID;
	unsigned short unitNo;
	int fid;
	int pad;
};
struct _loadBgMem_UnitR
{
	fsFileIndex* file;
	unsigned short unitID;
	unsigned short unitNo;
	int sectID;
	_loadBgMem_UnitR* nextR;
};
struct _loadBgMem_LoadCtrl
{
	int UnitSize;
	int Units;
	char* Buffer;
	_loadBgMem_UnitL* UnitLArray;
	_loadBgMem_UnitR* UnitRArray;
	_loadBgMem_UnitR* headR;
};
struct fsCdFile
{
	struct
	{
		int type : 8;
		int number : 24;
	};
	char* name;
	int lsn;
	int size;
};
struct fsMgpFile
{
	struct
	{
		int type : 8;
		int padding : 24;
	};
	fsFile* file;
	fsMgcFile* start;
	fsMgcFile* end;
};
struct fsHdFile
{
	struct
	{
		int type : 8;
		int padding : 24;
	};
	char* name;
	int offset;
	int size;
};
struct fsMgfFile
{
	struct
	{
		int type : 8;
		int padding : 24;
	};
	fsFile* parent;
	int offset;
	int size;
};
struct fsMgcFile
{
	struct
	{
		int type : 8;
		int padding : 24;
	};
	fsFile* parent;
	char* start;
	char* end;
};
union fsFile
{
	_anon_data_bg_0 check;
	Q128 pack;
	fsCdFile cd;
	fsHdFile hd;
	fsMgcFile mgc;
	fsMgfFile mgf;
	fsMgpFile mgp;
};
union fsFileIndex
{
	_anon_data_bg_1 index;
	unsigned long long pack;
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
