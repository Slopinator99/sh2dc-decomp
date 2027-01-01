/* fsSubCmdRead (src/Multi_thr/filesys/filecmd.c, beta debug symbols, fill) */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"
#include "each.h"
#define ARG2 , arg2
#define PAR2 , s32 arg2

#define NULL ((void *)0)
typedef struct { long long lo; long long hi; } Q128;
typedef struct _anon_data_bg_0 _anon_data_bg_0;
typedef struct fsCdFile fsCdFile;
typedef union fsFile fsFile;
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
fsFile* fsSubCmdSetRealFile0();
int fsSubCmdRealRead();
int fsSubCmdRead();
int verbose();

s32 fsSubCmdRead(fsFile *fp, s8 *buf V2001S(PAR2, PAR2, )) {
    fsFile sp30;
    s32 temp_s0;

    if (fsSubCmdSetRealFile0(&sp30, fp) != NULL) {
        return 0;
    }
    temp_s0 = fsSubCmdRealRead(&sp30, buf V2001S(ARG2, ARG2, ));
    verbose(3, "filecmd.c:" EACH("1327", "1327", "1327", "1327", "1327", "1324", "1327") "> %s", sp30.cd.name);
    return temp_s0;
}
