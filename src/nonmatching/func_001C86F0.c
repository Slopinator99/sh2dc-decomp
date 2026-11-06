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

s32 func_001C4BD0(fsFile *);
s32 func_001C4F00(fsFile *, fsFile *);

s32 func_001C86F0(fsFile **pf, char **pbuf) {
    fsFile f;
    s32 n;
    s32 st;
    s32 num;
    char *buf;
    char *p;
    char c;

    if (func_001C4BD0(*pf) <= 0) {
        return 0;
    }
    if (func_001C4F00(&f, *pf) == 0) {
        return 0;
    }
    n = f.cd.size;
    if (n >= 0x7FE) {
        n = 0x7FE;
    }
    if (*(char *)(n - 1 + (s32)*pbuf) == 0x0A) {
        *(char *)(n + (s32)*pbuf) = 0;
    } else {
        *(char *)(n + (s32)*pbuf) = 0x0A;
        *(char *)(n + 1 + (s32)*pbuf) = 0;
    }
    st = 0;
    num = 0;
    for (p = *pbuf; *p != 0; p++) {
        c = *p;
        if (c == 0x0D) {
            continue;
        }
        if (c == 0x0A) {
            st = 0;
            continue;
        }
        switch (st) {
        case 0:
            if (c == 'B') {
                st = 2;
            } else {
                st = 1;
            }
            break;
        case 1:
            break;
        case 2:
            if (c == ':') {
                num = 1;
                st++;
            }
            break;
        default:
            if (c >= '0' && c <= '9') {
                num = num * 10 + (c - '0');
                st++;
            }
            if (num > 100000) {
                n = num - 100000;
                if (n != 20228) {
                    n = 0;
                }
                return n;
            }
            break;
        }
    }
    return -1;
}
