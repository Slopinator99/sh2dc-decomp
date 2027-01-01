/* LoadBgCharaLoadSync (src/LoadBg/loadbg_chara.c, beta debug symbols, fill) */
#include "types.h"

#define M2C_ERROR(d) (0)
typedef struct { long long lo; long long hi; } Q128;
typedef struct _anon_data_bg_0 _anon_data_bg_0;
typedef struct _anon_data_bg_1 _anon_data_bg_1;
typedef struct _loadBgMem_CacheCtrl _loadBgMem_CacheCtrl;
typedef struct _loadBgMem_UnitC _loadBgMem_UnitC;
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
struct _loadBgMem_CacheCtrl
{
	int UnitSize;
	int Units;
	char* Buffer;
	_loadBgMem_UnitC* UnitCArray;
	_loadBgMem_UnitC* headC;
	_loadBgMem_UnitC* tailC;
};
struct _loadBgMem_UnitC
{
	fsFileIndex* file;
	unsigned short unitID;
	unsigned short unitNo;
	_loadBgMem_UnitC* prevC;
	_loadBgMem_UnitC* nextC;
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
void BgCharaMan();
int _loadBgMem_ClearRequest();
int loadBgMem_SetRequest();
int _loadBgMem_SyncLoadUnits();
int loadBgMem_LoadRequest();
s32 func_00285970(f32);
void func_00285AE0();
void setslot();
void LoadBgCharaLoadSync();
extern int D_003A8240;
extern int D_003A82A0;
extern _loadBgMem_CacheCtrl D_003A81A8;

void LoadBgCharaLoadSync(void) {
    func_00285AE0();
    setslot(func_00285970(250.0f));
    _loadBgMem_ClearRequest(D_003A82A0);
    loadBgMem_SetRequest(D_003A82A0, &D_003A8240);
    _loadBgMem_SyncLoadUnits(D_003A82A0);
    BgCharaMan(loadBgMem_LoadRequest(D_003A82A0, &D_003A81A8, 2, 1, M2C_ERROR(/* Read from unset register $a4 */), M2C_ERROR(/* Read from unset register $a5 */), M2C_ERROR(/* Read from unset register $a6 */), M2C_ERROR(/* Read from unset register $a7 */)));
}
