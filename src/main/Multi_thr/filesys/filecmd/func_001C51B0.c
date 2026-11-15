/* ___fsSubCmdHdCommonFixFile (src/Multi_thr/filesys/filecmd.c, beta debug symbols, exact) */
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

extern fsFile *D_003CC700;
s32 func_001C4F30(fsFile *);
s32 func_001C6A60(char *, char *);
s32 func_001C6A80(char *, char *);
s32 func_001C8650(char *);

s32 func_001C51B0(fsFile *f) {
    char path[0x100];
    s32 r;
    s32 t;
    s32 size;

    if (f == D_003CC700) {
        /* the original drops the result and returns r uninitialised */
        func_001C4F30(f);
    } else {
        t = f->check.type;
        if (t & 0x40) {
            r = 1;
        } else {
            r = 1;
            if (t & 0x20) {
                if (func_001C6A60(path, f->hd.name) == 0) {
                    r = 0;
                }
            } else {
                if (func_001C6A80(path, f->hd.name) == 0) {
                    r = 0;
                }
            }
            if (r != 0) {
                size = func_001C8650(path);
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
