/* CFLAGS: -O2,p */
#include "types.h"
#include "version.h"

typedef struct { long long lo; long long hi; } Q128;
typedef struct _anon_data_bg_0 _anon_data_bg_0;
typedef struct _anon_data_bg_1 _anon_data_bg_1;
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
int loadBg2x2_GetSlotOutdoor();
int loadBg2x2_GetFreeSlotIndoor();
extern s32 D_003D2B08;
extern s32 D_003D2B10;
extern s32 D_003D2B18;
extern s32 D_003D2B20;
extern s32 D_003D2B28;
extern s32 D_003D2B30;
extern s32 D_003D2B38;
extern s32 D_003D2B40;
extern s32 D_003D2B48;
extern s32 D_003D2B50;
extern s32 D_003D2B58;
extern s32 D_003D2B60;
extern s32 D_003D2B68;
extern s32 D_003D2B70;
extern s32 D_003D2B78;
extern s32 D_003D2B80;
extern s32 D_003D2B88;
extern s32 D_003D2B90;
extern s32 D_003D2B98;
extern s32 D_003D2BA0;
extern s32 D_003D40A8;

s32 MovieSelectSlot(fsFileIndex *id) {
    s32 var_v0;

    if ((s32)id == (s32)&D_003D2B08) {
        var_v0 = loadBg2x2_GetSlotOutdoor(1, 4);
    } else if ((s32)id == (s32)&D_003D2B38) {
        var_v0 = loadBg2x2_GetSlotOutdoor(1, 4);
    } else if ((s32)id == (s32)&D_003D2B10) {
        var_v0 = loadBg2x2_GetFreeSlotIndoor(0xBD);
    } else if ((s32)id == (s32)&D_003D2B30) {
        var_v0 = loadBg2x2_GetSlotOutdoor(-1, -1);
    } else if ((s32)id == (s32)&D_003D2B18) {
        var_v0 = loadBg2x2_GetFreeSlotIndoor(2);
    } else 
#ifndef VERSION_2001
if ((s32)id == (s32)&D_003D40A8) {
        var_v0 = loadBg2x2_GetSlotOutdoor(0, 1);
    } else
#endif
if ((s32)id == (s32)&D_003D2B20) {
        var_v0 = loadBg2x2_GetSlotOutdoor(-2, -5);
    } else if ((s32)id == (s32)&D_003D2B28) {
        var_v0 = loadBg2x2_GetFreeSlotIndoor(0xBC);
    } else if ((s32)id == (s32)&D_003D2B40) {
        var_v0 = loadBg2x2_GetFreeSlotIndoor(0x1E);
    } else if ((s32)id == (s32)&D_003D2B48) {
        var_v0 = loadBg2x2_GetSlotOutdoor(0, -1);
    } else if ((s32)id == (s32)&D_003D2B50) {
        var_v0 = loadBg2x2_GetSlotOutdoor(0, 1);
    } else if ((s32)id == (s32)&D_003D2B58) {
        var_v0 = loadBg2x2_GetFreeSlotIndoor(0x24);
    } else if ((s32)id == (s32)&D_003D2B60) {
        var_v0 = loadBg2x2_GetFreeSlotIndoor(0x6C);
    } else if ((s32)id == (s32)&D_003D2B68) {
        var_v0 = loadBg2x2_GetFreeSlotIndoor(0x6C);
    } else if ((s32)id == (s32)&D_003D2B70) {
        var_v0 = loadBg2x2_GetFreeSlotIndoor(0xA2);
    } else if ((s32)id == (s32)&D_003D2B78) {
        var_v0 = -1;
    } else if ((s32)id == (s32)&D_003D2B80) {
        var_v0 = -1;
    } else if ((s32)id == (s32)&D_003D2BA0) {
        var_v0 = loadBg2x2_GetFreeSlotIndoor(0xBF);
    } else if ((s32)id == (s32)&D_003D2B88) {
        var_v0 = loadBg2x2_GetFreeSlotIndoor(0x89);
    } else if ((s32)id == (s32)&D_003D2B90) {
        var_v0 = loadBg2x2_GetFreeSlotIndoor(0x59);
    } else if ((s32)id == (s32)&D_003D2B98) {
        var_v0 = loadBg2x2_GetFreeSlotIndoor(1);
    } else {
        var_v0 = -1;
    }
    (0 <= var_v0) && (var_v0 < 8);
    return var_v0;
}
