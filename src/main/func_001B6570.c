/* CFLAGS: -O2,p */
#include "types.h"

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
int EvSubPictureDisplayOnly();
void EvSubPictureFilter();
void EvSubPictureInit();
void EvSubPictureStart();
void fontClear();
void fontMessageNum();
int fontGetStatus();
int fsSync();
int func_001D1100(int, u64);
int SeCall(int sd_no, float volume, int stereo);
char * func_001EC130();
void ScreenEffectFadeStart(int type, float time);
int ScreenEffectFadeCheck();
int FcRead();
extern int D_003FF780;
extern int ev_s_step;
extern char D_011C1E80[];
s32 func_0011FF20();
s32 func_001B69D0();

s32 func_001B6570(fsFileIndex *file, s32 msg) {
    switch (ev_s_step) {
    case 0:
        FcRead(file, func_001EC130());
        ScreenEffectFadeStart(1, 0.0f);
        EvSubPictureInit();
        func_0011FF20(D_003FF780, 1);
        ev_s_step = 4;
        break;
    case 4:
        if ((fsSync(1, -1) >= 0) && (ScreenEffectFadeCheck() != 0)) {
            ScreenEffectFadeStart(4, 0.0f);
            ev_s_step = 7;
        }
        break;
    case 7:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_001B69D0();
        if (ScreenEffectFadeCheck() != 0) {
            ev_s_step = 2;
        }
        break;
    case 2:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_001B69D0();
        if ((func_001D1100(0, 0x100000ULL << 32) != 0) || (func_001D1100(0, 0x200000ULL << 32) != 0)) {
            fontMessageNum(D_011C1E80, msg & 0xFFFF);
            SeCall(0x2B17, 1.0f, 0);
            ev_s_step = 3;
        }
        break;
    case 3:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        EvSubPictureFilter();
        func_001B69D0();
        if (fontGetStatus() == -2) {
            fontClear();
            ScreenEffectFadeStart(2, 0.0f);
            ev_s_step = 6;
        }
        break;
    case 6:
        EvSubPictureStart();
        EvSubPictureDisplayOnly();
        func_001B69D0();
        if (ScreenEffectFadeCheck() != 0) {
            ev_s_step = 0xB;
        }
        break;
    case 11:
        func_0011FF20(D_003FF780, 0);
        ScreenEffectFadeStart(4, 0.0f);
        return 1;
    }
    return 0;
}
