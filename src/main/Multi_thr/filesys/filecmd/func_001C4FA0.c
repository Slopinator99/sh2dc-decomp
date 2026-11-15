/* ___fsSubCmdCdCommonFixFile (src/Multi_thr/filesys/filecmd.c, beta debug symbols, exact) */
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

typedef struct {
    u32 lsn;
    u32 size;
    char name[16];
    u8 date[8];
    u8 pad[12];
} sceCdlFILE;

extern fsFile *D_003CC700;
extern s32 D_00366220;
s32 func_001C4F30(fsFile *);
s32 func_001C6A20(char *, char *);
s32 func_001C6A40(char *, char *);
s32 func_001C7FF0(sceCdlFILE *, char *);

s32 func_001C4FA0(fsFile *f) {
    sceCdlFILE loc;
    char path[0x100];
    s32 r;
    s32 t;

    if (f == D_003CC700) {
        r = func_001C4F30(f);
    } else {
        t = f->check.type;
        if (t & 0x40) {
            r = 1;
        } else {
            r = 1;
            if (t & 0x20) {
                if (func_001C6A20(path, f->cd.name) == 0) {
                    r = 0;
                }
            } else {
                if (func_001C6A40(path, f->cd.name) == 0) {
                    r = 0;
                }
            }
            if (r != 0 && D_00366220 == 0) {
                r = 0;
            }
            if (r != 0 && func_001C7FF0(&loc, path) == 0) {
                f->cd.number = 0;
                r = -1;
            }
            if (r != 0) {
                f->check.type &= 0x7F;
                f->check.type |= 0x40;
                f->cd.number = D_00366220;
                f->cd.lsn = loc.lsn;
                f->cd.size = loc.size;
                r = 2;
            }
        }
    }
    return r;
}
