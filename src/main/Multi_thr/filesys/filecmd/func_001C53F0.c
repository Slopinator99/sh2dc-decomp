/* ___fsSubCmdFixFile (src/Multi_thr/filesys/filecmd.c, beta debug symbols, exact) */
#include "types.h"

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

typedef s32 (*FixFn)(fsFile *);
extern FixFn *D_00366200;
extern s32 D_00366234;
extern FixFn D_00366238[];
extern FixFn D_00366278[];
fsFile *___fsSubCmdCheckCdHdFixFile(fsFile *);
s32 shPathCheckExecRoot(char *);

s32 ___fsSubCmdFixFile(fsFile *f) {
    s32 r;
    FixFn *fn;

    r = 0;
    if (___fsSubCmdCheckCdHdFixFile(f) == NULL) {
        r = 1;
    } else {
        fn = D_00366200;
        if ((f->check.type & 0xF) && shPathCheckExecRoot(f->cd.name) != 0) {
            switch (D_00366234) {
            case 1:
                fn = D_00366238;
                break;
            case 2:
                fn = D_00366278;
                break;
            }
        }
        while (*fn != NULL) {
            r = (*fn)(f);
            if (r != 0) {
                break;
            }
            fn++;
        }
    }
    if (r == 0) {
        f->cd.number = 0;
        f->check.type &= 0x7F;
        f->check.type |= 0x40;
    }
    return r;
}
