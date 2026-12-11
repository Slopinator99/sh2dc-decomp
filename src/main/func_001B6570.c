/* CFLAGS: -O2,p */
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
int func_001B61C0();
void func_001B6950();
void func_001B6970();
void func_001B6990();
void func_001BE010();
void func_001C4030();
int func_001C42C0();
int func_001C6B10();
int func_001D1100(int, u64);
int func_00198A60(int sd_no, float volume, int stereo);
char * func_001EC130();
void func_001F0D00(int type, float time);
int func_001F0F30();
int func_0025D940();
extern int D_003FF780;
extern int D_01137718;
extern char D_011C1E80[];
M2C_UNK func_0011FF20();
M2C_UNK func_001B69D0();

s32 func_001B6570(fsFileIndex *file, s32 msg) {
    switch (D_01137718) {
    case 0:
        func_0025D940(file, func_001EC130());
        func_001F0D00(1, 0.0f);
        func_001B6970();
        func_0011FF20(D_003FF780, 1);
        D_01137718 = 4;
        break;
    case 4:
        if ((func_001C6B10(1, -1) >= 0) && (func_001F0F30() != 0)) {
            func_001F0D00(4, 0.0f);
            D_01137718 = 7;
        }
        break;
    case 7:
        func_001B6990();
        func_001B61C0();
        func_001B69D0();
        if (func_001F0F30() != 0) {
            D_01137718 = 2;
        }
        break;
    case 2:
        func_001B6990();
        func_001B61C0();
        func_001B69D0();
        if ((func_001D1100(0, 0x100000ULL << 32) != 0) || (func_001D1100(0, 0x200000ULL << 32) != 0)) {
            func_001C4030(D_011C1E80, msg & 0xFFFF);
            func_00198A60(0x2B17, 1.0f, 0);
            D_01137718 = 3;
        }
        break;
    case 3:
        func_001B6990();
        func_001B61C0();
        func_001B6950();
        func_001B69D0();
        if (func_001C42C0() == -2) {
            func_001BE010();
            func_001F0D00(2, 0.0f);
            D_01137718 = 6;
        }
        break;
    case 6:
        func_001B6990();
        func_001B61C0();
        func_001B69D0();
        if (func_001F0F30() != 0) {
            D_01137718 = 0xB;
        }
        break;
    case 11:
        func_0011FF20(D_003FF780, 0);
        func_001F0D00(4, 0.0f);
        return 1;
    }
    return 0;
}
