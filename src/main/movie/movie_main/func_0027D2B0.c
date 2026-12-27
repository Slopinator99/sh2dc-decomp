/* CFLAGS: -O2,p */
#include "version.h"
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
int func_00262EA0();
int func_00262F00();
extern M2C_UNK D_003D2B08;
extern M2C_UNK D_003D2B10;
extern M2C_UNK D_003D2B18;
extern M2C_UNK D_003D2B20;
extern M2C_UNK D_003D2B28;
extern M2C_UNK D_003D2B30;
extern M2C_UNK D_003D2B38;
extern M2C_UNK D_003D2B40;
extern M2C_UNK D_003D2B48;
extern M2C_UNK D_003D2B50;
extern M2C_UNK D_003D2B58;
extern M2C_UNK D_003D2B60;
extern M2C_UNK D_003D2B68;
extern M2C_UNK D_003D2B70;
extern M2C_UNK D_003D2B78;
extern M2C_UNK D_003D2B80;
extern M2C_UNK D_003D2B88;
extern M2C_UNK D_003D2B90;
extern M2C_UNK D_003D2B98;
extern M2C_UNK D_003D2BA0;
extern M2C_UNK D_003D40A8;

s32 func_0027D2B0(fsFileIndex *id) {
    s32 var_v0;

    if ((s32)id == (s32)&D_003D2B08) {
        var_v0 = func_00262EA0(1, 4);
    } else if ((s32)id == (s32)&D_003D2B38) {
        var_v0 = func_00262EA0(1, 4);
    } else if ((s32)id == (s32)&D_003D2B10) {
        var_v0 = func_00262F00(0xBD);
    } else if ((s32)id == (s32)&D_003D2B30) {
        var_v0 = func_00262EA0(-1, -1);
    } else if ((s32)id == (s32)&D_003D2B18) {
        var_v0 = func_00262F00(2);
    } else 
#ifndef VERSION_2001
if ((s32)id == (s32)&D_003D40A8) {
        var_v0 = func_00262EA0(0, 1);
    } else
#endif
if ((s32)id == (s32)&D_003D2B20) {
        var_v0 = func_00262EA0(-2, -5);
    } else if ((s32)id == (s32)&D_003D2B28) {
        var_v0 = func_00262F00(0xBC);
    } else if ((s32)id == (s32)&D_003D2B40) {
        var_v0 = func_00262F00(0x1E);
    } else if ((s32)id == (s32)&D_003D2B48) {
        var_v0 = func_00262EA0(0, -1);
    } else if ((s32)id == (s32)&D_003D2B50) {
        var_v0 = func_00262EA0(0, 1);
    } else if ((s32)id == (s32)&D_003D2B58) {
        var_v0 = func_00262F00(0x24);
    } else if ((s32)id == (s32)&D_003D2B60) {
        var_v0 = func_00262F00(0x6C);
    } else if ((s32)id == (s32)&D_003D2B68) {
        var_v0 = func_00262F00(0x6C);
    } else if ((s32)id == (s32)&D_003D2B70) {
        var_v0 = func_00262F00(0xA2);
    } else if ((s32)id == (s32)&D_003D2B78) {
        var_v0 = -1;
    } else if ((s32)id == (s32)&D_003D2B80) {
        var_v0 = -1;
    } else if ((s32)id == (s32)&D_003D2BA0) {
        var_v0 = func_00262F00(0xBF);
    } else if ((s32)id == (s32)&D_003D2B88) {
        var_v0 = func_00262F00(0x89);
    } else if ((s32)id == (s32)&D_003D2B90) {
        var_v0 = func_00262F00(0x59);
    } else if ((s32)id == (s32)&D_003D2B98) {
        var_v0 = func_00262F00(1);
    } else {
        var_v0 = -1;
    }
    (0 <= var_v0) && (var_v0 < 8);
    return var_v0;
}
