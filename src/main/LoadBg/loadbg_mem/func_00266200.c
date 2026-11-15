/* _loadBgMem_CleanupNonRequest (src/LoadBg/loadbg_mem.c, beta debug symbols, fill) */
typedef signed char s8; typedef unsigned char u8; typedef short s16; typedef unsigned short u16;
typedef int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
typedef float f32; typedef double f64; typedef s32 M2C_UNK; typedef s8 M2C_UNK8; typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32; typedef s64 M2C_UNK64;
#define M2C_FIELD(e, t, o) (*(t)((s8 *)(e) + (o)))
#define M2C_BITWISE(t, e) ((t)(e))
#define M2C_ERROR(d) (0)
#define M2C_SYNC() (0)
#define M2C_BREAK() (0)
#define M2C_TRAP_IF(c) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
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
int func_00265370();
int func_00265540();
int func_00266200();

s32 func_00266200(_loadBgMem_LoadCtrl *ctrl) {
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
        temp_v0 = func_00265370(var_s0, var_s1);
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
            if (func_00265540(var_s0) != 1) {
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
