/* ___fsSubCmdCdCommonFixFile (src/Multi_thr/filesys/filecmd.c, beta debug symbols, exact) */
#include "types.h"
#include "sh2_types.h"

typedef struct _anon_data_bg_0 _anon_data_bg_0;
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


extern fsFile *D_003CC700;
extern s32 D_00366220;
s32 ___fsSubCmdNullDevFixFile(fsFile *);
s32 ___shPathMakeCdDataBase(char *, char *);
s32 ___shPathMakeCdData(char *, char *);
s32 ___shCdSearchFile(sceCdlFILE *, char *);

s32 ___fsSubCmdCdCommonFixFile(fsFile *f) {
    sceCdlFILE loc;
    char path[0x100];
    s32 r;
    s32 t;

    if (f == D_003CC700) {
        r = ___fsSubCmdNullDevFixFile(f);
    } else {
        t = f->check.type;
        if (t & 0x40) {
            r = 1;
        } else {
            r = 1;
            if (t & 0x20) {
                if (___shPathMakeCdDataBase(path, f->cd.name) == 0) {
                    r = 0;
                }
            } else {
                if (___shPathMakeCdData(path, f->cd.name) == 0) {
                    r = 0;
                }
            }
            if (r != 0 && D_00366220 == 0) {
                r = 0;
            }
            if (r != 0 && ___shCdSearchFile(&loc, path) == 0) {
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
