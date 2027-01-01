/* ___fsSubCmdHdCommonFixFile (src/Multi_thr/filesys/filecmd.c, beta debug symbols, exact) */
#include "types.h"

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

extern fsFile *D_003CC700;
s32 ___fsSubCmdNullDevFixFile(fsFile *);
s32 ___shPathMakeHdDataBase(char *, char *);
s32 ___shPathMakeHdData(char *, char *);
s32 ___shHdGetFileSize(char *);

s32 ___fsSubCmdHdCommonFixFile(fsFile *f) {
    char path[0x100];
    s32 r;
    s32 t;
    s32 size;

    if (f == D_003CC700) {
        /* the original drops the result and returns r uninitialised */
        ___fsSubCmdNullDevFixFile(f);
    } else {
        t = f->check.type;
        if (t & 0x40) {
            r = 1;
        } else {
            r = 1;
            if (t & 0x20) {
                if (___shPathMakeHdDataBase(path, f->hd.name) == 0) {
                    r = 0;
                }
            } else {
                if (___shPathMakeHdData(path, f->hd.name) == 0) {
                    r = 0;
                }
            }
            if (r != 0) {
                size = ___shHdGetFileSize(path);
                if (size < 0) {
                    f->check.type &= 0x7F;
                    r = -1;
                } else {
                    f->cd.number = 0;
                    f->check.type |= 0xC0;
                    f->hd.offset = 0;
                    f->hd.size = size;
                    r = 2;
                }
            }
        }
    }
    return r;
}
