/* ___fsSubCmdSetRealFile0 (src/Multi_thr/filesys/filecmd.c, beta debug symbols, exact) */

#define NULL ((void *)0)
typedef int Q128 __attribute__((mode(TI)));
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

int ___fsSubCmdCheckCdHdFile(fsFile *);
int ___fsSubCmdCheckCdHdExistFile(fsFile *);

fsFile *___fsSubCmdSetRealFile0(fsFile *dst, fsFile *src) {
    fsFile *r;
    int off;
    int size;
    int t;

    if (___fsSubCmdCheckCdHdFile(src) != 0) {
        if (___fsSubCmdCheckCdHdExistFile(src) <= 0) {
            return src;
        }
        dst->pack = src->pack;
        return NULL;
    }
    if ((src->check.type & 0x50) == 0x50) {
        r = ___fsSubCmdSetRealFile0(dst, src->mgf.parent);
        if (r != NULL) {
            return r;
        }
        off = src->mgf.offset / 2048 * 2048;
        size = src->mgf.size;
        t = dst->check.type;
        if ((t & 5) && dst->cd.number != 0) {
            int lsn = dst->cd.lsn;
            int fs = dst->cd.size;
            if (fs < off) {
                size = 0;
            } else {
                fs -= off;
                if (fs < size) {
                    size = fs;
                }
            }
            dst->cd.lsn = lsn + off / 2048;
            dst->cd.size = size;
            return NULL;
        }
        if (t & 0xA) {
            int ofs = dst->hd.offset;
            int fs = dst->hd.size;
            if (fs < off) {
                size = 0;
            } else {
                fs -= off;
                if (fs < size) {
                    size = fs;
                }
            }
            dst->hd.offset = ofs + off;
            dst->hd.size = size;
            return NULL;
        }
        return src;
    }
    return src;
}
