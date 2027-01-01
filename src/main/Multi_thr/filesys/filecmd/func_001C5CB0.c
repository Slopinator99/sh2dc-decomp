/* fsSubCmdRealRead (src/Multi_thr/filesys/filecmd.c, beta debug symbols, align) */
#include "types.h"
#include "jp_as_eu.h"
#include "version.h"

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

extern fsFile *D_003CC700;
extern s32 (*D_00366288)(char *, int, int, void *);
void UtilMemSet(void *, s32, s32);
s32 fsSubCmdCdRead();
s32 shPathMakeHdDataBase(char *, char *);
s32 shPathMakeHdData(char *, char *);

s32 fsSubCmdRealRead(fsFile *f, void *buf, s32 arg2) {
    char path[0x100];
    s32 t;

    if (f == D_003CC700) {
        if (buf != NULL) {
            UtilMemSet(buf, 0, f->hd.offset);
        }
        return 1;
    }
    if (f->cd.number != 0) {
#if defined(VERSION_2001) && !defined(VERSION_PAL)
        return fsSubCmdCdRead(f->cd.lsn, (f->cd.size + 0x7FF) / 2048, buf);
#else
        return fsSubCmdCdRead(f->cd.lsn, (f->cd.size + 0x7FF) / 2048, buf, arg2);
#endif
    }
    t = f->check.type;
    if (t & 0x80) {
        char *name = f->hd.name;
        if (t & 0x20) {
            if (shPathMakeHdDataBase(path, name) == 0) {
                return 0;
            }
        } else {
            if (shPathMakeHdData(path, name) == 0) {
                return 0;
            }
        }
        return D_00366288(path, f->hd.offset, f->hd.size, buf);
    }
    return 0;
}
