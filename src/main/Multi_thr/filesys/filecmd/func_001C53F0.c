/* ___fsSubCmdFixFile (src/Multi_thr/filesys/filecmd.c, beta debug symbols, exact) */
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

typedef s32 (*FixFn)(fsFile *);
extern FixFn *D_00366200;
extern s32 D_00366234;
extern FixFn D_00366238[];
extern FixFn D_00366278[];
fsFile *func_001C4A00(fsFile *);
s32 func_001C65E0(char *);

s32 func_001C53F0(fsFile *f) {
    s32 r;
    FixFn *fn;

    r = 0;
    if (func_001C4A00(f) == NULL) {
        r = 1;
    } else {
        fn = D_00366200;
        if ((f->check.type & 0xF) && func_001C65E0(f->cd.name) != 0) {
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
