/* file_trans_merge_to_direct (src/Multi_thr/filesys/fcread.c, beta debug symbols, exact) */
/* With FcFixFile, which keeps file->file in $a3 across this static helper (static-callee rule). */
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

extern s32 D_0058B548;

typedef struct {
    fsFile *file;
    char *name;
} fcFile;

static s32 func_0025D770(fcFile *arg0) {
    s32 r;
    fsFile *f;

    r = 0;
    f = arg0->file;
    if (D_0058B548 != 0 && (f->check.type & 0x10)) {
        f->cd.size = 0;
        f->cd.type = 3;
        f->cd.number = 0;
        f->cd.name = arg0->name;
        f->cd.lsn = 0;
        f->cd.size = 0;
        r = 1;
    }
    return r;
}

void warning_no_entry(int p0);
fsFile *fsCmdCheckFixFile(fsFile *f);
s32 fcFixFile(fsFile *f);

s32 FcFixFile(fcFile *file) {
    fsFile *f;

    if (file == 0) {
        warning_no_entry((int)file);
        return -1;
    }
    f = file->file;
    func_0025D770(file);
    f = fsCmdCheckFixFile(f);
    if (D_0058B548 != 0) {
        if (f != 0) {
            return fcFixFile(f);
        }
        return -1;
    } else {
        if (f != 0) {
            return fcFixFile(f);
        }
        return -1;
    }
}
