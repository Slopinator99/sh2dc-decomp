/* file_trans_merge_to_direct (src/Multi_thr/filesys/fcread.c, beta debug symbols, exact) */
/* With FcFixFile, which keeps file->file in $a3 across this static helper (static-callee rule). */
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

extern s32 D_0058B548;


static s32 file_trans_merge_to_direct(fsFileIndex *arg0) {
    s32 r;
    fsFile *f;

    r = 0;
    f = arg0->index.fp;
    if (D_0058B548 != 0 && (f->check.type & 0x10)) {
        f->cd.size = 0;
        f->cd.type = 3;
        f->cd.number = 0;
        f->cd.name = arg0->index.name;
        f->cd.lsn = 0;
        f->cd.size = 0;
        r = 1;
    }
    return r;
}

void warning_no_entry(int p0);
fsFile *fsCmdCheckFixFile(fsFile *f);
s32 fcFixFile(fsFile *f);

s32 FcFixFile(fsFileIndex *file) {
    fsFile *f;

    if (file == 0) {
        warning_no_entry((int)file);
        return -1;
    }
    f = file->index.fp;
    file_trans_merge_to_direct(file);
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
